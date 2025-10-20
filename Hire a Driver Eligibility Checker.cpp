#include <iostream>
using namespace std;

int main()
{
    int age;
    string driver;

    cout << "Enter your age:\n";
    cin >> age;

    cout << "Do you have a driver's license?\n(If you have, enter \"yes\")\n";
    cin >> driver;

    if (age >= 20 && driver == "yes")
    {
        cout << "Welcome with us!";
    }
    else
    {
        cout << "We are sorry.";
    }

    return 0;
}
