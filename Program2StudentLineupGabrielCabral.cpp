/*
 Project Name : Program2StudentLineupGabrielCabral
 File Name : Program2StudentLineupGabrielCabral.cpp
 Programmer : Gabriel Cabral
 Date : 11/10/25
 Requirements:
 Read data from an input file until end-of-file (EOF).
 Apply string comparisons to determine alphabetical order.
 Output correct information (class size, first student, last student).

*/
/*
Open input file
when it fails exit
initialize variables for first and last names
loop through file, read names, set frist and last to names.
Count each name
close file
output total
output front and end of names
*/

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;
//just change ifstream file(your file path location)
int main()
{
    ifstream file("inputfile1.txt");
    if (!file) {
        cout << "Error opening file inputfile1.txt." << endl;
        return 1;
    }
    string name,first,last;
    int count = 0;

    while (getline(file,name)) {
        if (name.empty()) continue;
        if (count == 0) {
            first=last=name;
        }
        else {
            if (name<first) first=name;
            if (name>last) last=name;
        }
        count++;
    }
    cout << setw(15) << left << "Class size:" << setw(5) << left << count << endl;
    cout << setw(15) << left << "First student:" << setw(15) << left << first << endl;
    cout << setw(15) << left << "Last student:" << setw(15) << left << last << endl;
    file.close();
    return 0;
}
