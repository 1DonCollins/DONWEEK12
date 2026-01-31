#include <iostream>
#include <string>
using namespace std;

/* Student class */
class Student {
private:
    string regNo;
    string name;

public:
    Student(string r, string n) {
        regNo = r;
        name = n;
    }

    void displayStudent() {
        cout << "Student Reg No: " << regNo << endl;
        cout << "Student Name : " << name << endl;
    }
};

/* Unit class */
class Unit {
private:
    string unitCode;
    string unitName;

public:
    Unit(string code, string name) {
        unitCode = code;
        unitName = name;
    }

    void displayUnit() {
        cout << "Unit Code : " << unitCode << endl;
        cout << "Unit Name : " << unitName << endl;
    }
};

/* Department class (Dependency & Association) */
class Department {
private:
    string deptName;

public:
    Department(string name) {
        deptName = name;
    }

    // Dependency: uses Student and Unit
    void registerStudent(Student &s, Unit &u) {
        cout << "\n--- Department Registration System ---" << endl;
        cout << "Department: " << deptName << endl << endl;

        s.displayStudent();
        u.displayUnit();

        cout << "\nRegistration Status: SUCCESSFUL" << endl;
    }
};

int main() {
    // Create student and unit objects
    Student s1("CIT/2024/001", "Alice Wanjiku");
    Unit u1("CIT2210", "Object Oriented Programming");

    // Department handles registration
    Department dept("Computer Science Department");
    dept.registerStudent(s1, u1);

    return 0;
}