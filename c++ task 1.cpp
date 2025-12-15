#include <iostream>
#include <vector>
using namespace std;

int main() {
    int courses;
    cout << "Enter number of courses: ";
    cin >> courses;

    vector<float> grades(courses);
    vector<int> credits(courses);

    float totalGradePoints = 0;
    int totalCredits = 0;

    for (int i = 0; i < courses; i++) {
        cout << "Enter grade for course " << i + 1 << ": ";
        cin >> grades[i];
        cout << "Enter credit hours for course " << i + 1 << ": ";
        cin >> credits[i];

        totalGradePoints += grades[i] * credits[i];
        totalCredits += credits[i];
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "\nCourse Grades:\n";
    for (int i = 0; i < courses; i++) {
        cout << "Course " << i + 1 << ": Grade = " << grades[i] << endl;
    }

    cout << "Final CGPA: " << cgpa << endl;
    return 0;
}
