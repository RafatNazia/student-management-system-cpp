#include <iostream>
#include <vector>
using namespace std;

class Student {
public:
    int roll;
    string name;
    double marks;

    Student(int r, string n, double m) : roll(r), name(n), marks(m) {}

    void display() const {
        cout << roll << " | " << name << " | " << marks << endl;
    }
};

int main() {
    vector<Student> students;
    int choice;
    do {
        cout << "\n1. Add Student\n2. Display\n3. Search\n0. Exit\nChoice: ";
        cin >> choice;
        if (choice == 1) {
            int roll; string name; double marks;
            cout << "Roll: "; cin >> roll;
            cout << "Name: "; cin.ignore(); getline(cin, name);
            cout << "Marks: "; cin >> marks;
            students.emplace_back(roll, name, marks);
        } else if (choice == 2) {
            for (const auto &s : students) s.display();
        } else if (choice == 3) {
            int roll; cout << "Roll to search: "; cin >> roll;
            for (const auto &s : students) if (s.roll == roll) s.display();
        }
    } while (choice != 0);
    return 0;
}
