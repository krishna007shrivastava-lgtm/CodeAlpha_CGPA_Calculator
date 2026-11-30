
#include <iostream>
#include <vector>
#include <string>
#include <iomanip>
using namespace std;

struct Course {
    string name;
    float gradePoint;
    float credit;
};

int main() {

    int semesters;

    float overallPoints = 0;
    float overallCredits = 0;

    cout << "================================\n";
    cout << "       CGPA CALCULATOR\n";
    cout << "================================\n";

    cout << "Enter number of semesters: ";
    cin >> semesters;

    if (semesters <= 0) {
        cout << "Invalid semester count!\n";
        return 0;
    }

    for (int s = 1; s <= semesters; s++) {

        int n;
        float semesterPoints = 0;
        float semesterCredits = 0;

        vector<Course> courses;

        cout << "\nSemester " << s << endl;
        cout << "Enter number of courses: ";
        cin >> n;

        if (n <= 0) {
            cout << "Invalid course count!\n";
            return 0;
        }

        for (int i = 1; i <= n; i++) {

            Course c;

            cout << "\nCourse " << i << endl;

            cout << "Enter course name: ";
            cin >> ws;
            getline(cin, c.name);

            cout << "Enter grade point (0-10): ";
            cin >> c.gradePoint;

            if (c.gradePoint < 0 || c.gradePoint > 10) {
                cout << "Invalid grade point!\n";
                return 0;
            }

            cout << "Enter credit hours: ";
            cin >> c.credit;

            if (c.credit <= 0) {
                cout << "Invalid credit hours!\n";
                return 0;
            }

            semesterPoints += c.gradePoint * c.credit;
            semesterCredits += c.credit;

            courses.push_back(c);
        }

        cout << "\n----- Semester " << s
             << " Result -----\n";

        cout << fixed << setprecision(2);

        for (int i = 0; i < courses.size(); i++) {
            cout << courses[i].name
                 << " | Grade: " << courses[i].gradePoint
                 << " | Credits: " << courses[i].credit
                 << endl;
        }

        float gpa = semesterPoints / semesterCredits;

        cout << "Total Grade Points: "
             << semesterPoints << endl;

        cout << "Total Credits: "
             << semesterCredits << endl;

        cout << "Semester GPA: " << gpa << endl;

        overallPoints += semesterPoints;
        overallCredits += semesterCredits;
    }

    float cgpa = overallPoints / overallCredits;

    cout << "\n================================\n";
    cout << "        FINAL RESULT\n";
    cout << "================================\n";

    cout << "Overall Grade Points: "
         << overallPoints << endl;

    cout << "Overall Credits: "
         << overallCredits << endl;

    cout << "Final CGPA: " << cgpa << endl;

    cout << "================================\n";

    return 0;
}
