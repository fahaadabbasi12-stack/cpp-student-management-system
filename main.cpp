#include <iostream>
#include <string>
#include <fstream>
using namespace std;

struct Student {
    int ID;
    string name;
    int age;
    float marks;
};

void saveRecords(Student students[], int count){
    ofstream file("student.txt");
    if(!file){
        cout << "Error opening file!" << endl;
        return;
        
    }

    for(int i = 0; i < count; i++){
        file << students[i].ID << endl;
        file << students[i].name << endl;
        file << students[i].age << endl;
        file << students[i].marks << endl;
    }

    file.close();

    cout << "Records Saved Successfully!" << endl;
}

void loadRecords(Student students[], int &count){

    ifstream file("student.txt");

    if(!file){
        return;
    }
    count = 0;

    while(count < 5 &&
        file >> students[count].ID &&
        getline(file >> ws, students[count].name) &&
        file >> students[count].age &&
        file >> students[count].marks){
        count++;
    }

    file.close();
}

void addStudent(Student students[], int &count){

    if(count < 5){
        bool duplicate = false;

        cout << "Add Student Selected" << endl;
        cout << "Enter Student ID: ";
        cin >> students[count].ID;

        for(int i = 0; i < count; i++){
            if(students[i].ID == students[count].ID){
                duplicate = true;
            }
        }

        if(duplicate == true){
            cout << "Student ID Already Exists!" << endl;
        } else {
            cout << "Enter Student Name: ";
            cin.ignore();
            getline(cin, students[count].name);

            do {
                cout << "Enter Student Age: ";
                cin >> students[count].age;
                if(students[count].age <= 0){
                    cout << "Invalid Age! Enter a positive age." << endl;
                }
            } while(students[count].age <= 0);

            do {
                cout << "Enter Student Marks (100): ";
                cin >> students[count].marks;

                if(students[count].marks < 0 || students[count].marks > 100){
                    cout << "Invalid Marks! Enter marks between 0 and 100." << endl;
                }

            } while(students[count].marks < 0 || students[count].marks > 100);

            cout << "Student Added Successfully!" << endl;
            count++;
        }
    } else {
        cout << "Student Limit Reached!" << endl;
    }
}

void viewStudents(Student students[], int count){
    cout << "View Student Selected" << endl;

    if(count == 0) {
        cout << "No student record found." << endl;
    } else {
        for(int i = 0; i < count; i++){
            cout << "Student ID: " << students[i].ID << endl;
            cout << "Student Name: " << students[i].name << endl;
            cout << "Student Age: " << students[i].age << endl;
            cout << "Student Marks: " << students[i].marks << endl;
        }
    }
}

void searchStudent(Student students[], int count){

    int searchID;
    bool found = false;

    cout << "Enter Student ID to search: ";
    cin >> searchID;

    for(int i = 0; i < count; i++){
        if(students[i].ID == searchID){
            found = true;

            cout << "Student Found!" << endl;
            cout << "Student ID: " << students[i].ID << endl;
            cout << "Student Name: " << students[i].name << endl;
            cout << "Student Age: " << students[i].age << endl;
            cout << "Student Marks: " << students[i].marks << endl;

            break;
        }
    }

    if(found == false){
        cout << "Student Not Found!" << endl;
    }
}

void updateStudent(Student students[], int count){

    int searchID;
    bool found = false;

    cout << "Enter Student ID: ";
    cin >> searchID;

    for(int i = 0; i < count; i++){

        if(students[i].ID == searchID){
            found = true;

            cout << "Student Found!" << endl;

            cout << "Current Name: " << students[i].name << endl;
            cout << "Enter New Name: ";
            cin.ignore();
            getline(cin, students[i].name);

            cout << "Current Age: " << students[i].age << endl;
            do {
                cout << "Enter New Age: ";
                cin >> students[i].age;

                if(students[i].age <= 0){
                    cout << "Invalid Age! Enter a positive age." << endl;
                }

            } while(students[i].age <= 0);

            cout << "Current Marks: " << students[i].marks << endl;
            do {
                cout << "Enter New Marks: ";
                cin >> students[i].marks;

                if(students[i].marks < 0 || students[i].marks > 100){
                    cout << "Invalid Marks! Enter marks between 0 and 100." << endl;
                }

            } while(students[i].marks < 0 || students[i].marks > 100);

            cout << "Student Record Updated Successfully!" << endl;
            break;
        }
    }

    if(found == false){
        cout << "Student Not Found!" << endl;
    }
}

void deleteStudent(Student students[], int &count){

    int searchID;
    bool found = false;

    cout << "Enter Student ID to delete: ";
    cin >> searchID;

    for(int i = 0; i < count; i++){

        if(students[i].ID == searchID){
            found = true;

            for(int j = i; j < count - 1; j++){
                students[j] = students[j + 1];
            }

            count--;

            cout << "Student Record Deleted Successfully!" << endl;
            break;
        }
    }

    if(found == false){
        cout << "Student Not Found!" << endl;
    }
}

int main() {
    int choice = 0;
    Student students[5];
    int count = 0;

    loadRecords(students, count);

    do {
        cout << "1. Add Student " << endl;
        cout << "2. View Student " << endl;
        cout << "3. Search Student " << endl;
        cout << "4. Update Student " << endl;
        cout << "5. Delete Student " << endl;
        cout << "6. Exit "<< endl;

        cout << "Enter your choice " ;
        if(!(cin >> choice)){
            cout << "Invalid Input! Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if(choice == 1){
            addStudent(students, count);
        } else if(choice == 2) {
            viewStudents(students, count); 
        } else if(choice == 3){
            searchStudent(students, count);
        } else if(choice == 4){
            updateStudent(students, count);
        } else if(choice == 5){
            deleteStudent(students, count);
        } else if(choice == 6){
            saveRecords(students, count);
            cout << "Exiting Program" << endl;
        } else {
            cout << "Invalid Choice" << endl;
        }
        } while(choice != 6);

        return 0;
}
