#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int numCourses;
    cout << "Enter number of courses: ";
    cin >> numCourses;

    string courseName[50];
    float grade[50], credit[50];
    float totalGradePoints = 0, totalCredits = 0;

    for (int i = 0; i < numCourses; i++) {
        cout << "\nEnter name of course " << i + 1 << ": ";
        cin >> courseName[i];
        cout << "Enter grade points (0-10): ";
        cin >> grade[i];
        cout << "Enter credit hours: ";
        cin >> credit[i];

        totalGradePoints += grade[i] * credit[i];
        totalCredits += credit[i];
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << fixed << setprecision(2);
    cout << "\n-----------------------------";
    cout << "\nCourse\tGrade\tCredits";
    cout << "\n-----------------------------";
    for (int i = 0; i < numCourses; i++) {
        cout << "\n" << courseName[i] << "\t" << grade[i] << "\t" << credit[i];
    }
    cout << "\n-----------------------------";
    cout << "\nTotal Credits: " << totalCredits;
    cout << "\nFinal CGPA: " << cgpa;
    cout << "\n-----------------------------\n";

    return 0;
}
