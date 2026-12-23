#include <iostreame.h>
#include <conio.h>
struct student
{
  int rollno;
  char name[20];
  float marks;
};
void main()
{
  student s;
  clrscr();
  s.rollno = 1;
  strcpy(s.name, "Ravi");
  s.marks = 85.5;
  cout << s.rollno << endl;
  cout << s.marks << endl;
  cout << s.marks;
  getch();
}  
  
