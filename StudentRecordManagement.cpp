#include <iostream>
#include <vector>
using namespace std;

class Student
{
public:
    int rollNo;
    string name;
    float marks;

    Student(int r, string n, float m)
    {
        rollNo = r;
        name = n;
        marks = m;
    }
};

vector<Student> students;

void addStudent()
{
    int roll;
    string name;
    float marks;

    cout << "\nEnter Roll Number: ";
    cin >> roll;

    cin.ignore();
    cout << "Enter Name: ";
    getline(cin, name);

    cout << "Enter Marks: ";
    cin >> marks;

    students.push_back(Student(roll, name, marks));

    cout << "Student Record Added Successfully!\n";
}

void displayStudents()
{
    if (students.empty())
    {
        cout << "\nNo Records Found!\n";
        return;
    }

    cout << "\n--- Student Records ---\n";

    for (int i = 0; i < students.size(); i++)
    {
        cout << "\nRoll No : " << students[i].rollNo;
        cout << "\nName    : " << students[i].name;
        cout << "\nMarks   : " << students[i].marks;
        cout << "\n----------------------";
    }
}

void searchStudent()
{
    int roll;
    cout << "\nEnter Roll Number to Search: ";
    cin >> roll;

    for (int i = 0; i < students.size(); i++)
    {
        if (students[i].rollNo == roll)
        {
            cout << "\nStudent Found!";
            cout << "\nName  : " << students[i].name;
            cout << "\nMarks : " << students[i].marks;
            return;
        }
    }

    cout << "\nStudent Not Found!";
}

int main()
{
    int choice;

    do
    {
        cout << "\n===== Student Record Management System =====";
        cout << "\n1. Add Student";
        cout << "\n2. Display Students";
        cout << "\n3. Search Student";
        cout << "\n4. Exit";
        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addStudent();
            break;

        case 2:
            displayStudents();
            break;

        case 3:
            searchStudent();
            break;

        case 4:
            cout << "\nExiting Program...";
            break;

        default:
            cout << "\nInvalid Choice!";
        }

    } while (choice != 4);

    return 0;
}