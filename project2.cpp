#include <iostream>
#include <conio.h>
using namespace std;

// GLOBAL DATA
string studentName[100];
int studentRoll[100];
int studentBform[100];
int studentMarks[100];
char studentGrade[100];
int feeStatus[100];
int studentCount = 0;

string teacherName[20];
string teacherSubject[20];
int teacher_CNIC[20];
int teacherCount = 0;

// ---------------- ADMIN FUNCTIONS ----------------

void addStudent() {
    cout << "Enter Name: ";
    cin >> studentName[studentCount];

    cout << "Enter Roll No: ";
    cin >> studentRoll[studentCount];

    cout << "Enter B-Form No: ";
    cin >> studentBform[studentCount];

    studentMarks[studentCount] = 0;

    feeStatus[studentCount] = 0;
    
    studentGrade[studentCount] = 'F';

    studentCount++;
    cout << "Student Added!\n";
    getch();
}
void viewStudents() {
    for (int i = 0; i < studentCount; i++) {
        cout << "\nName: " << studentName[i];
        cout << "\nRoll No: " << studentRoll[i];
        cout << "\nB-Form: " << studentBform[i];
        cout << "\nMarks: " << studentMarks[i];
        cout << "\nGrade: " << studentGrade[i];
        cout << "\nFee: " << (feeStatus[i] ? "Paid" : "Unpaid");
        cout << "\n----------------------";
    }
    getch();
}
void addTeacher() {
    cout << "Enter Teacher Name: ";
    cin >> teacherName[teacherCount];
    cout << "Enter Subject: ";
    cin >> teacherSubject[teacherCount];
    cout << "Enter CNIC: ";
    cin >> teacher_CNIC[teacherCount];
    teacherCount++;
    cout << "Teacher Added!\n";
    getch();
}
void addFee() {
    int roll;
    bool found = false;

    cout << "Enter Roll No: ";
    cin >> roll;

    for (int i = 0; i < studentCount; i++) {
        if (studentRoll[i] == roll) {
            feeStatus[i] = 1;
            found = true;
            cout << "Fee Paid!\n";
        }
    }

    if (!found)
        cout << "Student Not Found!\n";

    getch();
}

void adminMenu() {
    int pass;
    if ( (cout<<"Enter Admin Password: "), cin>>pass, pass != 2211 ) {
        cout << "Wrong Password!\n";
        getch();
        return;
    }

    int choice;
    cout << "\n--- ADMIN MENU ---\n";
    cout << "1. Add Student\n2. View Students\n3. Add Teacher\n4. Add Fee\n";
    cin >> choice;

    if (choice == 1) addStudent();
    else if (choice == 2) viewStudents();
    else if (choice == 3) addTeacher();
    else if (choice == 4) addFee();
}

// ---------------- TEACHER FUNCTIONS ----------------

void addMarks() {
    int roll;
    cout << "Enter Roll No: ";
    cin >> roll;

    for (int i = 0; i < studentCount; i++) {
        if (studentRoll[i] == roll) {
            cout << "Enter Marks: ";
            cin >> studentMarks[i];
        }
    }

    cout << "Marks Added!\n";
    getch();
}

void addGrades() {
    for (int i = 0; i < studentCount; i++) {
        if (studentMarks[i] >= 90) studentGrade[i] = 'A';
        else if (studentMarks[i] >= 80) studentGrade[i] = 'B';
        else if (studentMarks[i] >= 70) studentGrade[i] = 'C';
        else if (studentMarks[i] >= 60) studentGrade[i] = 'D';
        else studentGrade[i] = 'F';
    }
    cout << "Grades Updated!\n";
    getch();
}

void teacherView() {
    for (int i = 0; i < studentCount; i++) {
        cout << "\nName: " << studentName[i];
        cout << "\nMarks: " << studentMarks[i];
        cout << "\nGrade: " << studentGrade[i];
    }
    getch();
}

void teacherMenu() {
    int pass;
    if ( (cout<<"Enter Password: "), cin>>pass, pass != 321 ) {
        cout << "Wrong Password!\n";
        getch();
        return;
    }

    int choice;
    cout << "\n1. Add Marks\n2. Add Grade\n3. View Students\n";
    cin >> choice;

    if (choice == 1) addMarks();
    else if (choice == 2) addGrades();
    else if (choice == 3) teacherView();
}

// ---------------- STUDENT FUNCTION ----------------


void studentMenu() {
    int roll;
    bool found = false;

    cout << "Enter Roll No: ";
    cin >> roll;

    for (int i = 0; i < studentCount; i++) {
        if (studentRoll[i] == roll) {
            found = true;

            cout << "\nName: " << studentName[i];
            cout << "\nMarks: " << studentMarks[i];
            cout << "\nGrade: " << studentGrade[i];
            cout << "\nFee: " << (feeStatus[i] ? "Paid" : "Unpaid");
        }
    }

    if (!found)
    
        cout << "Student Not Found!";

    getch();
}

// ---------------- MAIN ----------------

int main() {

    int choice;

    while (true) {

        system("cls");

        cout << "\n===== SCHOOL MANAGEMENT SYSTEM =====\n";
        cout << "1. Admin Menu"<<endl;
        cout << "2.Teacher Menu"<<endl;
        cout<<  "3. Student Menu"<<endl;
        cout<<  "4. Exit"<<endl;
        cin >> choice;

        if (choice == 1) adminMenu();
        else if (choice == 2) teacherMenu();
        else if (choice == 3) studentMenu();
        else if (choice == 4) break;
        else {
            cout << "Invalid Choice!";
            cout<<"Thank you to visit our website";
            getch();
        }
    }
}