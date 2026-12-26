#include <iostream>
using namespace std;

class Teacher {

    public:
    Teacher() {
        dept = "CSE";
    };
    string dept;
};

// int main () {
//     A obj;
//     obj.setA(10);
//     cout << "Value of a is set using setter method." << endl;
//     cout << A.a; // This will cause an error because 'a' is private and cannot be accessed directly
//     return 0;
// }

int main(){
    Teacher t1;
    cout << "Department: " << t1.dept << endl;
    
}