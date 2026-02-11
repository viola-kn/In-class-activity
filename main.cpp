/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
using namespace std;

int main() {
    
    string role;
    char hasPermit = 'n';
    int hour = 0;
    
    cout << "what is your role? (student/faculty/visitor): ";
    cin >> role;
    
    cout << "do you have a permit? (y/n): ";
    cin >> hasPermit;
    
    cout << "What hour is it? (0-23): ";
    cin >> hour;
    
    if (hour < 0 || hour > 23){
        cout << "Invalid time!"<< endl;
    } else if ( role == "student" && hasPermit == 'y'){
        cout << "acceess granted to student"<< endl;
    } else if (role == "faculty"){
        cout << "access granted to faculty"<< endl;
    }else if (role == "visitor" && hour<18){
        cout << "accee granted to visitor, before 6pm!"<< endl;
    } else {
        cout << "parking access denied" <<endl;
    }
    

    return 0;
}