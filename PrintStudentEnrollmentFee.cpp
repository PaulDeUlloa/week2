#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
    string name;
    double gpa;
    int semester_units;
    double cost_per_unit;
    char onlinePreference;
    string major;

    cout << "Please enter your full name: ";
    getline(cin, name);

    cout << "Please enter your GPA: ";
    cin >> gpa;

    cout << "Please enter the number of units that you have enrolled: ";
    cin >> semester_units;

    cout << "Please enter the cost for each unit: ";
    cin >> cost_per_unit;

    // potential bug fix, if use types in more than 3+ characters the
    // enter major area gets skipped, used cin.ignore for now.
    cout << "Do you prefer to take online classes (y/n)? ";
    cin >> onlinePreference;

    // so we get a new line
    cin.ignore();

    cout << "Please enter your major: ";
    getline(cin, major);

    double fee = semester_units * cost_per_unit;

    cout << "==== Student information and fee ======" << endl;
    cout << "Name:   " << name << endl;
    cout << "GPA:    " << fixed << setprecision(2) << gpa << endl;
    cout << "Units:  " << semester_units << endl;
    cout << "Fee:    " << "$" << fixed << setprecision(2) << fee << endl;
    cout << "Online: " << onlinePreference << endl;
    cout << "Major:  " << major << endl;

    cout << "=======================================" << endl;
    return 0;
}