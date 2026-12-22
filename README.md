# cis165-final-lab
Program Plan

Create a named integer constant called SIZE with a value of 5.

Create three parallel arrays to store the student names, IDs and GPAs.

Use a string array for the names, an integer array for the IDs and a double array for the GPAs.

Use fstream to open the input file called student.txt.

Check whether the input file opened successfully before reading any records.

Use a for loop to read the name, ID and GPA of each student into the corresponding array positions.

Check that each record is read successfully.

Use nested for loops to perform a bubble sort.

Compare neighbouring names alphabetically and swap them if they are in the incorrect order.

Swap the corresponding IDs and GPAs whenever two names are swapped.

Open a new output file called sorted_student.txt.

Check whether the output file opened successfully.

Use iomanip and setw to align the columns.

Use a loop to write all five sorted records to the output file.

Close the output file and display a success message.

Test the program using the assigned records, already sorted records, reverse-ordered records, additional fictional records and a missing input file.

Restore the original input file and run the final program.

Input File

The program reads five instructor-provided practice records from student.txt.

The original input file contains:

Alex 1023 3.8
Maria 1044 3.2
John 1001 3.9
Zoe 1066 2.7
Brian 1033 3.6

Each record contains three fields:

Student name

Student ID

Student GPA

The records are fictional practice data provided for this assignment.

Arrays and Data Types

The program uses three parallel arrays:

Array

Data type

Purpose

names

string

Stores the student names.

ids

int

Stores the student IDs.

gpas

double

Stores the student GPAs.

Each array contains five elements.

The same index in each array represents the same student record. For example, names[0], ids[0] and gpas[0] contain the three fields belonging to the first student.

Sorting Algorithm

The program uses bubble sort to arrange the student names in ascending alphabetical order.

Bubble sort compares neighbouring elements and swaps them whenever they are in the incorrect order. After each pass, the largest remaining alphabetical value moves towards the end of the array.

Whenever two names are swapped, their corresponding IDs and GPAs are also swapped. This ensures that all three fields remain associated with the correct student.

Output Formatting

The program uses the iomanip library and setw to align the columns in sorted_student.txt.

Column

Width

Name

15 characters

ID

10 characters

GPA

8 characters

The left manipulator aligns the values to the left of their assigned columns.

The fixed and setprecision(1) manipulators display GPAs to one decimal place, preserving the precision of the supplied practice records.

Expected Results and Testing

Test 1: Assigned Records

Input:

Alex 1023 3.8
Maria 1044 3.2
John 1001 3.9
Zoe 1066 2.7
Brian 1033 3.6

Expected output:

Alex           1023      3.8
Brian          1033      3.6
John           1001      3.9
Maria          1044      3.2
Zoe            1066      2.7

Actual output:

Alex           1023      3.8
Brian          1033      3.6
John           1001      3.9
Maria          1044      3.2
Zoe            1066      2.7

Result: Match.

This test checks that the assigned records are sorted alphabetically and that each ID and GPA remains attached to its original name.

Test 2: Already Sorted Records

Temporary input:

Alex 1023 3.8
Brian 1033 3.6
John 1001 3.9
Maria 1044 3.2
Zoe 1066 2.7

Expected output:

Alex           1023      3.8
Brian          1033      3.6
John           1001      3.9
Maria          1044      3.2
Zoe            1066      2.7

Actual output:

Alex           1023      3.8
Brian          1033      3.6
John           1001      3.9
Maria          1044      3.2
Zoe            1066      2.7

Result: Match.

This test checks that records already in alphabetical order remain unchanged.

Test 3: Reverse-Ordered Records

Temporary input:

Zoe 1066 2.7
Maria 1044 3.2
John 1001 3.9
Brian 1033 3.6
Alex 1023 3.8

Expected output:

Alex           1023      3.8
Brian          1033      3.6
John           1001      3.9
Maria          1044      3.2
Zoe            1066      2.7

Actual output:

Alex           1023      3.8
Brian          1033      3.6
John           1001      3.9
Maria          1044      3.2
Zoe            1066      2.7

Result: Match.

This test checks whether the sorting algorithm can perform multiple swaps while preserving the relationships between names, IDs and GPAs.

Test 4: Additional Fictional Records

Temporary input:

Nora 2105 3.4
Eli 2102 2.9
Tara 2109 3.7
Ava 2101 4.0
Leo 2104 3.1

Expected output:

Ava            2101      4.0
Eli            2102      2.9
Leo            2104      3.1
Nora           2105      3.4
Tara           2109      3.7

Actual output:

Ava            2101      4.0
Eli            2102      2.9
Leo            2104      3.1
Nora           2105      3.4
Tara           2109      3.7

Result: Match.

This additional test checks whether the program correctly sorts a different set of fictional records. It demonstrates that the program does not depend on the names or numerical values in the original input file.

Test 5: Missing Input File

The input file student.txt was temporarily removed.

Expected result:

Error: unable to open student.txt.

Actual output:

Error: unable to open student.txt.

Result: Match.

The program terminated with a return value of 1. No output file was created during this test, and the program did not display a success message.

Test 6: Final Restored Input File

The original instructor-provided student.txt was restored.

Input:

Alex 1023 3.8
Maria 1044 3.2
John 1001 3.9
Zoe 1066 2.7
Brian 1033 3.6

Expected output:

Alex           1023      3.8
Brian          1033      3.6
John           1001      3.9
Maria          1044      3.2
Zoe            1066      2.7

Actual output file:

Alex           1023      3.8
Brian          1033      3.6
John           1001      3.9
Maria          1044      3.2
Zoe            1066      2.7

Actual console output:

Student records sorted successfully.
Results saved to sorted_student.txt.

Result: Match.

The final generated output file contains the correct alphabetical order, IDs, GPAs and aligned columns.

Testing Summary

Test

Expected result

Actual result (AI-assisted testing)

Match or correction

Assigned records

Correct alphabetical order and record pairings

Correct

Match

Already sorted records

Records remain unchanged

Correct

Match

Reverse-ordered records

Correct ascending order and pairings

Correct

Match

Additional fictional records

Correct alphabetical order and new pairings

Correct

Match

Missing input file

Clear file-open error

Error displayed

Match

Final restored file

Correct sorted records and aligned columns

Correct

Match

Final Testing and Restored Changes

During AI-assisted testing, the program was compiled using C++17 with the -Wall and -Wextra compiler options.

All six tests matched the expected results, and no compiler warnings were produced.

The contents of student.txt were temporarily changed to test already sorted records, reverse-ordered records and additional fictional records. The input file was also temporarily removed to test the file-open error.

The sorting algorithm remained unchanged throughout testing.

After completing the tests, the original instructor-provided records were restored in student.txt. The final source file was recompiled and executed, generating the final sorted_student.txt.

No corrections to the sorting logic were necessary during AI-assisted testing.

Code Explanations

1. How do you read the three fields, and how do you keep each record together during sorting?

The program uses fstream to open the input file and a for loop to read each student's name, ID and GPA.

The statement:

input_file >> names[i] >> ids[i] >> gpas[i]

reads all three fields into the same index of the corresponding arrays.

During sorting, whenever two names are swapped, the IDs and GPAs at those same indices are also swapped.

Temporary variables called temp_name, temp_id and temp_gpa store the original values before they are replaced.

This ensures that the three fields belonging to each student remain together throughout the sorting process.

2. Name the sorting algorithm you used and trace one pass with the assigned records.

The program uses bubble sort.

The original name order is:

Alex, Maria, John, Zoe, Brian

During the first pass:

Alex and Maria are compared. They are already in alphabetical order, so no swap occurs.

Maria and John are compared. John comes before Maria, so their records are swapped.

Maria and Zoe are compared. They are already in alphabetical order, so no swap occurs.

Zoe and Brian are compared. Brian comes before Zoe, so their records are swapped.

After the first pass, the records are:

Alex 1023 3.8
John 1001 3.9
Maria 1044 3.2
Brian 1033 3.6
Zoe 1066 2.7

Zoe is now in the correct final position.

The remaining passes continue comparing and swapping records until all names are in ascending alphabetical order.

The final order is:

Alex, Brian, John, Maria, Zoe

3. How do you ensure an already sorted file and a reverse-ordered file both work?

The sorting algorithm compares neighbouring names using the greater-than operator.

If the first name comes after the second name alphabetically, the two records are swapped.

For an already sorted file, none of the comparisons require a swap, so the original order remains unchanged.

For a reverse-ordered file, multiple swaps are required to move the records into their correct positions.

The outer loop allows up to SIZE - 1 passes, while the inner loop becomes shorter after each pass because the records at the end are already in their correct positions.

The AI-assisted tests confirmed that both input orders produced the correct final records.

4. How do fstream, setw, your working directory and the file-open checks affect the result?

The fstream library allows the program to read information from files and write information to files.

The input file is opened using ios::in, which allows the program to read the original records.

The output file is opened using ios::out, which allows the program to create or replace the sorted output file.

The setw manipulator specifies the minimum width of each output field. This allows the names, IDs and GPAs to be displayed in aligned columns.

The working directory is important because the program uses relative filenames. The file student.txt must be located in the directory from which the program is executed.

The file-open checks prevent the program from continuing if either file cannot be opened. If an error occurs, the program displays a clear message and terminates without claiming that the sorting was successful.

The optional average GPA calculation was not included because it is not required for the base assignment.

Compilation and Execution Instructions

Ensure that sort_students.cpp and student.txt are located in the working directory.

Compile the program using:

g++ -std=c++17 -Wall -Wextra sort_students.cpp -o sort_students

Run the program using:

./sort_students

The program reads the five records, sorts them alphabetically and generates a file called sorted_student.txt.

