#include <iostream>
using namespace std;

class Student {
private:
    int roll;
    string name;
    float m1, m2, m3;
    float total, percentage;

public:
    void getData() {
        cout << "\nEnter Roll Number: ";
        cin >> roll;

        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Marks for Subject 1: ";
        cin >> m1;

        cout << "Enter Marks for Subject 2: ";
        cin >> m2;

        cout << "Enter Marks for Subject 3: ";
        cin >> m3;
    }

    void calculate() {
        total = m1 + m2 + m3;
        percentage = total / 3;
    }

    void display() {
        cout << "\nRoll Number: " << roll << endl;
        cout << "Name: " << name << endl;
        cout << "Total Marks: " << total << endl;
        cout << "Percentage: " << percentage << "%" << endl;

        if (percentage >= 40)
            cout << "Result: Pass\n";
        else
            cout << "Result: Fail\n";
    }
};

int main() {
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    Student s[100];

    for (int i = 0; i < n; i++) {
        cout << "\nEnter details for Student " << i + 1 << endl;
        s[i].getData();
        s[i].calculate();
    }

    cout << "\n----- Student Results -----\n";

    for (int i = 0; i < n; i++) {
        s[i].display();
    }

    return 0;
}