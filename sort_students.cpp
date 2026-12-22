#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    const int SIZE = 5;
    const int NAME_WIDTH = 15;
    const int ID_WIDTH = 10;
    const int GPA_WIDTH = 8;

    string names[SIZE];
    int ids[SIZE];
    double gpas[SIZE];

    fstream input_file;
    fstream output_file;

    input_file.open("student.txt", ios::in);
