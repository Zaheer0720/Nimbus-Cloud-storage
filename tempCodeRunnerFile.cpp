#include<iostream.h>
using namespace std;

int main()
{
    struct student{
        char name[20];
        int rollno;
        float marks;
    }
    struct student s[5];
    cout<<"Enter the details of 5 students:\n";
    for(int i=0;i<5;i++)
    {
        cout<<"Enter name, rollno and marks of student "<<i+1<<":\n";
        cin>>s[i].name>>s[i].rollno>>s[i].marks;
    }
    cout<<"Details of students:\n";
    for(int i=0;i<5;i++)
    {
        cout<<"Name: "<<s[i].name<<", Roll No: "<<s[i].rollno<<", Marks: "<<s[i].marks<<"\n";
    }
    cout<<"Enter the roll number of the student whose details you want to search:\n";
    int rollno;
    cin>>rollno;    
    bool found = false;
    for(int i=0;i<5;i++)
    {
        if(s[i].rollno == rollno)
        {
            cout<<"Details of student with roll number "<<rollno<<":\n";
            cout<<"Name: "<<s[i].name<<", Roll No: "<<s[i].rollno<<", Marks: "<<s[i].marks<<"\n";
            found = true;
            break;
        }
    }
    if(!found)
    {
        cout<<"Student with roll number "<<rollno<<" not found.\n";
    }
    return 0;

}
