#include<iostream>
#include<string>

using std::cout;
using std::cin;
using std::endl;


int main() {
    std::string name;
    
    cout << "Enter Your Name::" << "\n";
    std::getline (cin, name);
    cout << endl;

    while(name.length() > 12)
    {
        cout << "Characters are Too long" << "\n";
        cout << endl;
        cout << "Re-Enter Name::" << "\n";
        std::getline (cin, name);
        cout <<endl;
    }

    cout << name <<"@gmail.com" << "\n";

    if(name.empty())
    {
        cout << "You didn't enter Your Name::" << "\n";
    }

    name.append("@gmail.com");
    cout << "Your Username is now:"<< name << "\n";
    
            
    return 0;
}