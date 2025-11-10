#include <iostream>
#include <string>
using namespace std;

//lecture details
class Lecture {
private:
    string lecturerName;
    string subjectName;
    string courseName;
    int numberOfLecturers;

public:
    // Constructor /default values
    Lecture() {
        lecturerName = "";
        subjectName = "";
        courseName = "";
        numberOfLecturers = 0;
    }

    void addLectureDetails() {
        cout << "\nEnter Lecturer Name: ";
        getline(cin, lecturerName);
        cout << "Enter Subject Name: ";
        getline(cin, subjectName);
        cout << "Enter Course Name: ";
        getline(cin, courseName);
        cout << "Enter Number of Lecturers: ";
        cin >> numberOfLecturers;
        cin.ignore(); 
    }

    void displayLectureDetails() {
        cout << "\nLecturer Name   : " << lecturerName;
        cout << "\nSubject Name    : " << subjectName;
        cout << "\nCourse Name     : " << courseName;
        cout << "\nNo. of Lecturers: " << numberOfLecturers << endl;
    }
};

int main() {
    Lecture lectures[5]; 

    cout << "=== Lecture Management System ===\n";

    for (int i = 0; i < 5; i++) {
        cout << "\nEnter details for Lecture " << i + 1 << ":\n";
        lectures[i].addLectureDetails();
    }

    
    cout << "\n=== Displaying Lecture Details ===\n";
    for (int i = 0; i < 5; i++) {
        cout << "\nLecture " << i + 1 << ":";
        lectures[i].displayLectureDetails();
    }

    cout << "\n=== End of Program ===\n";
    return 0;
}
