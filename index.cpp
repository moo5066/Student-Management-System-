#include <iostream>
using namespace std;

const int MAX = 10;

// Parallel arrays
string names[MAX];
int ids[MAX];
float marks[MAX];

int countStudents = 0;

// Add student
void addStudent() {
    if (countStudents >= MAX) {
        cout << "Student list is full!\n";
        return;
    }

    cout << "Enter ID: ";
    cin >> ids[countStudents];

    cout << "Enter Name: ";
    cin >> names[countStudents];

    cout << "Enter Marks: ";
    cin >> marks[countStudents];

    countStudents++;
    cout << "Student added successfully!\n";
}

// Display all students
void displayAll() {
    if (countStudents == 0) {
        cout << "No students available.\n";
        return;
    }

    cout << "\n--- Student List ---\n";
    for (int i = 0; i < countStudents; i++) {
        cout << "ID: " << ids[i]
             << ", Name: " << names[i]
             << ", Marks: " << marks[i] << endl;
    }
}

// Find student by ID
int findStudent(int id) {
    for (int i = 0; i < countStudents; i++) {
        if (ids[i] == id) {
            return i;
        }
    }
    return -1;
}

// Calculate average marks
float calculateAverage() {
    if (countStudents == 0) return 0;

    float sum = 0;
    for (int i = 0; i < countStudents; i++) {
        sum += marks[i];
    }
    return sum / countStudents;
}

// Top student
string topStudent() {
    if (countStudents == 0) return "No students";

    int maxIndex = 0;
    for (int i = 1; i < countStudents; i++) {
        if (marks[i] > marks[maxIndex]) {
            maxIndex = i;
        }
    }
    return names[maxIndex];
}

// BONUS: Remove student
void removeStudent(int id) {
    int index = findStudent(id);

    if (index == -1) {
        cout << "Student not found!\n";
        return;
    }

    // Shift elements left
    for (int i = index; i < countStudents - 1; i++) {
        ids[i] = ids[i + 1];
        names[i] = names[i + 1];
        marks[i] = marks[i + 1];
    }

    countStudents--;
    cout << "Student removed successfully!\n";
}

// Main menu
int main() {
    int choice, id;

    do {
        cout << "\n--- Student Management System ---\n";
        cout << "1. Add Student\n";
        cout << "2. Display All\n";
        cout << "3. Find Student\n";
        cout << "4. Calculate Average\n";
        cout << "5. Top Student\n";
        cout << "6. Remove Student\n";
        cout << "0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayAll();
                break;

            case 3:
                cout << "Enter ID to search: ";
                cin >> id;
                int index;
                index = findStudent(id);
                if (index != -1) {
                    cout << "Found: " << names[index]
                         << " (Marks: " << marks[index] << ")\n";
                } else {
                    cout << "Student not found!\n";
                }
                break;

            case 4:
                cout << "Average Marks: " << calculateAverage() << endl;
                break;

            case 5:
                cout << "Top Student: " << topStudent() << endl;
                break;

            case 6:
                cout << "Enter ID to remove: ";
                cin >> id;
                removeStudent(id);
                break;

            case 0:
                cout << "Exiting...\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 0);

    return 0;
}