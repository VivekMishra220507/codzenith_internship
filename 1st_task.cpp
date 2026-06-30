#include <iostream>
#include <vector>
using namespace std;

void inputMarks(vector<int> &marks, int n) {
    for (int i = 0; i < n; i++) {
        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> marks[i];
    }
}

void displayMarks(vector<int> &marks, int n) {
    cout << "\n--- All Student Marks ---\n";
    for (int i = 0; i < n; i++) {
        cout << "Student " << i + 1 << ": " << marks[i] << endl;
    }
}

float calculateAverage(vector<int> &marks, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum = sum + marks[i];
    }
    float avg = (float)sum / n;
    return avg;
}

int calculateHighest(vector<int> &marks, int n) {
    int highest = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
    }
    return highest;
}

int calculateLowest(vector<int> &marks, int n) {
    int lowest = marks[0];
    for (int i = 1; i < n; i++) {
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }
    return lowest;
}

void showMenu() {
    cout << "\n===== STUDENT MARKS MANAGEMENT SYSTEM =====\n";
    cout << "1. Enter Marks\n";
    cout << "2. Display All Marks\n";
    cout << "3. Show Average Marks\n";
    cout << "4. Show Highest Marks\n";
    cout << "5. Show Lowest Marks\n";
    cout << "6. Show Full Report\n";
    cout << "7. Exit\n";
    cout << "Enter your choice: ";
}

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    vector<int> marks(n);
    bool marksEntered = false;
    int choice;

    do {
        showMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                inputMarks(marks, n);
                marksEntered = true;
                break;

            case 2:
                if (marksEntered) {
                    displayMarks(marks, n);
                } else {
                    cout << "Please enter marks first (Option 1).\n";
                }
                break;

            case 3:
                if (marksEntered) {
                    cout << "Average Marks: " << calculateAverage(marks, n) << endl;
                } else {
                    cout << "Please enter marks first (Option 1).\n";
                }
                break;

            case 4:
                if (marksEntered) {
                    cout << "Highest Marks: " << calculateHighest(marks, n) << endl;
                } else {
                    cout << "Please enter marks first (Option 1).\n";
                }
                break;

            case 5:
                if (marksEntered) {
                    cout << "Lowest Marks: " << calculateLowest(marks, n) << endl;
                } else {
                    cout << "Please enter marks first (Option 1).\n";
                }
                break;

            case 6:
                if (marksEntered) {
                    displayMarks(marks, n);
                    cout << "Average Marks: " << calculateAverage(marks, n) << endl;
                    cout << "Highest Marks: " << calculateHighest(marks, n) << endl;
                    cout << "Lowest Marks: " << calculateLowest(marks, n) << endl;
                } else {
                    cout << "Please enter marks first (Option 1).\n";
                }
                break;

            case 7:
                cout << "Exiting program. Goodbye!\n";
                break;

            default:
                cout << "Invalid choice. Try again.\n";
        }

    } while (choice != 7);

    return 0;
}