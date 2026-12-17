# Student Management System (C++)

A menu-driven console application for adding, viewing, searching, updating and deleting student records, with file-based storage so that records persist between sessions.

## Submission Details

| Field | Information |
|---|---|
| **Name** | Fahad Abbasi |
| **Internship** | C++ Developer (December 2026) |
| **Company** | Devixo Tech |
| **Repository** | [cpp-student-management-system](https://github.com/fahaadabbasi12-stack/cpp-student-management-system) |

## Features

- **Add** a student with ID, full name, age and marks
- **View** all stored student records
- **Search** for a student by ID
- **Update** a student's name, age and marks
- **Delete** a student by ID
- **Duplicate ID detection** when adding a student
- **Range validation** for age (greater than 0) and marks (0 to 100)
- **Menu input handling** for non-numeric choices
- **File persistence**: records load on startup and save on exit

## Concepts Used

| Concept | Application in this project |
|---|---|
| Structures | `Student` groups ID, name, age and marks |
| Arrays of structures | `Student students[5]` holds up to 5 records |
| Functions | Each operation is implemented in its own function |
| Pass by reference | `int &count` lets add, delete and load change the record count |
| File handling | `ifstream` and `ofstream` read and write `student.txt` |
| Strings | `getline()` supports names containing spaces |
| Linear search | Records are located by comparing IDs one by one |
| Array shifting | Deletion moves later records left to close the gap |
| Loops and conditionals | `do-while` drives the menu and re-prompts on out-of-range values |
| Stream error recovery | `cin.clear()` and `cin.ignore()` recover from invalid menu input |

## Program Structure

| Function | Responsibility |
|---|---|
| `main()` | Loads records, displays the menu and dispatches the selected operation |
| `loadRecords()` | Reads up to 5 records from `student.txt` |
| `saveRecords()` | Writes all current records to `student.txt` |
| `addStudent()` | Checks capacity and duplicate ID, then collects and validates data |
| `viewStudents()` | Prints every record, or a message if none exist |
| `searchStudent()` | Finds and prints the record matching an ID |
| `updateStudent()` | Finds a record by ID and replaces its name, age and marks |
| `deleteStudent()` | Finds a record by ID, shifts later records left and decrements the count |

## How It Works

```text
Start
  |
  v
Load records from student.txt (if it exists)
  |
  v
Display menu  <---------------------+
  |                                 |
  +-- 1. Add student ---------------+
  +-- 2. View students -------------+
  +-- 3. Search student ------------+
  +-- 4. Update student ------------+
  +-- 5. Delete student ------------+
  |
  +-- 6. Exit --> Save to student.txt --> End
```

## Data Storage Format

Each record occupies four lines in `student.txt`: ID, name, age, then marks.

```text
101
Fahad Abbasi
18
75
```

## Getting Started

### Prerequisites

A C++ compiler such as `g++` or `clang++`. On macOS, install the Command Line Tools with `xcode-select --install`.

### Clone

```bash
git clone https://github.com/fahaadabbasi12-stack/cpp-student-management-system.git
cd cpp-student-management-system
```

### Compile

```bash
g++ main.cpp -o main
```

### Run

```bash
./main
```

`student.txt` is read from and written to the current working directory, so run the program from the same folder each time.

## Screenshots

### 1. Adding a Student
Student `101`, Fahad Abbasi, age 18, marks 75 is added successfully.

![Adding a student](screenshots/add-student.png)

### 2. Viewing Students
The newly added record is displayed with all four fields.

![Viewing students](screenshots/view-students.png)

### 3. Searching for a Student
Searching for ID `101` returns the matching record.

![Searching for a student](screenshots/search-student.png)

### 4. Updating a Student
Record `101` is updated: name to Fahad Khan, age from 18 to 19, and marks from 75 to 76.

![Updating a student](screenshots/update-student.png)

### 5. Deleting a Student
Record `101` is located by ID and deleted.

![Deleting a student](screenshots/delete-student.png)

## Known Limitations

- Capacity is fixed at 5 students.
- Changes are saved only when exiting with option **6**. Force-closing the program discards unsaved changes.
- Non-numeric input is handled at the main menu but not at the ID, age or marks prompts, where it can cause errors or an infinite loop.
- The Student ID cannot be changed through the update option.

## Future Improvements

- Replace the fixed array with `std::vector` for unlimited records
- Validate all numeric input through a shared helper function
- Save automatically after each add, update or delete
- Add sorting by name or marks, and search by name
- Calculate grades and class statistics

## Author

**Fahad Abbasi**
C++ Developer Intern, Devixo Tech (December 2026)
