#include <bits/stdc++.h>
using namespace std;

int main() {
    int marks;
    cin >> marks;

    string grade;
    if (marks < 0 || marks > 100) grade = "Invalid";
    else if (marks >= 80) grade = "A";
    else if (marks >= 60) grade = "B";
    else if (marks >= 50) grade = "C";
    else if (marks >= 45) grade = "D";
    else if (marks >= 25) grade = "E";
    else grade = "F";

    cout << "{\"marks\": " << marks << ", \"grade\": \"" << grade << "\"}" << endl;
    return 0;
}