#include <iostream>
#include <iomanip>
using namespace std;

/*
Notes:

*/

int main()
{
    string name = "Paul De Ulloa";
    double gpa = 3.65;
    int semester_units = 11;
    double cost_per_unit = 15.125;
    char onlinePreference[] = "y";
    string major = "Computer science";
    double fee = semester_units * cost_per_unit;

    cout << "Full name: " << name << endl;
    cout << "Current GPA: " << gpa << endl;
    cout << "How many units are you taking: " << semester_units << endl;
    cout << "What is the cost per unit: " << cost_per_unit << endl;
    cout << "Online preference (y/n)? " << onlinePreference << endl;
    cout << "What is your major: " << major << endl;

    cout << "==== Student information and fee ======" << endl;
    cout << "Name:   " << name << endl;
    cout << "GPA:    " << gpa << endl;
    cout << "Units:  " << semester_units << endl;
    cout << "Fee:    " << "$" << fixed << setprecision(2) << fee << endl;
    cout << "Online: " << onlinePreference << endl;
    cout << "Major:  " << major << endl;

    cout << "=======================================" << endl;
    return 0;
}