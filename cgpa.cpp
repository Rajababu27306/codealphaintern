#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int n;
    
    cout << "Enter number of courses: ";
    cin >> n;

    float grade, credit;
    float totalCredits = 0;
    float totalGradePoints = 0;

    float grades[n], credits[n];

    // Input grades and credits
    for(int i = 0; i < n; i++) {
        cout << "\nCourse " << i + 1 << endl;
        cout << "Enter Grade (on 10 scale): ";
        cin >> grades[i];
        cout << "Enter Credit Hours: ";
        cin >> credits[i];

        totalCredits += credits[i];
        totalGradePoints += grades[i] * credits[i];
    }

    // Calculate Semester GPA
    float semesterGPA = totalGradePoints / totalCredits;

    // Input previous CGPA details (optional for overall CGPA)
    float prevCGPA, prevCredits;
    cout << "\nEnter previous CGPA (Enter 0 if none): ";
    cin >> prevCGPA;

    cout << "Enter total previous credits: ";
    cin >> prevCredits;

    float overallCGPA;

    if(prevCredits == 0) {
        overallCGPA = semesterGPA;
    } else {
        overallCGPA = ((prevCGPA * prevCredits) + totalGradePoints) 
                      / (prevCredits + totalCredits);
    }

    // Display Results
    cout << "\n----- Course Details -----\n";
    for(int i = 0; i < n; i++) {
        cout << "Course " << i + 1 
             << " | Grade: " << grades[i] 
             << " | Credits: " << credits[i] << endl;
    }

    cout << fixed << setprecision(2);
    cout << "\nTotal Credits: " << totalCredits << endl;
    cout << "Semester GPA: " << semesterGPA << endl;
    cout << "Overall CGPA: " << overallCGPA << endl;

    return 0;
}