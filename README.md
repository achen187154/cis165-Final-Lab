Angelina Chen


Test / data         	Expected result             Match
Alex 1023 3.8           Alex 1023 3.8               Yes
Maria 1044 3.2          Brian 1033 3.6
John 1001 3.9           John 1001 3.9
Zoe 1066 2.7            Maria 1044 3.2
Brian 1033 3.6          Zoe 1066 2.7 

Alex 1023 3.8           Alex 1023 3.8               Yes
Brian 1033 3.6          Brian 1033 3.6
John 1001 3.9           John 1001 3.9
Maria 1044 3.2          Maria 1044 3.2
Zoe 1066 2.7            Zoe 1066 2.7

Zoe 1066 2.7            Alex 1023 3.8               Yes
Maria 1044 3.2          Brian 1033 3.6
John 1001 3.9           John 1001 3.9
Brian 1033 3.6          Maria 1044 3.2
Alex 1023 3.8           Zoe 1066 2.7

b 1023 3.8              B  1044  3.2                Yes, this test was meant to check the ASCII values work on these letters and that the first less value letter isnt 
B 1044 3.2              B  1033  3.6                moved after the second one.
Ba 1001 3.2             Ba  1001  3.2
ba 1066 2.7             b  1023  3.8
B 1033 3.6              ba  1066  2.7

Temporarily missing or renamed student.txt  	Clear file-open error; program does not claim success.      Yes

Final run with assigned student.txt restored	Submitted sorted_student.txt matches the assigned expected records and uses aligned columns.
Compile and run the final source files again before the final commit. State which temporary test changes you restored. Do not claim a test or compiler result you did not perform- DONE

Plan for coding: First, set the list size to a constant 5 and make student.txt with the given values. Then, make empty string, int, double arrays with the name "names", "IDs", "GPAs". Open file, put values into the alloted arrays then close the file. Organize the names into alphabetical order using ASCII values and change the correlating ID or GPA at the same time. To do so, there is a rested loop that bubble sorts the values once, and the outer loop does this LISTSIZE times. Then, export the sorted array into sorted_students.txt.

Answer these questions briefly in README.md using your own words. I may ask you to predict an output, explain a line, or change a value.

How do you read the three fields, and how do you keep each record together during sorting? 
Since all 3 arrays are different, each array will only take the values that they can. For example, a string array cannot take int or double.

Name the sorting algorithm you used and trace one pass or insertion with the assigned records. 
I used bubble sort. For the custom test that I made, I traced b. Since b has a higher value than B, the bubble switched the b and B. Then, the b was switched with Ba, as b is still greater than 1 first value. However, it is less than ba, as a is a greater value than nothing, as "b" has nothing after that. Therefore, the outer loop reiterates and the sort from the beginning starts again with the first value.

How do you ensure an already sorted file and a reverse-ordered file both work? 
Both work, as the outer loop makes sure each value is assigned to the right area.

How do fstream, setw, your working directory, and the file-open checks affect the result? 
fstream makes it so that files can be imported and exported. setw makes sure that the sorted list is readable. The checks also make sure that the file was properly imported and exporte, before random values are assigned or an error happens. 