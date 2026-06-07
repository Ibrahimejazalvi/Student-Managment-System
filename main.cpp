#include <iostream>
#include <string>
using namespace std;

// Project for Student Management

struct Student {
    int rollNumber;
    string name;
    int age;
    string course;
};

void addStudent(Student students[], int &count, int maxStudents) {
    if (count >= maxStudents) {
        cout << "Cannot add more students.\n";
        return;
    }

    int newRoll;
    cout << "Enter Roll Number: ";
    cin >> newRoll;

    // Check for duplicate roll number
    for (int i = 0; i < count; i++) {
        if (students[i].rollNumber == newRoll) {
            cout << "Error: Roll number " << newRoll << " already exists. Please use a unique roll number.\n";
            return;  // Exit without adding
        }
    }

    // If unique, proceed
    students[count].rollNumber = newRoll;
    cout << "Enter Name: ";
    cin >> students[count].name;
    cout << "Enter Age: ";
    cin >> students[count].age;
    cout << "Enter Course: ";
    cin >> students[count].course;

    count++;
    cout << "Student added successfully.\n";
}

void displayStudents(const Student students[], int count) {
    if (count == 0) {
        cout << "No students to display.\n";
        return;
    }

    for (int i = 0; i < count; i++) {
        cout << "Roll Number: " << students[i].rollNumber << "\n";
        cout << "Name: " << students[i].name << "\n";
        cout << "Age: " << students[i].age << "\n";
        cout << "Course: " << students[i].course << "\n\n";
    }
}

void searchStudent(const Student students[], int count) {
    int roll;
    cout << "Enter Roll Number: ";
    cin >> roll;

    for (int i = 0; i < count; i++) {
        if (students[i].rollNumber == roll) {
            cout << "Roll Number: " << students[i].rollNumber << "\n";
            cout << "Name: " << students[i].name << "\n";
            cout << "Age: " << students[i].age << "\n";
            cout << "Course: " << students[i].course << "\n";
            return;
        }
    }

    cout << "Student not found.\n";
}

void deleteStudent(Student students[], int &count) {
    int roll;
    cout << "Enter Roll Number: ";
    cin >> roll;

    for (int i = 0; i < count; i++) {
        if (students[i].rollNumber == roll) {
            for (int j = i; j < count - 1; j++) {
                students[j] = students[j + 1];
            }

            count--;
            cout << "Student deleted!\n";
            return;
        }
    }

    cout << "Student not found.\n";
}

void updateStudent(Student students[], int count) {
    int roll;
    cout << "Enter Roll Number: ";
    cin >> roll;

    for (int i = 0; i < count; i++) {
        if (students[i].rollNumber == roll) {

            cout << "Enter New Name: ";
            cin >> students[i].name;

            cout << "Enter New Age: ";
            cin >> students[i].age;

            cout << "Enter New Course: ";
            cin >> students[i].course;

            cout << "Student updated!\n";
            return;
        }
    }

    cout << "Student not found.\n";
}

int main() {
    int maxStudents = 100;
    Student students[maxStudents];
    int studentCount = 0;
    int choice;

    do {
        cout << "\n1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Search Student\n";
        cout << "4. Delete Student\n";
        cout << "5. Update Student\n";
        cout << "6. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {
            addStudent(students, studentCount, maxStudents);
        }
        else if (choice == 2) {
            displayStudents(students, studentCount);
        }
        else if (choice == 3) {
            searchStudent(students, studentCount);
        }
        else if (choice == 4) {
            deleteStudent(students, studentCount);
        }
        else if (choice == 5) {
            updateStudent(students, studentCount);
        }
        else if (choice == 6) {
            cout << "Exiting...\n";
        }
        else {
            cout << "Invalid choice. Please try again.\n";
        }

    } while (choice != 6);

    return 0;
}
