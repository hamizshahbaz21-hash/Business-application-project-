#include<iostream>
#include<string>
using namespace std;

const int MAX=200;
int studentData[MAX][5];
string name[MAX];
int totalMarks[MAX];
int percentage[MAX];
char grade[MAX];
int totalStudents=0;

void calculateResult(int i);
void addStudent();
void showStudents();
void searchStudent();
void updateStudent();
void deleteStudent();
void showTopper();
void showFailedStudents();
void studentResult();
void sortStudents();

int main()
{
    int menu,choice;
    string password;
    do
    {
        cout<<endl;
        cout<<"===================================="<<endl;
        cout<<"       SCHOOL MANAGEMENT SYSTEM"<<endl;
        cout<<"===================================="<<endl;
        cout<<"1. Admin Menu"<<endl;
        cout<<"2. Student Menu"<<endl;
        cout<<"3. Exit"<<endl;
        cout<<"===================================="<<endl;
        cout<<"Enter Choice: ";
        cin>>menu;

        if(menu==1)
        {
            cout<<endl<<"Enter Admin Password: ";
            cin>>password;

            if(password=="2456")
            {
                do
                {
                    cout<<endl;
                    cout<<"===================================="<<endl;
                    cout<<"           ADMIN MENU"<<endl;
                    cout<<"===================================="<<endl;
                    cout<<"1. Add Student"<<endl;
                    cout<<"2. Show All Students"<<endl;
                    cout<<"3. Search Student"<<endl;
                    cout<<"4. Update Student"<<endl;
                    cout<<"5. Delete Student"<<endl;
                    cout<<"6. Show Topper"<<endl;
                    cout<<"7. Show Failed Students"<<endl;
                    cout<<"8. Exit"<<endl;
                    cout<<"===================================="<<endl;
                    cout<<"Enter Choice: ";
                    cin>>choice;

                    switch(choice)
                    {
                        case 1:
                            addStudent();
                            break;
                        case 2:
                            showStudents();
                            break;
                        case 3:
                            searchStudent();
                            break;
                        case 4:
                            updateStudent();
                            break;
                        case 5:
                            deleteStudent();
                            break;
                        case 6:
                            showTopper();
                            break;
                        case 7:
                            showFailedStudents();
                            break;
                        case 8:
                            cout<<"Returning to Main Menu..."<<endl;
                            break;
                        default:
                            cout<<"Invalid Choice!"<<endl;
                    }
                }
                while(choice!=8);
            }
            else
            {
                cout<<"Wrong Password!"<<endl;
                cout<<"Try Again"<<endl;
            }
        }
        else if(menu==2)
        {
            studentResult();
        }
        else if(menu==3)
        {
            cout<<"Thanks For Visit!"<<endl;
        }
        else
        {
            cout<<"Invalid Choice!"<<endl;
        }
    }
    while(menu!=3);
    return 0;
}

void calculateResult(int i)
{
    totalMarks[i]=studentData[i][2]+studentData[i][3]+studentData[i][4];
    percentage[i]=totalMarks[i]/3;
    
	if(percentage[i]>=80)
        grade[i]='A';
    else if(percentage[i]>=70)
        grade[i]='B';
    else if(percentage[i]>=60)
        grade[i]='C';
    else if(percentage[i]>=50)
        grade[i]='D';
    else
        grade[i]='F';
}
void addStudent()
{
    if(totalStudents>=MAX)
    {
        cout<<"Student Limit Reached!"<<endl;
        return;
    }
    int id,classNo;
    cout<<endl<<"Enter Student ID: ";
    cin>>id;

    cout<<"Enter Class (1-10): ";
    cin>>classNo;

    if(classNo<1 || classNo>10)
    {
        cout<<"Invalid Class! Enter Class 1 to 10."<<endl;
        return;
    }
    for(int i=0;i<totalStudents;i++)
    {
        if(studentData[i][0]==id && studentData[i][1]==classNo)
        {
            cout<<"This ID already exists in this class!"<<endl;
            return;
        }
    }
    studentData[totalStudents][0]=id;
    studentData[totalStudents][1]=classNo;
    cout<<"Enter Student Name: ";
    cin.ignore();
    getline(cin,name[totalStudents]);

    cout<<"Enter Math Marks: ";
    cin>>studentData[totalStudents][2];

    cout<<"Enter English Marks: ";
    cin>>studentData[totalStudents][3];

    cout<<"Enter Computer Marks: ";
    cin>>studentData[totalStudents][4];

    calculateResult(totalStudents);
    totalStudents++;
    cout<<endl<<"Student Added Successfully!"<<endl;
}
void showStudents()
{
    if(totalStudents==0)
    {
        cout<<"No Students Found!"<<endl;
        return;
    }
    sortStudents();
    cout<<endl;
    cout<<"============================================= ALL STUDENTS ============================================================"<<endl<<endl;
    cout<<"ID\tName\t\tClass\t\tMath\t\tEnglish\t\tComputer\tTotal\t    Percentage\t  Grade"<<endl;
    cout<<"-----------------------------------------------------------------------------------------------------------------------"<<endl;
    for(int i=0;i<totalStudents;i++)
    {
        cout<<studentData[i][0]<<"\t";
           cout<<name[i]<<"\t\t";
           cout<<studentData[i][1]<<"\t\t";
           cout<<studentData[i][2]<<"\t\t";
           cout<<studentData[i][3]<<"\t\t";
           cout<<studentData[i][4]<<"\t\t";
           cout<<totalMarks[i]<<"\t\t";
           cout<<percentage[i]<<"%\t\t";
           cout<<grade[i]<<endl;
    }
}
void searchStudent()
{
    int searchID,searchClass;
    bool found=false;
    cout<<endl<<"Enter Student ID: ";
    cin>>searchID;

    cout<<"Enter Student Class: ";
    cin>>searchClass;

    for(int i=0;i<totalStudents;i++)
    {
        if(studentData[i][0]==searchID && studentData[i][1]==searchClass)
        {
            cout<<endl<<"========== STUDENT FOUND =========="<<endl;
            cout<<"ID: "<<studentData[i][0]<<endl;
            cout<<"Name: "<<name[i]<<endl;
            cout<<"Class: "<<studentData[i][1]<<endl;
            cout<<"Math: "<<studentData[i][2]<<endl;
            cout<<"English: "<<studentData[i][3]<<endl;
            cout<<"Computer: "<<studentData[i][4]<<endl;
            cout<<"Total: "<<totalMarks[i]<<endl;
            cout<<"Percentage: "<<percentage[i]<<"%"<<endl;
            cout<<"Grade: "<<grade[i]<<endl;
            found=true;
            break;
        }
    }
    if(!found)
        cout<<"Student Not Found!"<<endl;
}
void updateStudent()
{
    int searchID,searchClass;
    bool found=false;

    cout<<endl<<"Enter Student ID to Update: ";
    cin>>searchID;

    cout<<"Enter Student Class: ";
    cin>>searchClass;

    for(int i=0;i<totalStudents;i++)
    {
        if(studentData[i][0]==searchID && studentData[i][1]==searchClass)
        {
            cout<<"Enter New Name: ";
            cin.ignore();
            getline(cin,name[i]);

            cout<<"Enter New Class: ";
            cin>>studentData[i][1];

            if(studentData[i][1]<1 || studentData[i][1]>10)
            {
                cout<<"Invalid Class!"<<endl;
                return;
            }
            cout<<"Enter New Math Marks: ";
            cin>>studentData[i][2];

            cout<<"Enter New English Marks: ";
            cin>>studentData[i][3];

            cout<<"Enter New Computer Marks: ";
            cin>>studentData[i][4];
            calculateResult(i);
            cout<<endl<<"Student Updated Successfully!"<<endl;
            found=true;
            break;
        }
    }
    if(!found)
        cout<<"Student Not Found!"<<endl;
}
void deleteStudent()
{
    int searchID,searchClass;
    bool found=false;

    cout<<endl<<"Enter Student ID to Delete: ";
    cin>>searchID;

    cout<<"Enter Student Class: ";
    cin>>searchClass;

    for(int i=0;i<totalStudents;i++)
    {
        if(studentData[i][0]==searchID && studentData[i][1]==searchClass)
        {
            for(int j=i;j<totalStudents-1;j++)
            {
                for(int k=0;k<5;k++)
                {
                    studentData[j][k]=studentData[j+1][k];
                }
                name[j]=name[j+1];
                totalMarks[j]=totalMarks[j+1];
                percentage[j]=percentage[j+1];
                grade[j]=grade[j+1];
            }
            totalStudents--;
            cout<<endl<<"Student Deleted Successfully!"<<endl;
            found=true;
            break;
        }
    }
    if(!found)
        cout<<"Student Not Found!"<<endl;
}
void showTopper()
{
    if(totalStudents==0)
    {
        cout<<"No Students Available!"<<endl;
        return;
    }
    int classNo;
    cout<<endl<<"Enter Class (1-10): ";
    cin>>classNo;
    if(classNo<1 || classNo>10)
    {
        cout<<"Invalid Class!"<<endl;
        return;
    }
    int topper=-1;
    for(int i=0;i<totalStudents;i++)
    {
        if(studentData[i][1]==classNo)
        {
            if(topper==-1 || percentage[i]>percentage[topper])
            {
                topper=i;
            }
        }
    }
    if(topper==-1)
    {
        cout<<"No Students Found in Class "<<classNo<<endl;
        return;
    }
    cout<<endl<<"========== CLASS "<<classNo<<" TOPPER =========="<<endl;
    cout<<"ID: "<<studentData[topper][0]<<endl;
    cout<<"Name: "<<name[topper]<<endl;
    cout<<"Class: "<<studentData[topper][1]<<endl;
    cout<<"Percentage: "<<percentage[topper]<<"%"<<endl;
    cout<<"Grade: "<<grade[topper]<<endl;
}
void showFailedStudents()
{
    int classNo;
    bool found=false;

    cout<<endl<<"Enter Class (1-10): ";
    cin>>classNo;

    if(classNo<1 || classNo>10)
    {
        cout<<"Invalid Class!"<<endl;
        return;
    }
    cout<<endl<<"======= FAILED STUDENTS OF CLASS "<<classNo<<" ======="<<endl;
    for(int i=0;i<totalStudents;i++)
    {
        if(studentData[i][1]==classNo && grade[i]=='F')
        {
            cout<<endl;
            cout<<"ID: "<<studentData[i][0]<<endl;
            cout<<"Name: "<<name[i]<<endl;
            cout<<"Class: "<<studentData[i][1]<<endl;
            cout<<"Percentage: "<<percentage[i]<<"%"<<endl;
            cout<<"Grade: "<<grade[i]<<endl;

            found=true;
        }
    }
    if(!found)
        cout<<"No Failed Students in Class "<<classNo<<"!"<<endl;
}
void studentResult()
{
    int searchID,searchClass;
    bool found=false;

    if(totalStudents==0)
    {
        cout<<"No Student Record Available!"<<endl;
        return;
    }
    cout<<endl<<"Enter Your Student ID: ";
    cin>>searchID;
    cout<<"Enter Your Class: ";
    cin>>searchClass;
    for(int i=0;i<totalStudents;i++)
    {
        if(studentData[i][0]==searchID && studentData[i][1]==searchClass)
        {
            cout<<endl<<"========== YOUR RESULT =========="<<endl;
            cout<<"ID: "<<studentData[i][0]<<endl;
            cout<<"Name: "<<name[i]<<endl;
            cout<<"Class: "<<studentData[i][1]<<endl;
            cout<<"Total Marks: "<<totalMarks[i]<<endl;
            cout<<"Percentage: "<<percentage[i]<<"%"<<endl;
            cout<<"Grade: "<<grade[i]<<endl;

            found=true;
            break;
        }
    }
    if(!found)
        cout<<"Invalid Student ID or Class!"<<endl;
}
void sortStudents()
{
    for(int i=0;i<totalStudents-1;i++)
    {
        for(int j=0;j<totalStudents-i-1;j++)
        {
            if(studentData[j][1]>studentData[j+1][1])
            {
                for(int k=0;k<5;k++)
                {
                    swap(studentData[j][k],studentData[j+1][k]);
                }

                swap(name[j],name[j+1]);
                swap(totalMarks[j],totalMarks[j+1]);
                swap(percentage[j],percentage[j+1]);
                swap(grade[j],grade[j+1]);
            }
        }
    }
}
