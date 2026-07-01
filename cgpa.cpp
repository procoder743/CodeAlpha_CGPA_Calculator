#include <iostream>
#include <iomanip>
#include <vector>
using namespace std;

struct Course
{
    string name;
    char grade;
    int credit;
    double gradePoint;
};

double getGradePoint(char grade)
{
    switch(toupper(grade))
    {
        case 'O': return 10.0;
        case 'A': return 9.0;
        case 'B': return 8.0;
        case 'C': return 7.0;
        case 'D': return 6.0;
        case 'E': return 5.0;
        case 'F': return 0.0;
        default: return -1;
    }
}

int main()
{
    int n;

    cout << "=========== CGPA CALCULATOR ===========" << endl;
    cout << "Enter number of courses: ";
    cin >> n;

    vector<Course> courses(n);

    double totalCredits = 0;
    double totalGradePoints = 0;

    for(int i = 0; i < n; i++)
    {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Course Name: ";
        cin >> ws;
        getline(cin, courses[i].name);

        cout << "Grade (O/A/B/C/D/E/F): ";
        cin >> courses[i].grade;

        courses[i].gradePoint = getGradePoint(courses[i].grade);

        while(courses[i].gradePoint == -1)
        {
            cout << "Invalid Grade! Enter Again: ";
            cin >> courses[i].grade;
            courses[i].gradePoint = getGradePoint(courses[i].grade);
        }

        cout << "Credit Hours: ";
        cin >> courses[i].credit;

        totalCredits += courses[i].credit;
        totalGradePoints += courses[i].gradePoint * courses[i].credit;
    }

    double cgpa = totalGradePoints / totalCredits;

    cout << "\n\n========== RESULT ==========\n";

    cout << left
         << setw(20) << "Course"
         << setw(10) << "Grade"
         << setw(10) << "Credit"
         << setw(15) << "Grade Point"
         << endl;

    for(int i = 0; i < n; i++)
    {
        cout << left
             << setw(20) << courses[i].name
             << setw(10) << courses[i].grade
             << setw(10) << courses[i].credit
             << setw(15) << courses[i].gradePoint
             << endl;
    }

    cout << "\nTotal Credits : " << totalCredits << endl;
    cout << "Total Grade Points : " << totalGradePoints << endl;
    cout << fixed << setprecision(2);
    cout << "CGPA : " << cgpa << endl;

    return 0;
}