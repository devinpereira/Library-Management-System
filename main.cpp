#include <iostream>//for input output
#include <fstream>//file handling and remove rename
#include <conio.h>//for getch();
#include <iomanip>//setw();
#include <ctime>//date
#include <sstream>
#include <string>

using namespace std;

int convertStringDate(string date);
void diffDates(int date1,int date2);
int main();

class Book{
    string bkname,bkid,bkauthor,search;
    fstream file,file1,temp;
    public:
    void showallbk();
    void showAllbk();
    void addBook();
    void extractBook();
    void modifyBook();
    void searchBook();
}obj;

int mainbk(){
      system("CLS");
      system("COLOR 70");
      cout<<"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++"<<endl;
      cout<<"                                     B O O K   M A N A G E M E N T   S Y S T E M                                        "<<endl;
      cout<<"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++"<<endl<<endl<<endl;

    string choice;
    cout<<setw(35) <<"          "<<"----------------------------------"<<endl;
    cout<<setw(45) <<"          "<<"1-Show All Books"<<endl;
    cout<<setw(45) <<"          "<<"2-Add Book"<<endl;
    cout<<setw(45) <<"          "<<"3-Extract Book"<<endl;
    cout<<setw(45) <<"          "<<"4-Modify Book"<<endl;
    cout<<setw(45) <<"          "<<"5-Search Book"<<endl;
    cout<<setw(45) <<"          "<<"6-Main Menue"<<endl;
    cout<<setw(45) <<"          "<<"7-Exit"<<endl;
    cout<<setw(35) <<"          "<<"----------------------------------"<<endl<<endl<<endl;

    cout<<setw(40) <<"          "<<"  Enter Your Choice : ";
    cin>>choice;
      system("CLS");

         if (choice=="1"){cin.ignore();system("COLOR C0");obj.showAllbk();}
    else if (choice=="2"){cin.ignore();system("COLOR 10");obj.addBook();}
    else if (choice=="3"){cin.ignore();system("COLOR 0C");obj.extractBook();}
    else if (choice=="4"){cin.ignore();system("COLOR F0");obj.modifyBook();}
    else if (choice=="5"){cin.ignore();system("COLOR FA");obj.searchBook();}
    else if (choice=="6"){cin.ignore();main();}
    else if (choice=="7"){exit(0);}
       else              {cout<<"Invalid Choice...!\n"; cout<<"Press any key to continue . . .";_getch();mainbk();}


    return 0;
}

void Book::showallbk(){
    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "---------------------------------------------------- All Book's --------------------------------------------------------" << endl;
file.open("bookData.txt",ios :: in);
    getline(file,bkid,'*');
    getline(file,bkname,'*');
    getline(file,bkauthor,'\n');

        cout<<"\n\n";
            cout.setf(ios::left);
            cout<<setw(20) <<"          "
                <<setw(20) <<"Book Id"
                <<setw(30)<<"Book Name"
                <<setw(25)<<"Author's Name"<<endl;

    while(!file.eof()){
            cout.setf(ios::left);
            cout<<setw(20) <<"          "
                <<setw(20) <<bkid
                <<setw(30)<<bkname
                <<setw(25)<<bkauthor<<endl;

    getline(file,bkid,'*');
    getline(file,bkname,'*');
    getline(file,bkauthor,'\n');
    }
    file.close();

}
void Book :: showAllbk(){
    cout <<"\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<  "---------------------------------------------------- All Book's --------------------------------------------------------" << endl;
    file.open("bookData.txt",ios :: in | ios::app | ios::out);
    getline(file,bkid,'*');
    getline(file,bkname,'*');
    getline(file,bkauthor,'\n');

        cout<<"\n\n";
            cout.setf(ios::left);
            cout<<setw(20) <<"          "
                <<setw(20) <<"Book Id"
                <<setw(30)<<"Book Name"
                <<setw(25)<<"Author's Name"<<endl;

    while(!file.eof()){
            cout.setf(ios::left);
            cout<<setw(20) <<"          "
                <<setw(20) <<bkid
                <<setw(30)<<bkname
                <<setw(25)<<bkauthor<<endl;

        getline(file,bkid,'*');
        getline(file,bkname,'*');
        getline(file,bkauthor,'\n');
    }
    file.close();
    cout<<"Press any key to continue . . .";
		_getch();
		mainbk();
}
void Book :: addBook(){
    system("cls");
    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "----------------------------------------------------- Add Book ---------------------------------------------------------" << endl;
    string bk_id,bk_name,bk_author;
    int found=0;
    file.open("bookData.txt",ios :: in | ios::out | ios::app);
     if (file.peek() ==ifstream::traits_type::eof()){found++;}
    cout<<"\n\t\t\t\t\tEnter Book ID :: ";
    getline(cin,bk_id);
    if(bk_id=="exit"|bk_id=="EXIT"|bk_id=="Exit"){file.close();mainbk();}
          getline(file,bkid,'*');
          getline(file,bkname,'*');
          getline(file,bkauthor,'\n');
            while (!file.eof()){
             if (bk_id != bkid){found++;}
              else  {cout<<"Book ID is already present \n";file.close();cout<<"Press any key to continue . . .";_getch();addBook();}
          getline(file,bkid,'*');
          getline(file,bkname,'*');
          getline(file,bkauthor,'\n');
          }

if (found!=0){
    cout<<"\t\t\t\t\tEnter Book Name :: ";
    getline(cin,bk_name);
    if(bk_name=="exit"|bk_name=="EXIT"|bk_name=="Exit"){file.close();mainbk();}
    cout<<"\t\t\t\t\tEnter Book's Author name :: ";
    getline(cin,bk_author);
    if(bk_author=="exit"|bk_author=="EXIT"|bk_author=="Exit"){file.close();mainbk();}

    file1.open("bookData.txt",ios :: out | ios :: app);
    file1<<bk_id<<"*"<<bk_name<<"*"<<bk_author<<endl;
}
    file1.close();
    file.close();
    cout<<"Press any key to continue . . .";
		_getch();
		mainbk();
}
void Book :: extractBook(){
    int found = 0;
    showallbk();

    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "--------------------------------------------------- Extract Book -------------------------------------------------------" << endl;

    file.open("bookData.txt", ios::in);
    if (!file)
    {
        cout << "\n\t\t\tNo Data is Present..";
    }
    else
    {
        cout << "Enter Book Id : ";
        getline(cin,search);
        file1.open("temp.txt", ios::app | ios::out);
          getline(file,bkid,'*');
          getline(file,bkname,'*');
          getline(file,bkauthor,'\n');

        while (!file.eof())
        {
            if (search != bkid)
            {
               file1<<bkid<<"*"<<bkname<<"*"<<bkauthor<<endl;
            }
            else
            {
                found++;
                cout << "\n\t\t\tSuccessfully Delete Data\n";
            }
            getline(file,bkid,'*');
            getline(file,bkname,'*');
            getline(file,bkauthor,'\n');

        }
        if (found == 0)
        {
            cout << "\n\t\t\t Book ID Not Found....\n";
        }
        file1.close();
        file.close();
        remove("bookData.txt");
        rename("temp.txt", "bookData.txt");
    }
    cout<<"Press any key to continue . . .";
		_getch();
		mainbk();
}
void Book::modifyBook()
{       system("cls");
        showallbk();
    int found = 0;
    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "-------------------------------------------------- Modify Details ------------------------------------------------------" << endl;
    file.open("bookData.txt", ios::in);
    if (!file)
    {
        cout << "\n\t\t\tNo Data is Present..";
        file.close();
    }
    else
    {
        cout << "Enter Book Id : ";
        getline(cin,search);
         file1.open("temp.txt", ios::app | ios::out);
          getline(file,bkid,'*');
          getline(file,bkname,'*');
          getline(file,bkauthor,'\n');
        while (!file.eof())
        {
            if (search != bkid)
                {
                    file1<<bkid<<"*"<<bkname<<"*"<<bkauthor<<endl;
                }
 else
            {
                cout << "\n\t\t\tEnter ID: ";
                getline(cin,bkid);
                cout << "\t\t\tEnter Name.: ";
                getline(cin,bkname);
                cout << "\t\t\tEnter Author: ";
                getline(cin,bkauthor);

        file1<<bkid<<"*"<<bkname<<"*"<<bkauthor<<endl;
        found++;
            }
            getline(file,bkid,'*');
            getline(file,bkname,'*');
            getline(file,bkauthor,'\n');
        }
        if (found == 0)
        {
            cout << "\n\t\t\t Book ID Not Found....\n";
        }
        file1.close();
        file.close();
        remove("bookData.txt");
        rename("temp.txt", "bookData.txt");
    }
    cout<<"Press any key to continue . . .";
		_getch();
		mainbk();
}
void Book::searchBook()
{
    system("cls");
    string choice;
    int found = 0;
    file.open("bookData.txt", ios::in);
    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "---------------------------------------------------- Search Book -------------------------------------------------------" << endl;
    if (!file)
    {

        cout << "\n\t\t\tNo Data is Present... " << endl;
    }
    else
    {
        cout<<"Search Book By Id,Name or Author : ";
        getline(cin,choice);
            getline(file,bkid,'*');
            getline(file,bkname,'*');
            getline(file,bkauthor,'\n');
        while (!file.eof())
        {
        if (choice == bkid||choice == bkname||choice == bkauthor)
            {
            cout.setf(ios::left);
            cout<<setw(20) <<"          "
                <<setw(20) <<"Book Id"
                <<setw(30)<<"Book Name"
                <<setw(25)<<"Author's Name"<<endl;


            cout.setf(ios::left);
            cout<<setw(20) <<"          "
                <<setw(20) <<bkid
                <<setw(30)<<bkname
                <<setw(25)<<bkauthor<<endl;

                found++;
            }
            getline(file,bkid,'*');
            getline(file,bkname,'*');
            getline(file,bkauthor,'\n');
        }

        if (found == 0)
            {
                cout << "\n\t\t\t Book Not Found....\n";
            }



        file.close();
    }
cout<<"Press any key to continue . . .";
		_getch();
		mainbk();
}


class student{
    string stname,stid,stage,search;
    fstream file,file1,temp;
    public:
    void showallst();
    void showAllst();
    void addStudent();
    void extractStudent();
    void modifyStudent();
    void searchStudent();
}objst;

int mainst(){
      system("CLS");
      system("COLOR 70");
      cout<<"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++"<<endl;
      cout<<"                               S T U D E N T   M A N A G E M E N T   S Y S T E M                                        "<<endl;
      cout<<"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++"<<endl<<endl<<endl;

    string choice;
    cout<<setw(35) <<"          "<<"----------------------------------"<<endl;
    cout<<setw(45) <<"          "<<"1-Show All Students"<<endl;
    cout<<setw(45) <<"          "<<"2-Add Student"<<endl;
    cout<<setw(45) <<"          "<<"3-Extract Student"<<endl;
    cout<<setw(45) <<"          "<<"4-Modify Student"<<endl;
    cout<<setw(45) <<"          "<<"5-Search Student"<<endl;
    cout<<setw(45) <<"          "<<"6-Main Menue"<<endl;
    cout<<setw(45) <<"          "<<"7-Exit"<<endl;
    cout<<setw(35) <<"          "<<"----------------------------------"<<endl<<endl<<endl;

    cout<<setw(40) <<"          "<<"  Enter Your Choice : ";
    cin>>choice;
      system("CLS");

         if (choice=="1"){cin.ignore();system("COLOR C0");objst.showAllst();}
    else if (choice=="2"){cin.ignore();system("COLOR 10");objst.addStudent();}
    else if (choice=="3"){cin.ignore();system("COLOR 0C");objst.extractStudent();}
    else if (choice=="4"){cin.ignore();system("COLOR F0");objst.modifyStudent();}
    else if (choice=="5"){cin.ignore();system("COLOR FA");objst.searchStudent();}
    else if (choice=="6"){cin.ignore();main();}
    else if (choice=="7"){exit(0);}
       else              {cout<<"Invalid Choice...!\n"; cout<<"Press any key to continue . . .";_getch();mainst();}


    return 0;
}

void student::showallst(){
    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "---------------------------------------------------- All Book's --------------------------------------------------------" << endl;
file.open("studentData.txt",ios :: in);
    getline(file,stid,'*');
    getline(file,stname,'*');
    getline(file,stage,'\n');

        cout<<"\n\n";
            cout.setf(ios::left);
            cout<<setw(20) <<"          "
                <<setw(20) <<"Student Id"
                <<setw(30)<<"Student Name"
                <<setw(25)<<"Student Age"<<endl;

    while(!file.eof()){
            cout.setf(ios::left);
            cout<<setw(20) <<"          "
                <<setw(20) <<stid
                <<setw(30)<<stname
                <<setw(25)<<stage<<endl;

    getline(file,stid,'*');
    getline(file,stname,'*');
    getline(file,stage,'\n');
    }
    file.close();

}
void student :: showAllst(){
    cout <<"\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<  "-------------------------------------------------- All Student's -------------------------------------------------------" << endl;
    file.open("studentData.txt",ios :: in | ios::app | ios::out);
    getline(file,stid,'*');
    getline(file,stname,'*');
    getline(file,stage,'\n');

        cout<<"\n\n";
            cout.setf(ios::left);
            cout<<setw(20) <<"          "
                <<setw(20) <<"Student Id"
                <<setw(30) <<"Student Name"
                <<setw(25) <<"Student Age"<<endl;

    while(!file.eof()){
            cout.setf(ios::left);
            cout<<setw(20) <<"          "
                <<setw(20) <<stid
                <<setw(30)<<stname
                <<setw(25)<<stage<<endl;

        getline(file,stid,'*');
        getline(file,stname,'*');
        getline(file,stage,'\n');
    }
    file.close();
    cout<<"Press any key to continue . . .";
		_getch();
		mainst();
}
bool isValidNumericID(const string& input) {
    if(input.length()>3){return false;}
     for (char c : input) {
      if (!isdigit(c)) {return false;}
                          }
    return true;
}
void student :: addStudent(){
    string st_id,st_name,st_age;
    int found=0;
    file.open("studentData.txt",ios :: in | ios::out | ios::app);
     if (file.peek() ==ifstream::traits_type::eof()){found++;}
   while (true) {
    system("cls");
    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "---------------------------------------------------- Add Student -------------------------------------------------------" << endl;
      cout<<"\n\t\t\t\t\tEnter Student ID :: ";
      getline(cin,st_id);
        if (st_id=="exit"|st_id=="EXIT"|st_id=="Exit"){file.close();mainst();}    // Check if the user entered "exit" to go back to the main menue
         // Check if the entered student ID is valid
         if (isValidNumericID(st_id)) {break; // Exit the loop if input is valid
                                      }
         else {
            cout <<"\n\t\t\tInvalid input. Please Enter a valid Student ID." << endl;
             cout<<"Press any key to continue . . .";
		     _getch();
               }
                 }
          getline(file,stid,'*');
          getline(file,stname,'*');
          getline(file,stage,'\n');
            while (!file.eof()){
             if (st_id != stid){found++;}
              else  {cout<<"\n\t\t\t\t\tStudent ID is already present \n";file.close();cout<<"Press any key to continue . . .";_getch();addStudent();}
          getline(file,stid,'*');
          getline(file,stname,'*');
          getline(file,stage,'\n');
 }
 if (found!=0){
    cout<<"\t\t\t\t\tEnter Student Name :: ";
    getline(cin,st_name);
    if (st_name=="exit"|st_name=="EXIT"|st_name=="Exit"){file.close();mainst();}
    cout<<"\t\t\t\t\tEnter Student's Age :: ";
    getline(cin,st_age);
    if (st_age=="exit"|st_age=="EXIT"|st_age=="Exit"){file.close();mainst();}

    file1.open("studentData.txt",ios :: out | ios :: app);
    file1<<st_id<<"*"<<st_name<<"*"<<st_age<<endl;
}
    file1.close();
    file.close();
    cout<<"Press any key to continue . . .";
		_getch();
		mainst();
}
void student :: extractStudent(){
    int found = 0;
    showallst();

    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "-------------------------------------------------- Extract Student -----------------------------------------------------" << endl;

    file.open("studentData.txt", ios::in);
    if (!file)
    {
        cout << "\n\t\t\tNo Data is Present..";
        file.close();
    }
    else
    {
        cout << "Enter Student Id : ";
        getline(cin,search);
        file1.open("temp.txt", ios::app | ios::out);
          getline(file,stid,'*');
          getline(file,stname,'*');
          getline(file,stage,'\n');

        while (!file.eof())
        {
            if (search != stid)
            {
               file1<<stid<<"*"<<stname<<"*"<<stage<<endl;
            }
            else
            {
                found++;
                cout << "\n\t\t\tSuccessfully Delete Data\n";
            }
            getline(file,stid,'*');
            getline(file,stname,'*');
            getline(file,stage,'\n');

        }
        if (found == 0)
        {
            cout << "\n\t\t\t Student ID Not Found....\n";
        }
        file1.close();
        file.close();
        remove("studentData.txt");
        rename("temp.txt", "studentData.txt");
    }
    cout<<"Press any key to continue . . .";
		_getch();
		mainst();
}
void student::modifyStudent()
{       system("cls");
        showallst();
    fstream file, file1;
    string search;
    int found = 0;
    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "-------------------------------------------------- Modify Details ------------------------------------------------------" << endl;
    file.open("studentData.txt", ios::in);
    if (!file)
    {
        cout << "\n\t\t\tNo Data is Present..";
        file.close();
    }
    else
    {
        cout << "Enter Student Id : ";
        getline(cin,search);
         file1.open("temp.txt", ios::app | ios::out);
          getline(file,stid,'*');
          getline(file,stname,'*');
          getline(file,stage,'\n');
        while (!file.eof())
        {
            if (search != stid)
                {
                    file1<<stid<<"*"<<stname<<"*"<<stage<<endl;
                }
 else
            {
                cout << "\n\t\t\tEnter ID: ";
                getline(cin,stid);
                cout << "\t\t\tEnter Name.: ";
                getline(cin,stname);
                cout << "\t\t\tEnter Age: ";
                getline(cin,stage);

        file1<<stid<<"*"<<stname<<"*"<<stage<<endl;
        found++;
            }
            getline(file,stid,'*');
            getline(file,stname,'*');
            getline(file,stage,'\n');
        }
        if (found == 0)
        {
            cout << "\n\t\t\t Student ID Not Found....\n";
        }
        file1.close();
        file.close();
        remove("studentData.txt");
        rename("temp.txt", "studentData.txt");
    }
    cout<<"Press any key to continue . . .";
		_getch();
		mainst();
}
void student::searchStudent()
{
    system("cls");
    fstream file;
    string choice;
    int found = 0;
    file.open("studentData.txt", ios::in);
    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "-------------------------------------------------- Search Student ------------------------------------------------------" << endl;
    if (!file)
    {

        cout << "\n\t\t\tNo Data is Present... " << endl;
    }
    else
    {
        cout<<"Search Student By Id,Name or Age : ";
        getline(cin,choice);
            getline(file,stid,'*');
            getline(file,stname,'*');
            getline(file,stage,'\n');
        while (!file.eof())
        {

        if (choice == stid||choice == stname||choice == stage)
            {
            cout.setf(ios::left);
            cout<<setw(20) <<"          "
                <<setw(20) <<"Student Id"
                <<setw(30)<<"Student Name"
                <<setw(25)<<"Student's Age"<<endl;


            cout.setf(ios::left);
            cout<<setw(20) <<"          "
                <<setw(20) <<stid
                <<setw(30)<<stname
                <<setw(25)<<stage<<endl;

                found++;
            }
            getline(file,stid,'*');
            getline(file,stname,'*');
            getline(file,stage,'\n');
        }

        if (found == 0)
            {
                cout << "\n\t\t\t Student Not Found....\n";
            }



        file.close();
    }
cout<<"Press any key to continue . . .";
		_getch();
		mainst();
}
class issue{
    string search,bk_id,date,bkidi,bknamei,stidi,stnamei,nstname,nbkname,stname,stid,stage,bkid,bkname,bkauthor;
    fstream file,file1,bid,temp;
    public:
    void bookIssue();
    void showAllissue();
    void showallIssue();
    void modifyIssue();
    void searchIssue();
}objiss;
int mainIssue(){
      system("CLS");
      system("COLOR 70");
      cout<<"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++"<<endl;
      cout<<"                                          B O O K   I S S U E   S Y S T E M                                             "<<endl;
      cout<<"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++"<<endl<<endl<<endl;

    string choice;
    cout<<setw(35) <<"          "<<"----------------------------------"<<endl;
    cout<<setw(45) <<"          "<<"1-ISSUE BOOK"<<endl;
    cout<<setw(45) <<"          "<<"2-VIEW ALL ISSUED"<<endl;
    cout<<setw(45) <<"          "<<"3-MODIFY RECORD"<<endl;
    cout<<setw(45) <<"          "<<"4-SEARCH ISSUED BOOK"<<endl;
    cout<<setw(45) <<"          "<<"5-MAIN MENUE"<<endl;
    cout<<setw(45) <<"          "<<"6-Exit"<<endl;
    cout<<setw(35) <<"          "<<"----------------------------------"<<endl<<endl<<endl;

    cout<<setw(40) <<"          "<<"  Enter Your Choice : ";
    cin>>choice;
      system("CLS");

         if (choice=="1"){cin.ignore();system("COLOR C0");objiss.bookIssue();}
    else if (choice=="2"){cin.ignore();system("COLOR 10");objiss.showallIssue();}
    else if (choice=="3"){cin.ignore();system("COLOR 0C");objiss.modifyIssue();}
    else if (choice=="4"){cin.ignore();system("COLOR F0");objiss.searchIssue();}
    else if (choice=="5"){cin.ignore();system("COLOR FA");main();}
    else if (choice=="6"){exit(0);}
       else              {cout<<"Invalid Choice...!\n"; cout<<"Press any key to continue . . .";_getch();mainIssue();}


    return 0;
}
void issue::bookIssue()
{       system("cls");
    int found = 0,flag=0,trgt=0;
    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "--------------------------------------------------- ISSUE BOOKS --------------------------------------------------------" << endl;
    file.open("studentData.txt",ios::in);
    file1.open("bookData.txt", ios::in);

    if (!file | !file1)
    {
        cout << "\n\t\t\tNo Data is Present..";
        file.close();file1.close();
    }

    else
    {
        cout << "Enter Student Id : ";
        getline(cin,search);
     if(search=="exit"|search=="EXIT"|search=="Exit"){file.close();file1.close();mainIssue();}
    bid.open("bookIssue.txt",ios::in | ios::app | ios::out);
    temp.open("temp.txt", ios::app | ios::out);
    if (!bid | !temp)
    {
        cout << "\n\t\t\tNo Data is Present...";
        bid.close();temp.close();
    }
          getline(file,stid,'*');
          getline(file,stname,'*');
          getline(file,stage,'\n');
        while (!file.eof()){
            if (search == stid)
                { found++;nstname=stname;
                    cout<<"Enter book id : ";
                    getline(cin,bk_id);
          getline(file1,bkid,'*');
          getline(file1,bkname,'*');
          getline(file1,bkauthor,'\n');
           while (!file1.eof()){
             if (bk_id==bkid){flag++;nbkname=bkname;
          getline(bid,stidi,'*');
          getline(bid,stnamei,'*');
          getline(bid,bkidi,'*');
          getline(bid,bknamei,'*');
          getline(bid,date,'\n');
                while (!bid.eof()){
                 if(bk_id==bkidi) {trgt++;cout<<"Book Issued \n";}
               else if(bk_id!=bkidi){temp<<stidi<<"*"<<stnamei<<"*"<<bkidi<<"*"<<bknamei<<"*"<<date<<endl;}

          getline(bid,stidi,'*');
          getline(bid,stnamei,'*');
          getline(bid,bkidi,'*');
          getline(bid,bknamei,'*');
          getline(bid,date,'\n');
                 }}
            getline(file1,bkid,'*');
            getline(file1,bkname,'*');
            getline(file1,bkauthor,'\n');

                }

                }
            getline(file,stid,'*');
            getline(file,stname,'*');
            getline(file,stage,'\n');
}

    if (found == 0)
        {
            temp.close();
            bid.close();
            file1.close();
            file.close();
            cout << "\n\t\t\t Student ID Not Found....\n"<<"Press any key to continue . . .";_getch();bookIssue();

        }
    if (flag == 0)
        {
            temp.close();
            bid.close();
            file1.close();
            file.close();
            cout << "\n\t\t\t Book Not Found....\n"<<"Press any key to continue . . .";_getch();bookIssue();

        }
   if (trgt!=0){
            temp.close();
            bid.close();
            file1.close();
            file.close();
    remove("temp.txt");
            cout << "Press any key to continue . . .";_getch();bookIssue();
        }
  if (trgt==0){
             cout<<"Issued Date : "<<__DATE__<<endl;
               temp<<search<<"*"<<nstname<<"*"<<bk_id<<"*"<<nbkname<<"*"<<__DATE__<<endl;
            temp.close();
            bid.close();
            file1.close();
            file.close();

        remove("bookIssue.txt");
        rename("temp.txt","bookIssue.txt");
}

       }
    cout<<"Press any key to continue . . . .";
		_getch();
		mainIssue();
}
void issue :: showAllissue(){
    cout <<"\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<  "------------------------------------------------- All Issued Book's ----------------------------------------------------" << endl;
    bid.open("bookIssue.txt",ios :: in | ios::app | ios::out);
          getline(bid,stid,'*');
          getline(bid,stname,'*');
          getline(bid,bkid,'*');
          getline(bid,bkname,'*');
          getline(bid,date,'\n');

        cout<<"\n\n";
            cout.setf(ios::left);
            cout<<setw(10) <<"          "
                <<setw(20) <<"Student ID"
                <<setw(25) <<"Student Name"
                <<setw(10) <<"Book ID"
                <<setw(25) <<"Book Name"
                <<setw(20) <<"Date"<<endl;


    while(!bid.eof()){
            cout.setf(ios::left);
            cout<<setw(10) <<"          "
                <<setw(20) <<stid
                <<setw(25) <<stname
                <<setw(10) <<bkid
                <<setw(25) <<bkname
                <<setw(20) <<date<<endl;

          getline(bid,stid,'*');
          getline(bid,stname,'*');
          getline(bid,bkid,'*');
          getline(bid,bkname,'*');
          getline(bid,date,'\n');
    }
    bid.close();
}

void issue :: showallIssue(){
    cout <<"\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<  "------------------------------------------------- All Issued Book's ----------------------------------------------------" << endl;
    bid.open("bookIssue.txt",ios :: in | ios::app | ios::out);
          getline(bid,stid,'*');
          getline(bid,stname,'*');
          getline(bid,bkid,'*');
          getline(bid,bkname,'*');
          getline(bid,date,'\n');

        cout<<"\n\n";
            cout.setf(ios::left);
            cout<<setw(10) <<"          "
                <<setw(20) <<"Student ID"
                <<setw(25) <<"Student Name"
                <<setw(10) <<"Book ID"
                <<setw(25) <<"Book Name"
                <<setw(20) <<"Date"<<endl;

    while(!bid.eof()){
            cout.setf(ios::left);
            cout<<setw(10) <<"          "
                <<setw(20) <<stid
                <<setw(25) <<stname
                <<setw(10) <<bkid
                <<setw(25) <<bkname
                <<setw(20) <<date<<endl;

          getline(bid,stid,'*');
          getline(bid,stname,'*');
          getline(bid,bkid,'*');
          getline(bid,bkname,'*');
          getline(bid,date,'\n');
    }
    bid.close();
    cout<<"Press any key to continue . . .";
		_getch();
		mainIssue();
}

void issue::modifyIssue()
{       system("cls");
        showAllissue();
    string search;
    int found = 0;
    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "-------------------------------------------------- Modify Details ------------------------------------------------------" << endl;
    bid.open("bookIssue.txt", ios::in);
    if (!bid)
    {
        cout << "\n\t\t\tNo Data is Present..";
    }
    else
    {
        cout << "Enter Book Id : ";
        getline(cin,search);
         file1.open("temp.txt", ios::app | ios::out);
          getline(bid,stid,'*');
          getline(bid,stname,'*');
          getline(bid,bkid,'*');
          getline(bid,bkname,'*');
          getline(bid,date,'\n');
        while (!bid.eof())
        {
            if (search != bkid)
                {
                    file1<<stid<<"*"<<stname<<"*"<<bkid<<"*"<<bkname<<"*"<<date<<endl;
                }
 else
            {
                cout << "\n\t\t\tEnter Student ID : ";
                getline(cin,stid);
                cout << "\t\t\tEnter Student Name : ";
                getline(cin,stname);
                cout << "\n\t\t\tEnter Book ID : ";
                getline(cin,bkid);
                cout << "\t\t\tEnter Book Name : ";
                getline(cin,bkname);
                cout << "\t\t\tDate : ";
                getline(cin,date);

                file1<<stid<<"*"<<stname<<"*"<<bkid<<"*"<<bkname<<"*"<<date<<endl;
        found++;
            }
          getline(bid,stid,'*');
          getline(bid,stname,'*');
          getline(bid,bkid,'*');
          getline(bid,bkname,'*');
          getline(bid,date,'\n');
        }
        if (found == 0)
        {
            cout << "\n\t\t\t Book ID Not Found....\n";
        }
        file1.close();
        bid.close();
        remove("bookIssue.txt");
        rename("temp.txt", "bookIssue.txt");
    }
    cout<<"Press any key to continue . . .";
		_getch();
		mainIssue();
}
void issue::searchIssue()
{
    system("cls");
    string choice;
    int found = 0;
    bid.open("bookIssue.txt", ios::in);
    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "---------------------------------------------------- Search Book -------------------------------------------------------" << endl;
    if (!bid)
    {
        bid.close();
        cout << "\n\t\t\tNo Data is Present... " << endl;
    }
    else
    {
        cout<<"Search Issue By Id,Name or date : ";
        getline(cin,choice);
          getline(bid,stid,'*');
          getline(bid,stname,'*');
          getline(bid,bkid,'*');
          getline(bid,bkname,'*');
          getline(bid,date,'\n');
        while (!bid.eof())
        {
        if (choice == stid||choice == stname||choice == bkid||choice == bkname||choice == date)
            {
            cout.setf(ios::left);
            cout<<setw(10) <<"          "
                <<setw(10) <<"Book ID"
                <<setw(25) <<"Book Name"
                <<setw(20) <<"Student ID"
                <<setw(25) <<"Student Name"
                <<setw(20) <<"Date"<<endl;

            cout.setf(ios::left);
            cout<<setw(10) <<"          "
                <<setw(10) <<bkid
                <<setw(25) <<bkname
                <<setw(20) <<stid
                <<setw(25) <<stname
                <<setw(20) <<date<<endl;

                found++;
            }
          getline(bid,stid,'*');
          getline(bid,stname,'*');
          getline(bid,bkid,'*');
          getline(bid,bkname,'*');
          getline(bid,date,'\n');
        }

        if (found == 0)
            {
                cout << "\n\t\t\t Book Not Found....\n";
            }



        bid.close();
    }
cout<<"Press any key to continue . . .";
		_getch();
		mainIssue();
}

class menue{
    string stname,stid,stage,bkid,bkname,bkauthor,date,search,bk_id,nstid,depdate;
    fstream bid,nbid,temp;
    public:
    void bookDeposit();

}mnu;

void menue::bookDeposit()
{       system("cls");
    int found = 0,trgt = 0;
    cout << "\n------------------------------------------------------------------------------------------------------------------------" << endl;
    cout <<   "-------------------------------------------------- DEPOSIT BOOKS -------------------------------------------------------" << endl;

    bid.open("bookIssue.txt",ios::in);
   nbid.open("bookIssue.txt",ios::in);
    temp.open("temp.txt", ios::app | ios::out);
     if (!bid | !temp | !nbid)
    {
        cout << "\n\t\t\tNo Data is Present....";
        bid.close();temp.close();nbid.close();

    }
else
    {
        cout << "Enter Student Id : ";
        getline(cin,search);
   if(search=="exit"|search=="EXIT"|search=="Exit"){bid.close();nbid.close();temp.close();main();}
          getline(bid,stid,'*');
          getline(bid,stname,'*');
          getline(bid,bkid,'*');
          getline(bid,bkname,'*');
          getline(bid,date,'\n');
            while (!bid.eof() && found==0){
             if (search == stid && found==0)
                {   found++;nstid=stid;
                    cout<<"Enter book id : ";
                    getline(cin,bk_id);

          getline(nbid,stid,'*');
          getline(nbid,stname,'*');
          getline(nbid,bkid,'*');
          getline(nbid,bkname,'*');
          getline(nbid,date,'\n');
                while (!nbid.eof()){
                 if(bk_id!=bkid && nstid==stid || bk_id!=bkid && nstid!=stid || bk_id==bkid && nstid!=stid) {temp<<stid<<"*"<<stname<<"*"<<bkid<<"*"<<bkname<<"*"<<date<<endl;}
                 else if(nstid==stid && bk_id==bkid){trgt++; depdate=date;}
          getline(nbid,stid,'*');
          getline(nbid,stname,'*');
          getline(nbid,bkid,'*');
          getline(nbid,bkname,'*');
          getline(nbid,date,'\n');
            }
                }
          getline(bid,stid,'*');
          getline(bid,stname,'*');
          getline(bid,bkid,'*');
          getline(bid,bkname,'*');
          getline(bid,date,'\n');
               }


    if (found == 0)
        {
        temp.close();
        bid.close();
        nbid.close();

            cout << "\n\t\t\t Book's Have Not Been Issued To Student....\n"<<"Press any key to continue . . .";_getch();bookDeposit();

        }

  if (trgt==0){
        temp.close();
        bid.close();
        nbid.close();

        remove("temp.txt");
            cout << "\n\t\t\t Student has borrowed another book....\n"<<"Press any key to continue . . .";_getch();bookDeposit();

              }
  if (trgt!=0){
      system("cls");
       diffDates(convertStringDate(depdate),convertStringDate(__DATE__));
        cout << "\n\t\t\t\t\tSuccessfully Deposited Book\n";
    }
        temp.close();
        bid.close();
        nbid.close();



        remove("bookIssue.txt");
        rename("temp.txt","bookIssue.txt");


    }
    cout<<"Press any key to continue . . . .";
		_getch();
		main();
}
void diffDates(int date1,int date2) {
    // Example dates in YYYYMMDD format


    // Convert YYYYMMDD to std::tm structure for date1
    tm tm1 = {};
    tm1.tm_year = date1 / 10000 - 1900;
    tm1.tm_mon = (date1 / 100 % 100) - 1;
    tm1.tm_mday = date1 % 100;

    // Convert YYYYMMDD to std::tm structure for date2
    tm tm2 = {};
    tm2.tm_year = date2 / 10000 - 1900;
    tm2.tm_mon = (date2 / 100 % 100) - 1;
    tm2.tm_mday = date2 % 100;

    // Calculate the time difference in seconds
    time_t time1 = mktime(&tm1);
    time_t time2 = mktime(&tm2);
    double difference = difftime(time2, time1);

    // Convert seconds to days
    int daysDifference = static_cast<int>(difference) / (60 * 60 * 24);

    // Output the result
    cout << "\n\n\t\t\t\t\tBook was issued for : " << daysDifference << " days\n" << endl;
    int fee;
     if (daysDifference>15){fee=(daysDifference-15)*10;cout<<"\t\t\t\t\t\tFee :: Rs."<<fee<<endl;}
        else{cout<<"\t\t\t\t\t\tNo Fee"<<endl;}
}

int convertStringDate(string date){
istringstream ss(date); // create an istringstream object from the date string
string month, day, year; // declare variables to store the month, day, and year
getline(ss, month, ' '); // read the month until a space is encountered
ss >> ws; // discard any leading whitespace
getline(ss, day, ' '); // read the day until a space is encountered
getline(ss, year); // read the year until the end of the stream
int month_num; // declare a variable to store the month number
     if (month == "Jan") month_num = 1; // assign the month number according to the month name
else if (month == "Feb") month_num = 2;
else if (month == "Mar") month_num = 3;
else if (month == "Apr") month_num = 4;
else if (month == "May") month_num = 5;
else if (month == "Jun") month_num = 6;
else if (month == "Jul") month_num = 7;
else if (month == "Aug") month_num = 8;
else if (month == "Sep") month_num = 9;
else if (month == "Oct") month_num = 10;
else if (month == "Nov") month_num = 11;
else if (month == "Dec") month_num = 12;
int result = stoi(year) * 10000 + month_num * 100 + stoi(day); // construct the integer from the year, month, and day

    return result;
}
int main(){
 system("CLS");
      system("COLOR 70");
      cout<<"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++"<<endl;
      cout<<"                               L I B R A R Y   M A N A G E M E N T   S Y S T E M                                        "<<endl;
      cout<<"++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++"<<endl<<endl<<endl;

    string choice;
    cout<<setw(35) <<"          "<<"----------------------------------"<<endl;
    cout<<setw(45) <<"          "<<"1-BOOK MANAGEMENT"<<endl;
    cout<<setw(45) <<"          "<<"2-STUDENT MANAGEMENT"<<endl;
    cout<<setw(45) <<"          "<<"3-BOOK ISSUE"<<endl;
    cout<<setw(45) <<"          "<<"4-BOOK DEPOSIT"<<endl;
    cout<<setw(45) <<"          "<<"5-EXIT"<<endl;
    cout<<setw(35) <<"          "<<"----------------------------------"<<endl<<endl<<endl;

    cout<<setw(40) <<"          "<<"  Enter Your Choice : ";
    cin>>choice;
      system("CLS");

         if (choice=="1"){cin.ignore();mainbk();}
    else if (choice=="2"){cin.ignore();mainst();}
    else if (choice=="3"){cin.ignore();mainIssue();}
    else if (choice=="4"){cin.ignore();system("COLOR F0");mnu.bookDeposit();}
    else if (choice=="5"){exit(0);}
       else              {cout<<"Invalid Choice...!\n"; cout<<"Press any key to continue . . .";_getch();main();}


    return 0;
}
