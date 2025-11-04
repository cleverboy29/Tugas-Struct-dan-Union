#include <iostream>
#include <string>
using namespace std;

const int CLASS_SIZE = 4;

struct studentType {
    string studentFName;
    string studentLName;
    int testScore;
    char grade;
};

void readData(studentType students[], int size);
void assignGrades(studentType students[], int size);
int findHighestScore(const studentType students[], int size);
void printHighestStudents(const studentType students[], int size, int highestScore);
void printAllStudents(const studentType students[], int size);

int main() {
    studentType studentList[CLASS_SIZE];
    int highestScore;

    readData(studentList, CLASS_SIZE);
    assignGrades(studentList, CLASS_SIZE);
    printAllStudents(studentList, CLASS_SIZE);
    highestScore = findHighestScore(studentList, CLASS_SIZE);
    cout << "\nNilai Tes Tertinggi: " << highestScore << endl;
    cout << "Siswa dengan nilai tertinggi:" << endl;
    printHighestStudents(studentList, CLASS_SIZE, highestScore);

    return 0;
}

void readData(studentType students[], int size) {
    for (int i = 0; i < size; i++) {
        cout << "Masukkan nama depan, nama belakang, dan nilai siswa ke-" << i + 1 << ": ";
        cin >> students[i].studentFName >> students[i].studentLName >> students[i].testScore;
    }
}

void assignGrades(studentType students[], int size) {
    for (int i = 0; i < size; i++) {
        int score = students[i].testScore;
        if (score >= 90)
            students[i].grade = 'A';
        else if (score >= 80)
            students[i].grade = 'B';
        else if (score >= 70)
            students[i].grade = 'C';
        else if (score >= 60)
            students[i].grade = 'D';
        else
            students[i].grade = 'F';
    }
}

int findHighestScore(const studentType students[], int size) {
    int maxScore = students[0].testScore;
    for (int i = 1; i < size; i++) {
        if (students[i].testScore > maxScore)
            maxScore = students[i].testScore;
    }
    return maxScore;
}

void printHighestStudents(const studentType students[], int size, int highestScore) {
    for (int i = 0; i < size; i++) {
        if (students[i].testScore == highestScore)
            cout << students[i].studentLName << ", " << students[i].studentFName << endl;
    }
}

void printAllStudents(const studentType students[], int size) {
    cout << "Daftar Nilai Siswa " << endl;
    cout << "Nama Siswa\t\tNilai\tGrade" << endl;
    cout << "---------------------------------------" << endl;
    for (int i = 0; i < size; i++) {
        cout << students[i].studentLName << ", " << students[i].studentFName
             << "\t\t" << students[i].testScore << "\t\t" << students[i].grade << endl;
    }
}
