#include <iostream>
using namespace std;
class Student {
public:
    int rollNo;
};
int main() {
  Student s1;
s1.rollNo = 15;
cout << "Roll number: "<< s1.rollNo;
return 0;
}
