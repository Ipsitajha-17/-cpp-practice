#include <iostream>
using namespace std;
class Student
{
public:
int rollNo;
};
int main()
{
  Student s1;
  Student s2;
s1.rollNo = 21;
s2.rollNo = 22;
cout << "Student 1 roll number :"<< s1.rollNo << endl;
cout << "Student 2 roll number :"<< s2.rollNo << endl;
return 0;
}
