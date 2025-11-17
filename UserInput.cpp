/*
Directions:
Create a C++ program that will obtain input from a user and store it into the provided CSC450_CT5_mod5.txt
Download CSC450_CT5_mod5.txt
Your program should append it to the provided text file, without deleting the existing data.
Create a reversal method that will reverse all of the characters in the CSC450_CT5_mod5.txt file and store the result in a CSC450-mod5-reverse.txt file.
*/

#include <iostream>
// library for end user input and output
#include <string>
// allows use of strings
#include <fstream>
// library used for reading and writing to a file
#include <algorithm>
// used for sorting elements

using namespace std;
// standard namespace

string reverseString(const string &str)
{
    string reversed = str;
    reverse(reversed.begin(), reversed.end());
    return reversed;
}
// function called reversString with input of string with new string called reversed = to string
// reverse function reverses string
// return reversed after it has been reversed

int main()
{
    // main function

    string input;
    // declaring string called input for user input
    string appendFile = "CSC450_CT5_mod5.txt";
    // declaring string called appendFile set equal to append file
    string reversedFile = "CSC450-mod5-reverse.txt";
    // declaring string called reversedFile set equal to reverse file

    cout << "What would you like to append to CSC450_CT5_mod5.txt? ";
    getline(cin, input);
    // output question to user and append input to input with getline

    ofstream outfile(appendFile, ios::app);
    // ofstream writes to file appendfile is file written to and ios::app appends instead of overwrites
    outfile << input << "\n";
    // input is written onto outfile
    outfile.close();
    // saves added data

    ifstream inputFile(appendFile);
    string fileContent, line;
    while (getline(inputFile, line))
    {
        fileContent += line + "\n";
    }
    inputFile.close();
    // opens appendfile and reads it with ifstream and creates two strings called filecontent and line
    // filecontent stores all of the files content and line holds line by line
    // while there is a line in file, add line to filecontent and move to next line
    // finally closes file after reading

    string reversedContent = reverseString(fileContent);
    // string reveredcontent is set = to reverse string with filecontent input

    ofstream reverseFile(reversedFile);
    reverseFile << reversedContent;
    reverseFile.close();
    // opens reversed file and writes to it with offstream and closes the file

    cout << "Your input has been appended to CSC450_CT5_mod5.txt and reversed in a a CSC450-mod5-reverse.txt file!!" << endl;
    // Output to user to let them know process is completed

    return 0;
    // end program
}

/*
Recources:
https://www.w3schools.com/cpp/cpp_files.asp
https://stackoverflow.com/questions/71883343/how-to-write-to-file-in-c
https://www.w3schools.com/cpp/ref_algorithm_reverse.asp
https://cplusplus.com/doc/tutorial/files/
https://www.w3schools.com/cpp/ref_fstream_fstream.asp
https://www.reddit.com/r/learnprogramming/comments/3qotqr/how_can_i_read_an_entire_text_file_into_a_string/
https://www.youtube.com/watch?v=q97E8rOFWSU
https://www.geeksforgeeks.org/cpp/cpp-program-to-append-a-string-in-an-existing-file/
https://workat.tech/problem-solving/tutorial/cpp-stl-algorithm-library-k47c3x7dw8hs#:~:text=It%20provides%20us%20with%20various,include%20header%20file
https://www.geeksforgeeks.org/cpp/getline-string-c/.
*/