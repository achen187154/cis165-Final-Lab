//Name: Angelina Chen
//Date: Dec. 11, 2026
//Course:CIS-165
//Description: Finals Lab

#include<fstream> //Allows import and export of files
#include<iostream>
#include<iomanip> //Allows setw
using namespace std;

int main(){

    //Make arrays and set size of list to 5
    const int LISTSIZE=5;
    string names[LISTSIZE];
    int IDs[LISTSIZE];
    double GPAs[LISTSIZE];

    //Import file and show error if it didn't work
    fstream studentFile("student.txt");
     if (!studentFile.is_open()) {
        cout << "Error: Could not open student.txt";
    }

    //populate arrays with values from the file
    for(int i=0;i<LISTSIZE;i++){
        studentFile>>names[i]>>IDs[i]>>GPAs[i];
    }

    //Close file
    studentFile.close();
    

    //Make a tempName variable for switching names, tempID, and tempGPA as well
    string tempName;
    int tempID;
    double tempGPA;
    for (int i = 0; i < LISTSIZE - 1; i++) {
        for (int j = 0; j < LISTSIZE - i - 1; j++) {
            if (names[j] > names[j + 1]) {

                // Swaps names
                tempName = names[j];
                names[j] = names[j + 1];
                names[j + 1] = tempName;

                // Swaps IDs
                tempID = IDs[j];
                IDs[j] = IDs[j + 1];
                IDs[j + 1] = tempID;

                // Swaps GPAs
                tempGPA = GPAs[j];
                GPAs[j] = GPAs[j + 1];
                GPAs[j + 1] = tempGPA;
            }
        }
    }

    //Open text to export to and report error
    fstream newStudentFile("sorted_students.txt");
    if (!newStudentFile.is_open()) {
        cout << "Error: Could not create sorted_students.txt";
    }

    //Place sorted array into file in a readable format
    for (int i = 0; i < LISTSIZE; i++) {
        newStudentFile << setw(10) << names[i]<< "  " <<  setw(4) << IDs[i] <<  "  " << fixed << setprecision(1) << setw(3) << GPAs[i] << "\n";
    }

    //Close file
    newStudentFile.close();


}
