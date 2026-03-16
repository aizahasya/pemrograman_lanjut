#include <iostream>
#include <string>

using namespace std;

int main(int argc, char ** argv) {
    string name;
    cout << "What is your name?";
    getline(cin, name);
    cout << "Hello, " << name << "!" << endl;
    return 0;
}