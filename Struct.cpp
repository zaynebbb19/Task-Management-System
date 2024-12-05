#include<iostream>
#include<windows.h>
#include<iomanip>
#include<fstream>
#include<conio.h>
#include<cctype>         //when we define function in that case, struct name along with identifier
using namespace std;    //when we call function only identifier/variable
struct credential      //custom data type
{
    string user;
    string pass;
    string role;
};
struct personal
{
    string personaltasks;
    string personaltaskdate;
    int personaltaskpriorities;
    string personaltaskstatus;
    string personaltasksUsernames;
};
struct office
{
    string officetasks;
    string officetaskdate;
    int officetaskpriorities;
    string officetasksstatus;
    string officetasksUsernames;
};
struct custom
{
    string teamtittle;
    string teamdescription;
    int noOfmember;
    string teamUsernames;
};
struct meeting
{
    string officemeetings;
    string meetingtittle;
    string meetingdate;
    string meetingtime;
    string venue;
    string day;
    string officemeetingUsernames;
};
struct reminder
{
    string reminders;
    string reminderUsernames;
};
struct note
{
    string officenotes;
    string officenotesUsernames;
};
void showCustomMenu(string& signedInusers,custom customsArray[], custom entry, int &teamcounter);
void showOfficeMenu(string& signedInusers, int &officetaskcounter, office officeArray[], office data, meeting meetingsArray[], meeting feed, note notesArray[], note para,int &officenotescounter, int &officemeetingcounter);
void Officetaskstatus(office officeArray[], string& signedInusers, int &officetaskcounter,  meeting meetingsArray[], int &officemeetingcounter, note notesArray[], int &officenotescounter);
void printofficeoverduetask(office officeArray[], string& signedInusers, int &officetaskcounter);
void printofficecompletedtask(office officeArray[], string& signedInusers, int &officetaskcounter);
void printofficenotes(note notesArray[], string& signedInusers, int &officenotescounter);
void printofficemeeting( string& signedInusers, int &officemeetingcounter, meeting meetingsArray[]);
void printofficetask(office officeArray[],  string& signedInusers, int &officetaskcounter);
void officetaskmanage(string& signedInusers, int &officetaskcounter, office officeArray[], office data, meeting meetingsArray[], meeting feed, note notesArray[], note para,int &officenotescounter, int &officemeetingcounter);
void timetable();
void showPersonalUseMenu(string& signedInusers, int& personaltaskcounter,personal personalsArray[], reminder remindersArray[], int& remindercounter, reminder intake);
void ViewPersonaltaskstatus(string& signedInusers, int& personaltaskcounter,personal personalsArray[], reminder remindersArray[], int& remindercounter, reminder intake);
void printPersonaltask(personal personalsArray[], string& signedInusers, int &personaltaskcounter);
void printPersonalcompletedtask(personal personalsArray[], int &personaltaskcounter, string& signedInusers);
void printPersonaloverduetask(personal personalsArray[], int &personaltaskcounter, string& signedInusers);
void printreminder(reminder remindersArray[], string& signedInusers, int &remindercounter);
void personaltaskmanage(string& signedInusers, int& personaltaskcounter,personal personalsArray[], reminder remindersArray[], int& remindercounter, reminder intake);
void delofficetask(int &officetaskcounter, office officeArray[], string& signedInusers);
bool delofficetaskfromfile(int index, int &officetaskcounter, office officeArray[]);
void delofficetaskfromarrays(int index, int &officetaskcounter, office officeArray[]);
void officecompletedtask(int &officetaskcounter, office officeArray[], string& signedInusers);
void officeoverduetask(int &officetaskcounter, office officeArray[], string& signedInusers);
bool updateofficetaskInfile(int &officetaskcounter, office officeArray[]);
void addofficetask(office officeArray[], office data, string &signedInusers,  int &officetaskcounter);
bool loadOfficetaskFromFile(int &officetaskcounter, office officeArray[]);
bool writeOfficetaskInfile(office data);
void addtaskToOfficearrays(office officeArray[], office data, int &officetaskcounter);
string officetaskduedate();
void changeofficetaskpriority(office officeArray[], int &officetaskcounter);
bool changeofficetaskpriorityfromfile(office officeArray[], int &officetaskcounter);
int officetaskpriority();
void searchofficetask(int &officetaskcounter,  string& signedInusers,office officeArray[]); 
bool writeCredentialsInfile(credential input);
bool loadPersonaltaskFromFile(personal personalsArray[], int &personaltaskcounter);
void addpersonaltask( string &signedInusers, int &personaltaskcounter, personal personalsArray[]);
int getofficetaskIndex(int taskNumber, string &signedInusers, int &officetaskcounter, office officeArray[]);
void team(string& signedInusers,custom customsArray[], custom entry, int &teamcounter);
int teammemberInput();
void addteamsInarrays(custom entry, custom customsArray[], int &teamcounter);
bool loadteamsFromFile(custom customsArray[], custom entry, int &teamcounter);
bool writeteamsInFile(custom entry);
void officemeeting(string &signedInusers, meeting meetingsArray[], meeting feed, int &officemeetingcounter);
bool loadMeetingsFromFile(meeting meetingsArray[], int &officemeetingcounter);
bool writeMeetingsInfile(meeting feed);
void addMeetingsIntoarrays(meeting meetingsArray[], meeting feed, int &officemeetingcounter);
string meetingtimeInput();
void officeNoteInput(string& signedInusers, note notesArray[], note para, int &officenotescounter);
bool loadnotesFromFile(note notesArray[], int &officenotescounter);
void addnotesInarrays(note notesArray[], note para, int &officenotescounter);
bool writenotesInfile( note para);
bool writePersonaltaskInfile(personal value);
void addtaskToPersonalarrays(personal personalsArray[], personal value, int &personaltaskcounter);
void addCredentialsToarrays(credential credentialsArray[], credential input, int &credentialscounter);
void delpersonaltask(int &personaltaskcounter, personal personalsArray[], string& signedInusers);
void delpersonaltaskfromarrays(int index, personal personalsArray[], int &personaltaskcounter);
void searchpersonaltask(int &personaltaskcounter, personal personalsArray[], string& signedInusers);
void feedback();
void completedpersonaltask(int &personaltaskcounter, personal personalsArray[], string &signedInusers);
void overduepersonaltask(int &personaltaskcounter, personal personalsArray[],string &signedInusers);
bool updatepersonaltaskInfile(int &personaltaskcounter, personal personalsArray[]);
int getpersonaltaskIndex(int taskNumber, string &signedInusers, int &personaltaskcounter, personal personalsArray[]);
void Reminder(string& signedInusers, reminder intake, reminder remindersArray[],int &remindercounter);
bool loadremindersFromFile(reminder remindersArray[], int &remindercounter);
void addremindersInarrays(reminder remindersArray[], reminder intake, int &remindercounter);
bool writeremindersInfile(reminder intake);
void changepersonaltaskpriority(int &personaltaskcounter, personal personalsArray[]);
bool changepersonaltaskpriorityfromfile(int &personaltaskcounter, personal personalsArray[]);
bool delpersonaltaskfromfile(int index, personal personalsArray[], int &personaltaskcounter);
int personaltaskpriority(int &personaltaskcounter, personal &value);
string personaltaskduedate(string &signedInusers, personal &value, int &personaltaskcounter);
string dateInput();
bool isPositiveNumber(string input);
bool isCharADigit(char value);
void header();
int menu();
void showCustomMenu(string& signedInusers,custom customsArray[], custom entry, int &teamcounter);
void showOfficeMenu(string& signedInusers, int &officetaskcounter, office officeArray[], office data, meeting meetingsArray[], meeting feed, note notesArray[], note para,int &officenotescounter, int &officemeetingcounter) ;
void showPersonalUseMenu(string& signedInusers, int& personaltaskcounter,personal personalsArray[], reminder remindersArray[], int& remindercounter, reminder intake);
void personalheader();
void officeheader();
void officeheader();
string usernameInput();
string passwordInput();
string roleInput();
bool isFirstAlphabetCapital(string input);
bool isAlphabetOnly(string input);
void addCredentialsToarrays(credential credentialsArray[], credential input, int &credentialscounter);
bool writeCredentialsInfile(credential input);
string credentialvalidator(string username, string password, string &signedInusers);
bool loadCredentionalsFromFile(credential credentialsArray[], int &credentialscounter);
int main()
{
    string signedInusers="";
    int credentialscounter=0;
    int personaltaskcounter = 0;
    int officetaskcounter = 0;
    int officenotescounter = 0;
    int officemeetingcounter = 0;
    int teamcounter = 0;
    int remindercounter=0;
   
    credential credentialsArray[100];
    personal personalsArray[100];
    office officeArray[100];
    custom customsArray[100];
    meeting meetingsArray[100];
    reminder remindersArray[100];
    note notesArray[100];

    credential input;  // struct name + variable
    personal value;
    office data;
    meeting feed;
    custom entry;
    reminder intake;
    note para;


     if (!loadCredentionalsFromFile(credentialsArray, credentialscounter))
    {
        cout << "cannot find/open Credentials File" << endl;
        getch();
        return 0;
    }
    if (!loadPersonaltaskFromFile(personalsArray,personaltaskcounter))
    {
        cout << "cannot load personal task from the file" << endl;
        getch();
        return 0;
    }
    if (!loadremindersFromFile(remindersArray, remindercounter))
    {
        cout << "cannot load reminders from the file" << endl;
        getch();
        return 0;
    }
    if (!loadOfficetaskFromFile(officetaskcounter,  officeArray))
    {
        cout << "cannot load Office task from the file" << endl;
        getch();
        return 0;
    }
    if (!loadnotesFromFile(notesArray, officenotescounter))
    {
        cout << "cannot load notes from the file" << endl;
        getch();
        return 0;
    }
    if (!loadteamsFromFile(customsArray, entry, teamcounter))
    {
        cout << "cannot load teams from the file" << endl;
        getch();
        return 0;
    }
    if (!loadMeetingsFromFile(meetingsArray, officemeetingcounter))
    {
        cout << "cannot load meetings from the file" << endl;
        getch();
        return 0;
    }
    system("color 0B");
    while(true){
    system("cls");
        header();
        int choice = menu();
        if (choice == 1)
        {
            int usize = 0, psize = 0;
            if (credentialscounter >= 100)
            {
                cout << "User capacity reached. Cannot sign up more users.";
            }
            else
            {
                input.user = usernameInput();
                input.pass = passwordInput();
                input.role = roleInput();
                addCredentialsToarrays( credentialsArray ,input, credentialscounter);
                if (!writeCredentialsInfile(input))
                {
                    cout << "Error Signingup!";
                    cout << endl;
                    cout << "File not found!" << endl;
                }
                cout << "sign up successfull! ";
                getch();
            }
        }
        else if (choice== 2)
        {
            string username;
            string password;
            cin.ignore();
            cout << "Enter username: ";
            getline(cin, username);
            cin.ignore();
            cout << "Enter password: ";
            cin >> password;
            string role = credentialvalidator(username, password, signedInusers);

            if (role == "personal" || role == "Personal")
            {
                showPersonalUseMenu( signedInusers, personaltaskcounter,personalsArray, remindersArray,remindercounter, intake);
            }

            else if (role == "office" || role == "Office")
            {
                showOfficeMenu( signedInusers,officetaskcounter,  officeArray, data,  meetingsArray,  feed, notesArray, para,officenotescounter,officemeetingcounter);
            }
            else if (role == "custom" || role == "Custom")
            {
                showCustomMenu(signedInusers,customsArray, entry, teamcounter);
            }
            else
            {
                cout << "Invalid role! Please enter a valid role." << endl;
                getch();
            }
        }
        else if (choice == 3)
        {
            cout << "Thank you for using our application!";
            getch();
            break;
        }
        else
        {
            cout << "Invalid input!";
        }
        }
         return 0;
    }
    bool loadCredentionalsFromFile(credential credentialsArray[], int &credentialscounter)
{
    credential input;
    ifstream infile;
    infile.open("Users.txt", ios::in);
    if (!infile.is_open())
    {
        cout << "Error in opening file.";
        return false;
    }
    string line;
    while (getline(infile, line))
    {
        int pos = line.find(',');
        int pos2 = line.find(',', pos + 1);
        if (pos == string::npos || pos2 == string::npos)
        {
            continue;
        }
        input.user = line.substr(0, pos);
        input.pass = line.substr(pos + 1, pos2 - pos - 1);
        input.role = line.substr(pos2 + 1);

        credentialsArray[credentialscounter]=input;
        credentialscounter++;
    }

    infile.close();
    return true;
}
string credentialvalidator(string username, string password, string &signedInusers)
{
    credential input;
    ifstream infile;
    infile.open("Users.txt");
    if (!infile.is_open())
    {
        cout << "Error in opening file.";
    }
    bool match = false;
    string line;
    while (getline(infile, line))
    {
        int pos = line.find(',');
        int pos2 = line.find(',', pos + 1);
       
        if (pos == string::npos || pos2 == string::npos)
        {
            continue;
        }
        input.user = line.substr(0, pos);
        input.pass = line.substr(pos + 1, pos2 - pos - 1);
        input.role = line.substr(pos2 + 1);
        if (input.user == username && input.pass == password)
        {
            match = true;
            signedInusers = username;
            infile.close();
            return input.role;
        }
    }
    infile.close();
    return "";
}  

string usernameInput()
{
    string user;
    while (true)
    {
        cin.ignore();
        cout << "Enter username: ";
        getline(cin, user);
        if (user.empty())
        {
            cout << "Input cannot be empty";
            getch();
        }
        else if (user.length() >= 3 && isAlphabetOnly(user) && isFirstAlphabetCapital(user))
        {
            break;
        }
        cout << "Invalid username! Please enter a valid userame (alphabets only,first letter capital, length is at least 3)" << endl;
    }
    return user;
}
string passwordInput()
{
    string pass;
    while (true)
    {
        cin.ignore();
        cout << "Enter password: ";
        getline(cin, pass);
        if (pass.empty())
        {
            cout << "Input cannot be empty";
            getch();
        }
        else if (pass.length() >= 8)
        {
            break;
        }
        cout << "Invalid password! Please enter a valid password(length is at least 8)" << endl;
    }
    return pass;
}
string roleInput()
{
    string role;
    while (true)
    {
        cout << "Enter role: ";
        getline(cin, role);
        if (role == "personal" || role == "office" || role == "custom" || role == "Personal" || role == "Office" || role == "Custom")
        {
            return role;
        }
        cout << "Invalid input. Please enter a valid role." << endl;
    }
}
bool isFirstAlphabetCapital(string input)
{
    if (isupper(input[0]))
    {
        return true;
    }
    return false;
}
bool isAlphabetOnly(string input)
{
    if (input.empty())
    {
        return false;
    }
    for (int i = 0; i < input.length(); i++)
    {
        if (!isalpha(input[i]))
        {
            return false;
        }
    }
    return true;
}
bool isCharADigit(char value)
{
    if (value >= '0' && value <= '9')
    {
        return true;
    }
    else
    {
        return false;
    }
}
bool isPositiveNumber(string input)
{
    for (int i = 0; i < input.length(); i++)
    {
        if (!isCharADigit(input[i]))
        {
            return false;
        }
    }
    return true;
}

string dateInput()
{
    string input = "";

    while (true)
    {
        cin.ignore();
        cout << "Enter due date(DD-MM-YYYY): ";
        getline(cin, input);
        if (input.empty())
        {
            cout << "Input cannot be empty";
            getch();
        }
        bool isvalid = true;
        int hyphencount = 0;
        for (char c : input)
        {
            if (c == '-')
            {
                hyphencount++;
            }
        }
        if (hyphencount != 2)
        {
            continue;
        }
        else
        {
            int hyphenpos1 = input.find('-');
            int hyphenpos2 = input.find('-', hyphenpos1 + 1);
            if (hyphenpos1 == string::npos || hyphenpos1 == 0 || hyphenpos1 == input.length() - 1)
            {
                continue;
            }
            if (hyphenpos2 == string::npos || hyphenpos2 == 0 || hyphenpos2 == input.length() - 1)
            {
                continue;
            }
            string dayStr = input.substr(0, hyphenpos1);
            string monthStr = input.substr(hyphenpos1 + 1, hyphenpos2 - hyphenpos1 - 1);
            string yearStr = input.substr(hyphenpos2 + 1);

            if (!isPositiveNumber(dayStr) || !isPositiveNumber(monthStr) || !isPositiveNumber(yearStr))
            {
                cout << "Date contains invalid numeric values!" << endl;
                continue;
            }

            int day = stoi(dayStr);
            int month = stoi(monthStr);
            int year = stoi(yearStr);

            if (day < 1 || day > 31 || month < 1 || month > 12 || year < 1)
            {
                cout << "Invalid date values! Day should be 1-31, month 1-12, and year > 0." << endl;
                continue;
            }
            return input;
        }
    }
}
string personaltaskduedate(string &signedInusers, personal &value, int &personaltaskcounter)
{
    value.personaltasksUsernames=signedInusers;

    value.personaltaskdate = dateInput();

    return value.personaltaskdate;
}
void header()
{
    cout << "                         ----------------------------------------------------------------------" << endl;
    cout << "                                            _____         _    _  __                           " << endl;
    cout << "                                           |_   _|_ _ ___| | _(_)/ _|_   _                     " << endl;
    cout << "                                             | |/ _` / __| |/ / | |_| | | |                    " << endl;
    cout << "                                             | | (_|\\__\\   <| |  _| |_| |                    " << endl;
    cout << "                                             |_|\\__,___/_|\\_\\_|_| \\__,|                    " << endl;
    cout << "                                                                     |___/                     " << endl;
    cout << "                         ----------------------------------------------------------------------" << endl;
    cout << "                                                     seize your day                            " << endl;
}
void personalheader()
{
    cout << "                                       ________________                 " << endl;
    cout << endl;
    cout << "                                 Welcome to Personal dashboard" << endl;
    cout << "                                       _________________                 " << endl;
    cout << endl;
}
void officeheader()
{
    cout << "                                       ________________" << endl;
    cout << endl;
    cout << "                                  Welcome to Office dashboard" << endl;
    cout << "                                       _________________" << endl;
}
void customheader()
{
    cout << "                                        ________________" << endl;
    cout << endl;
    cout << "                                  Welcome to Custom dashboard" << endl;
    cout << "                                        _________________" << endl;
}
int menu()
{
    int input = 0;
    cout << endl;
    cout << endl;
    cout << "            How would you like to organize your day? Choose an option below to get started:" << endl;
    cout << endl;
    cout << "1. Sign up" << endl;
    cout << "2. Sign in" << endl;
    cout << "3. Exit" << endl;
    cout << endl;
    cout << setw(35) << "Enter input to proceed: ";
    cin >> input;
    return input;
}
int personaltaskpriority(int &personaltaskcounter, personal &value)
{
    int newindex = 0;
    string index = "";
    while (true)
    {
        cout << "Enter your priority: ";
        cin.ignore();
        getline(cin, index);
        if (index.empty())
        {
            cout << "Input cannot be empty";
            getch();
        }
        else if (isPositiveNumber(index))
        {
            newindex = stoi(index);
            if (newindex > 0)
            {
                value.personaltaskpriorities= newindex;
                return newindex;
            }
            else
            {
                cout << "Input must be non negative integer! ";
                getch();
            }
        }
        else
        {
            cout << "Invalid input!";
            getch();
        }
    }
}
bool delpersonaltaskfromfile(int index, personal personalsArray[], int &personaltaskcounter)
{
    ofstream outfile;
    outfile.open("Personal.txt", ios::out);
    if (!outfile.is_open())
    {
        cout << "Error in opening file." << endl;
        return false;
    }

    for (int i = 0; i < personaltaskcounter; i++)
    {
        outfile<< personalsArray[i].personaltasks<<",";
        // outfile << personaltasks[i] << ",";
        outfile << personalsArray[i].personaltaskdate << ",";
        outfile << personalsArray[i].personaltaskpriorities << ",";
        outfile << personalsArray[i].personaltasksUsernames<< endl;
    }

    outfile.close();
    return true;
}
bool changepersonaltaskpriorityfromfile(int &personaltaskcounter, personal personalsArray[])
{
    ofstream outfile;
    outfile.open("Personal.txt", ios::out);
    if (!outfile.is_open())
    {
        cout << "error in opening file";
        return false;
    }
    for (int i = 0; i < personaltaskcounter; i++)
    {
        outfile << personalsArray[i].personaltaskpriorities<< ",";
        outfile << personalsArray[i].personaltasks << ",";
        outfile << personalsArray[i].personaltaskdate << ",";
        outfile << personalsArray[i].personaltasksUsernames;
    }
    outfile.close();
    return true;
}
void changepersonaltaskpriority(int &personaltaskcounter, personal personalsArray[])
{
    int changepriority;
    int taskindex = 0;
    string newpriority;

    cout << "Enter the number of the task whose priority you want to change: ";
    cin >> taskindex;

    if (taskindex <= 0 || taskindex > personaltaskcounter)
    {
        cout << "Invalid task number!" << endl;
        return;
    }

    while (true)
    {
        cout << "Enter new priority: ";
        cin.ignore();
        getline(cin, newpriority);

        // Check for empty input
        if (newpriority.empty())
        {
            cout << "Input cannot be empty." << endl;
            cin.get();
            continue;
        }

        if (isPositiveNumber(newpriority))
        {
            changepriority = stoi(newpriority);

            if (changepriority > 0)
            {

                personalsArray[taskindex-1].personaltaskpriorities = changepriority;

                if (!changepersonaltaskpriorityfromfile(personaltaskcounter, personalsArray))
                {
                    cout << "Error in updating the file." << endl;
                }
                else
                {
                    cout << "Priority updated successfully!" << endl;
                }

                break;
            }
            else
            {
                cout << "Priority must be a positive integer!" << endl;
                cin.get();
            }
        }
        else
        {
            cout << "Invalid input! Please enter a valid number for the priority." << endl;
            cin.get();
        }
    }
}
bool writeremindersInfile(reminder intake)
{
    ofstream outfile;
    outfile.open("reminders.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "error in writing in file";
        return false;
    }
    outfile << intake.reminders<< "," <<intake.reminderUsernames;

    outfile.close();
    return true;
}
void addremindersInarrays(reminder remindersArray[], reminder intake, int &remindercounter)
{
    remindersArray[remindercounter]=intake;
    remindercounter++;
}
bool loadremindersFromFile(reminder remindersArray[], int &remindercounter)
{
    reminder intake;
    ifstream infile;
    infile.open("reminders.txt");
    if (!infile.is_open())
    {
        perror("Error opening file");
        cout << "Error in loading reminders from the file.";
        return false;
    }
    string line;
    while (getline(infile, line))
    {
        int pos = line.find(',');
        if (pos == string::npos)
        {
            cout << "Invalid format in file, skipping line: " << line << endl;
            continue;
        }

        intake.reminders = line.substr(0, pos);
        intake.reminderUsernames = line.substr(pos + 1);

        remindersArray[remindercounter]=intake;

        // reminders[remindercounter] = filereminder;
        // reminderUsernames[remindercounter] = fileusername;

        remindercounter++;
    }
    infile.close();
    return true;
}
void Reminder(string& signedInusers, reminder intake, reminder remindersArray[],int &remindercounter)
{
   
    while (true)
    {
        intake.reminderUsernames = signedInusers;
        intake.reminders;
        char proceed = ' ';

        cout << "Enter reminder: ";
        getline(cin, intake.reminders);

        while (intake.reminders.empty())
        {
            cout << "Input cannot be empty. Please enter a valid reminder." << endl;
            getline(cin, intake.reminders );
        }

        addremindersInarrays( remindersArray, intake, remindercounter);
        if (!writeremindersInfile(intake))
        {
            cout << "Error writing reminder to file." << endl;
            continue;
        }
        cout << "Reminder added successfully!" << endl;

        cout << "Do you want to add more reminders? (Y/N): ";
        cin >> proceed;
        cin.ignore();

        if (proceed == 'N' || proceed == 'n')
        {
            return;
        }
        else if (proceed != 'Y' && proceed != 'y')
        {
            cout << "Invalid input. Please enter Y or N." << endl;
        }
    }
}
int getpersonaltaskIndex(int taskNumber, string &signedInusers, int &personaltaskcounter, personal personalsArray[])
{
    int taskCounter = 0;

    for (int i = 0; i < personaltaskcounter; i++)
    {
        if (personalsArray[i].personaltasksUsernames== signedInusers)         //value.personaltaskusernames
        {
            if (taskCounter == taskNumber)
            {
                return i;
            }
            taskCounter++;
        }
    }
    return -1;
}
bool updatepersonaltaskInfile(int &personaltaskcounter, personal personalsArray[])
{
    ofstream outfile;
    outfile.open("Personal.txt", ios::out);
    if (!outfile.is_open())
    {
        cout << "error in opening";
        return false;
    }
    for (int i = 0; i < personaltaskcounter; i++)
    {
        outfile << personalsArray[i].personaltaskpriorities << ",";
        outfile << personalsArray[i].personaltasks << ",";
        outfile << personalsArray[i].personaltaskdate<< ",";
        outfile << personalsArray[i].personaltaskstatus << ",";
        outfile << personalsArray[i].personaltasksUsernames;
    }
    outfile.close();
    return true;
    getch();
}
void overduepersonaltask(int &personaltaskcounter, personal personalsArray[],string &signedInusers)
{

    int taskindex2 = 0;
    cout << "Enter the number of task you want to shift in over dues: ";
    cin >> taskindex2;
    taskindex2--;
    if (taskindex2 < 0 || taskindex2 >= personaltaskcounter)
    {
        cout << "Invalid input";
        return;
    }
    int index = getpersonaltaskIndex(taskindex2, signedInusers, personaltaskcounter, personalsArray);
    if (index == -1)
    {
        cout << "Invalid input";
        return;
    }
   personalsArray[index].personaltaskstatus= "overdue";
    if (!updatepersonaltaskInfile(personaltaskcounter, personalsArray))
    {
        cout << "error in updating file";
    }
    cout << "Task successfully moved to overdues!" << endl;
}
void completedpersonaltask(int &personaltaskcounter, personal personalsArray[], string &signedInusers)
{
    int taskindex2 = 0;
    cout << "Enter the number of task you want to shift in completed: ";
    cin >> taskindex2;
    taskindex2--;
    if (taskindex2 < 0 || taskindex2 >= personaltaskcounter)
    {
        cout << "Invalid input";
        return;
    }
    int index = getpersonaltaskIndex(taskindex2, signedInusers, personaltaskcounter, personalsArray);
    if (index == -1)
    {
        cout << "Invalid input";
        return;
    }
    personalsArray[index].personaltaskstatus= "completed";
    if (!updatepersonaltaskInfile(personaltaskcounter, personalsArray))
    {
        cout << "error in updating file";
    }
    cout << "Task successfully moved to completed!" << endl;
}
void feedback()
{
    string para = "";
    cout << "Please enter your feedback: ";
    getline(cin, para);

    while (para.empty())
    {
        cout << "Feedback cannot be empty. Please enter your feedback: ";
        getline(cin, para);
    }

}
void searchpersonaltask(int &personaltaskcounter, personal personalsArray[], string& signedInusers)
{
    if (personaltaskcounter == 0)
    {
        cout << "No tasks available" << endl;
        getch();
        return;
    }
    int sear;
    cout << "Enter the number of task you want to search: ";
    cin >> sear;
    bool taskFound = false;
    cout << left << setw(30) << "Task" << setw(15) << "Date" << setw(10) << "Priority" << endl;
    cout << "-----------------------------------------------------------------" << endl;
    for (int i = 0; i < personaltaskcounter; i++)
    {
        if (personalsArray[i].personaltaskpriorities == sear)
        {
            if (personalsArray[i].personaltasksUsernames == signedInusers)
            {
                cout << left << setw(30) << personalsArray[i].personaltasks<< setw(15) << personalsArray[i].personaltaskdate << setw(10) << personalsArray[i].personaltaskpriorities << endl;
                taskFound = true;
                getch();
                return;
            }
        }
    }
    if (!taskFound)
    {
        cout << "Task not found for the active user!" << endl;
    }
}
void delpersonaltaskfromarrays(int index, personal personalsArray[], int &personaltaskcounter)
{
    for (int i = index; i < personaltaskcounter - 1; i++)
    {
        personalsArray[i]=personalsArray[i+1];
    }
    personaltaskcounter--;
}
void delpersonaltask(int &personaltaskcounter, personal personalsArray[], string& signedInusers)
{
    // personal value;
    if (personaltaskcounter == 0)
    {
        cout << "No tasks available" << endl;
        getch();
        return;
    }

    int dot = 0;
    cout << "Enter the number of the task you want to delete: ";
    cin >> dot;
    dot = dot - 1;

    if (dot < 0 || dot >= personaltaskcounter)
    {
        cout << "Invalid input!" << endl;
        return;
    }

    int index = getpersonaltaskIndex(dot, signedInusers, personaltaskcounter, personalsArray);
    delpersonaltaskfromarrays(index, personalsArray, personaltaskcounter);
    if (!delpersonaltaskfromfile(index, personalsArray, personaltaskcounter))
    {
        cout << "Error in deleting task from file" << endl;
        return;
    }

    cout << "Task deleted successfully!" << endl;
}

void addCredentialsToarrays(credential credentialsArray[], credential input, int &credentialscounter)
{
    credentialsArray[credentialscounter]=input;
    credentialscounter++;

    cout << "Credentials added successfully." << endl;
}
void addtaskToPersonalarrays(personal personalsArray[], personal value, int &personaltaskcounter)
{
    personalsArray[personaltaskcounter]=value;
    personaltaskcounter++;
}
bool writePersonaltaskInfile(personal value)
{
    ofstream outfile;
    outfile.open("Personal.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "Error in opening file.";
        return false;
    }
    outfile <<value. personaltaskpriorities << "," << value.personaltasks << "," << value.personaltaskdate<< "," << value.personaltaskstatus << "," << value.personaltasksUsernames << endl;
    outfile.close();
    return true;
}
bool writenotesInfile( note para)
{
    ofstream outfile;
    outfile.open("Notes.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "error in writing in file";
        return false;
    }
    outfile << para.officenotes << "," <<para.officenotesUsernames;

    outfile.close();
    return true;
}
void addnotesInarrays(note notesArray[], note para, int &officenotescounter)
{
    notesArray[officenotescounter]=para;
    officenotescounter++;
}
bool loadnotesFromFile(note notesArray[], int &officenotescounter)
{
    note para;
    ifstream infile;
    infile.open("Notes.txt");
    if (!infile.is_open())
    {
        perror("Error opening file");
        cout << "Error in loading notes from the file.";
        return false;
    }
    string line;
    while (getline(infile, line))
    {
        int pos = line.find(',');
        if (pos == string::npos)
        {
            cout << "Invalid format in file, skipping line: " << line << endl;
            continue;
        }

        para.officenotes = line.substr(0, pos);
        para.officenotesUsernames = line.substr(pos + 1);

        notesArray[officenotescounter]=para;
        officenotescounter++;
    }
    infile.close();
    return true;
}
void officeNoteInput(string& signedInusers, note notesArray[], note para, int &officenotescounter)
{
    while (true)
    {
        para.officenotes;
        para.officenotesUsernames = signedInusers;
        char proceed = ' ';
        cin.ignore();
        cout << "Enter note: ";
        getline(cin, para.officenotes);

        while (para.officenotes.empty())
        {
            cout << "Input cannot be empty. Please enter a note: ";
            getline(cin, para.officenotes);
        }

        addnotesInarrays(notesArray, para, officenotescounter);

        if (!writenotesInfile(para))
        {
            cout << "Error writing note to file." << endl;
        }
        else
        {
            cout << "Note successfully added!" << endl;
        }

        cout << "Do you want to add more notes (Y/N): ";
        cin >> proceed;
        cin.ignore();

        if (proceed == 'N' || proceed == 'n')
        {
            return;
        }
        else if (proceed != 'Y' && proceed != 'y')
        {
            cout << "Invalid input! Please enter 'Y' for yes or 'N' for no." << endl;
        }
    }
}
string meetingtimeInput()
{
    string value = "";
    while (true)
    {
        bool isvalid = true;
        cout << "Enter time: ";
        getline(cin, value);
        if (value.empty())
        {
            cout << "Input cannot be empty";
            getch();
        }
        int colonpos = value.find(':');
        if (colonpos == string::npos || colonpos == 0 || colonpos == value.length() - 1)
        {
            isvalid = false;
        }
        else
        {
            string h = value.substr(0, colonpos);
            string m = value.substr(colonpos + 1);
            if (!isPositiveNumber(h) || !isPositiveNumber(m))
            {
                isvalid = false;
            }
            else
            {
                int hr = stoi(h);
                int min = stoi(m);
                if (hr < 0 || hr > 23 || min < 0 || min > 59)
                {
                    isvalid = false;
                }
            }
        }
        if (!isvalid)
        {
            cout << "Invalid time format. Please enter in HH:MM format (24-hour clock)." << endl;
        }
        else
        {
            return value;
        }
    }
}
void addMeetingsIntoarrays(meeting meetingsArray[], meeting feed, int &officemeetingcounter)
{
    meetingsArray[officemeetingcounter]=feed;
    // meetingtitle[officemeetingcounter] = tittle;
    // venue[officemeetingcounter] = venuee;
    // meetingtime[officemeetingcounter] = time;
    // day[officemeetingcounter] = dayy;
    // meetingdate[officemeetingcounter] = date;
    // officemeetingUsernames[officemeetingcounter] = username;
    officemeetingcounter++;
}
bool writeMeetingsInfile(meeting feed)
{
    ofstream outfile;
    outfile.open("Meetings.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "error in writing in file";
        return false;
    }
    outfile << feed.meetingtittle << "," <<feed. venue << "," << feed.meetingtime << "," << feed.day << "," << feed.meetingdate << "," << feed.officemeetingUsernames;
    outfile.close();
    return true;
}
bool loadMeetingsFromFile(meeting meetingsArray[], int &officemeetingcounter)
{
    meeting feed;
    ifstream infile;
    infile.open("Meetings.txt", ios::in);
    if (!infile.is_open())
    {
        cout << "Error in opening file.";
        return false;
    }
    string line;
    while (getline(infile, line))
    {
        int posP = line.find(',');           // Find the position of first space (tittle)
        int posT = line.find(',', posP + 1); // Find second space (venue)
        int posD = line.find(',', posT + 1); // Find third space (time)
        int posS = line.find(',', posD + 1); // Find fourth space (day)
        int posU = line.find(',', posS + 1); // Find fourth space (date)
        if (posP == string::npos || posT == string::npos || posD == string::npos || posS == string::npos || posU == string::npos)
        {
            continue;
        }
        feed.meetingtittle = (line.substr(0, posP));
        feed.venue = line.substr(posP + 1, posT - posP - 1);
        feed.meetingtime = line.substr(posT + 1, posD - posT - 1);
        feed.day = line.substr(posD + 1, posS - posD - 1);
        feed.meetingdate = line.substr(posS + 1, posU - posS - 1);
        feed.officemeetingUsernames = line.substr(posU + 1);

        meetingsArray[officemeetingcounter]=feed;

        // meetingtitle[officemeetingcounter] = filetittle;
        // venue[officemeetingcounter] = filevenue;
        // meetingtime[officemeetingcounter] = filetime;
        // day[officemeetingcounter] = fileday;
        // meetingdate[officemeetingcounter] = filedate;
        // officemeetingUsernames[officemeetingcounter] = fileuser;
        officemeetingcounter++;
    }
    infile.close();
    return true;
}
void officemeeting(string &signedInusers, meeting meetingsArray[], meeting feed, int &officemeetingcounter)
{
    feed.meetingtittle;
    feed.venue;
    feed.meetingtime;
    feed.day;
    feed.meetingdate;
    feed.officemeetingUsernames = signedInusers;

    cin.ignore();
    cout << "Enter title: ";
    getline(cin, feed.meetingtittle);
    while (feed.meetingtittle.empty())
    {
        cout << "Input cannot be empty" << endl;
        getline(cin, feed.meetingtittle);
    }

    cout << "Enter venue: ";
    getline(cin, feed.venue);
    while (feed.venue.empty())
    {
        cout << "Input cannot be empty" << endl;
        getline(cin, feed.venue);
    }

    feed.meetingtime = meetingtimeInput();
    cout << "Enter day: ";
    getline(cin, feed.day);
    while (feed.day.empty())
    {
        cout << "Input cannot be empty" << endl;
        getline(cin, feed.day);
    }

    feed.meetingdate = dateInput();

    addMeetingsIntoarrays(meetingsArray, feed, officemeetingcounter);

    if (!writeMeetingsInfile(feed))
    {
        cout << "Error writing meeting into file" << endl;
    }
    else
    {
        cout << "Meeting added successfully!" << endl;
    }

    cin.get();
}
bool writeteamsInFile(custom entry)
{
    ofstream outfile;
    outfile.open("Teams.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "error in writing in file";
        return false;
    }
    outfile << entry.teamtittle << "," << entry.noOfmember << "," << entry.teamdescription << "," << entry.teamUsernames << endl;
    outfile.close();
    return true;
}
bool loadteamsFromFile(custom customsArray[], custom entry, int &teamcounter)
{
    ifstream infile;
    infile.open("Teams.txt", ios::in);
    if (!infile.is_open())
    {
        perror("Error opening file");
        cout << "Error in loading reminders from the file.";
        return false;
    }
    string line;
    while (getline(infile, line))
    {
        int pos = line.find(',');
        int pos1 = line.find(',', pos + 1);
        int pos2 = line.find(',', pos1 + 1);
        if (pos == string::npos || pos1 == string::npos || pos2 == string::npos)
        {
            cout << "Invalid format in file, skipping line: " << line << endl;
            continue;
        }

        entry.teamtittle = line.substr(0, pos);
        entry.noOfmember = stoi(line.substr(pos + 1, pos1 - pos - 1));
        entry.teamdescription = line.substr(pos1 + 1, pos2 - pos1 - 1);
        entry.teamUsernames = line.substr(pos2 + 1);

        customsArray[teamcounter]=entry;

        // teamtitle[teamcounter] = filetittle;
        // noOfmember[teamcounter] = filenoOfmembers;
        // teamdescription[teamcounter] = filedescription;
        // teamUsernames[teamcounter] = fileusername;
        teamcounter++;
    }
    infile.close();
    return true;
}
void addteamsInarrays(custom entry, custom customsArray[], int &teamcounter)
{
    customsArray[teamcounter]=entry;
    // teamsArray.teamtitle[teamcounter] = tittle;
    // noOfmember[teamcounter] = noOfmembers;
    // teamdescription[teamcounter] = description;
    // teamUsernames[teamcounter] = username;
    teamcounter++;
}
int teammemberInput()
{
    string value = "";
    int numbers;
    while (true)
    {
        cout << "Enter no of members: ";
        cin >> value;
        if (value.empty())
        {
            cout << "Input cannot be empty";
            getch();
        }
        else if (isPositiveNumber(value))
        {
            numbers = stoi(value);
            break;
        }
        cout << "Invalid input! Please enter a valid number." << endl;
    }
    return numbers;
}
void team(string& signedInusers,custom customsArray[], custom entry, int &teamcounter)
{
    entry.teamtittle;
    entry.teamdescription;
    cout << endl;
    cin.ignore();
    entry.teamUsernames= signedInusers;
    cout << "Enter team title: ";
    getline(cin, entry.teamtittle);
    while (entry.teamtittle.empty())
    {
        cout << "Input cannot be empty";
        getline(cin, entry.teamtittle);
    }
    cin.ignore();
    entry.noOfmember = teammemberInput();
    cin.ignore();
    cout << "Add description: ";
    getline(cin, entry.teamdescription);
    while (entry.teamdescription.empty())
    {
        cout << "Input cannot be empty";
        getline(cin, entry.teamdescription);
    }
    cin.ignore();
    addteamsInarrays( entry, customsArray, teamcounter);
    if (!writeteamsInFile(entry))
    {
        cout << "error!";
    }
    cout << "team added successfully";
}
int getofficetaskIndex(int taskNumber, string &signedInusers, int &officetaskcounter, office officeArray[])
{
    int taskCounter = 0;
    for (int i = 0; i < officetaskcounter; i++)
    {
        if (officeArray[i].officetasksUsernames== signedInusers)
        {
            if (taskCounter == taskNumber)
            {
                return i;
            }
            taskCounter++;
        }
    }
    return -1;
}
void addpersonaltask( string &signedInusers, int &personaltaskcounter, personal personalsArray[])
{
    while (true)
    {
        personal value;
        string task;
        string date;
        int priority;
        string status = "Incomplete";
        string username;
        char decide = '0';

        priority = personaltaskpriority(personaltaskcounter, value);

        cout << "Enter your task: ";
        getline(cin, task);
        while (task.empty())
        {
            cout << "Input cannot be empty! Please enter a valid task: ";
            getline(cin, task);
        }
        date = personaltaskduedate(signedInusers, value, personaltaskcounter);

        username = signedInusers;

        value.personaltaskpriorities= priority;
        value.personaltasks= task;
        value.personaltaskdate= date;
        value.personaltaskstatus= status;
        value.personaltasksUsernames= signedInusers;

        addtaskToPersonalarrays(personalsArray, value, personaltaskcounter);

        if (!writePersonaltaskInfile(value))
        {
            cout << "Error: Could not write task to file!" << endl;
            return;
        }
        cout << "Task added successfully!" << endl;
        cout << "Do you want to add another task? (Y/N): ";
        cin >> decide;
        cin.ignore();
        if (decide == 'N' || decide == 'n')
        {
            return;
        }
    }
}
bool loadPersonaltaskFromFile(personal personalsArray[], int &personaltaskcounter)
{
    personal value;
    ifstream infile;
    infile.open("Personal.txt", ios::in);
    if (!infile.is_open())
    {
        cout << "Error in opening file.";
        return false;
    }
    string line;
    while (getline(infile, line))
    {
        int posP = line.find(',');           // Find the position of first space (priority)
        int posT = line.find(',', posP + 1); // Find second space (task)
        int posD = line.find(',', posT + 1); // Find third space (date)
        int posS = line.find(',', posD + 1); // Find fourth space (status)
        if (posP == string::npos || posT == string::npos || posD == string::npos || posS == string::npos)
        {
            continue;
        }
        value.personaltaskpriorities= stoi(line.substr(0, posP));
        value.personaltasks = line.substr(posP + 1, posT - posP - 1);
        value.personaltaskdate = line.substr(posT + 1, posD - posT - 1);
        value.personaltaskstatus = line.substr(posD + 1, posS - posD - 1);
        value.personaltasksUsernames = line.substr(posS + 1);

        personalsArray[personaltaskcounter]=value;
        personaltaskcounter++;
       
    }
    infile.close();
    return true;
}

bool writeCredentialsInfile(credential input)
{
    ofstream outfile;
    outfile.open("Users.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "Error in opening file.";
        return false;
    }
    outfile << input.user << "," << input.pass << "," << input.role << endl;

    outfile.close();
    return true;
}
void searchofficetask(int &officetaskcounter,  string& signedInusers,office officeArray[]) // by priority
{
    if (officetaskcounter == 0)
    {
        cout << "No tasks available" << endl;
        getch();
        return;
    }
    int sear;
    cout << "Enter the priority of task you want to search: ";
    cin >> sear;
    bool taskFound = false;
    for (int i = 0; i < officetaskcounter; i++)
    {
        if (officeArray[i].officetaskpriorities == sear)
        {
            if (officeArray[i].officetasksUsernames == signedInusers)
            {
                cout << left << setw(30) << "Task" << setw(15) << "Date" << setw(10) << "Priority" << endl;
                cout << "-----------------------------------------------------------------" << endl;
                cout << left << setw(30) << officeArray[i].officetasks << setw(15) << officeArray[i].officetaskdate << setw(10) << officeArray[i].officetaskpriorities << endl;
                taskFound = true;
                getch();
                return;
            }
        }
    }
    if (!taskFound)
    {
        cout << "Task not found for the active user!" << endl;
        getch();
    }
}
int officetaskpriority()
{
    int newindex = 0;
    string index = "";
    cin.ignore();
    while (true)
    {
        cout << "Enter your priority: ";
        getline(cin, index);
        if (index.empty())
        {
            cout << "Input cannot be empty";
            getch();
        }
        else if (isPositiveNumber(index))
        {
            newindex = stoi(index);
            if (newindex > 0)
            {
                int priority = newindex;
                return priority;
            }
            else
            {
                cout << "Input must be non negative integer! " << endl;
                getch();
            }
        }
        else
        {
            cout << "Invalid input!" << endl;
            getch();
        }
    }
}
bool changeofficetaskpriorityfromfile(office officeArray[], int &officetaskcounter)
{
    ofstream outfile;
    outfile.open("Office.txt", ios::out);
    if (!outfile.is_open())
    {
        cout << "error in opening file";
        return false;
    }
    for (int i = 0; i < officetaskcounter; i++)
    {
        outfile << officeArray[i].officetaskpriorities<< ",";
        outfile << officeArray[i].officetasks<< ",";
        outfile << officeArray[i].officetaskdate<< ",";
        outfile << officeArray[i].officetasksUsernames;
    }
    outfile.close();
    return true;
    getch();
}
void changeofficetaskpriority(office officeArray[], int &officetaskcounter)
{
    int taskindex = 0;
    string newpriority;

    cout << "Enter the number of the task whose priority you want to change: ";
    cin >> taskindex;

    if (taskindex <= 0 || taskindex > officetaskcounter)
    {
        cout << "Invalid task number!" << endl;
        return;
    }

    cout << "Enter new priority: ";
    cin >> newpriority;

    if (newpriority.empty() || !isPositiveNumber(newpriority))
    {
        cout << "Invalid input! Please enter a positive integer for the priority." << endl;
        return;
    }

    int changepriority = stoi(newpriority);
    if (changepriority <= 0)
    {
        cout << "Priority must be a positive integer!" << endl;
        return;
    }

    officeArray[taskindex-1].officetaskpriorities = changepriority;

    if (!changeofficetaskpriorityfromfile(officeArray, officetaskcounter))
    {
        cout << "Error in updating the file!" << endl;
    }
    else
    {
        cout << "Priority updated successfully!" << endl;
    }
}
string officetaskduedate()
{
    string date = dateInput();
    return date;
}
void addtaskToOfficearrays(office officeArray[], office data, int &officetaskcounter)
{
    officeArray[officetaskcounter]=data;
    // officetaskpriorities[officetaskcounter] = priority;
    // officetasks[officetaskcounter] = task;
    // officetaskdate[officetaskcounter] = date;
    // officetasksstatus[officetaskcounter] = status;
    // officetasksUsernames[officetaskcounter] = username;
    officetaskcounter++;
}
bool writeOfficetaskInfile(office data)
{
    ofstream outfile;
    outfile.open("Office.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "error in writtig data into file";
        return false;
    }
    outfile << data.officetaskpriorities << "," << data.officetasks << "," << data.officetaskdate << "," << data.officetasksstatus << "," << data.officetasksUsernames << endl;
    outfile.close();
    return true;
}
bool loadOfficetaskFromFile(int &officetaskcounter, office officeArray[])
{
    office data;
    ifstream infile;
    infile.open("Office.txt", ios::in);
    if (!infile.is_open())
    {
        cout << "Error in opening file.";
        return false;
    }
    string line;
    while (getline(infile, line))
    {
        int posP = line.find(',');           // Find the position of first space (priority)
        int posT = line.find(',', posP + 1); // Find second space (task)
        int posD = line.find(',', posT + 1); // Find third space (date)
        int posS = line.find(',', posD + 1); // Find fourth space (status)
        if (posP == string::npos || posT == string::npos || posD == string::npos || posS == string::npos)
        {
            continue;
        }
        data.officetaskpriorities= stoi(line.substr(0, posP));
        data.officetasks = line.substr(posP + 1, posT - posP - 1);
        data.officetaskdate = line.substr(posT + 1, posD - posT - 1);
        data.officetasksstatus = line.substr(posD + 1, posS - posD - 1);
        data.officetasksUsernames = line.substr(posS + 1);

        officeArray[officetaskcounter]=data;

        // officetaskpriorities[officetaskcounter] = filepriority;
        // officetasks[officetaskcounter] = filetask;
        // officetaskdate[officetaskcounter] = filedate;
        // officetasksstatus[officetaskcounter] = filestatus;
        // officetasksUsernames[officetaskcounter] = fileuser;
        officetaskcounter++;
    }
    infile.close();
    return true;
}
void addofficetask(office officeArray[], office data, string &signedInusers,  int &officetaskcounter)
{
    while (true)
    {
        char decide = '0';
        data.officetasks;
        data.officetasksUsernames = signedInusers;

        data.officetaskpriorities = officetaskpriority();

        cout << "Enter your task: ";
        getline(cin, data.officetasks);

        while (data.officetasks.empty())
        {
            cout << "Task description cannot be empty. Please enter a valid task: ";
            getline(cin, data.officetasks);
        }

        data.officetaskdate = officetaskduedate();

        data.officetasksstatus = "incompleted";
        addtaskToOfficearrays(officeArray, data, officetaskcounter);
        getch();

        if (!writeOfficetaskInfile(data))
        {
            cout << "Error writing task to file. Please try again later." << endl;
            return;
        }

        cout << "Task added successfully!" << endl;

        cout << "Do you want to add more tasks? (Y/N): ";
        cin >> decide;
        cin.ignore();

        if (decide == 'N' || decide == 'n')
        {
            return;
        }
    }
}
bool updateofficetaskInfile(int &officetaskcounter, office officeArray[])
{
    ofstream outfile;
    outfile.open("Office.txt", ios::out);
    if (!outfile.is_open())
    {
        cout << "Error in opening file." << endl;
        return false;
    }

    for (int i = 0; i < officetaskcounter; i++)
    {
        outfile << officeArray[i].officetaskpriorities << ",";
        outfile << officeArray[i].officetasks << ",";
        outfile << officeArray[i].officetaskdate<< ",";
        outfile << officeArray[i].officetasksstatus<< ",";
        outfile << officeArray[i].officetasksUsernames<< endl;
    }
    outfile.close();
    return true;
}
void officeoverduetask(int &officetaskcounter, office officeArray[], string& signedInusers)
{

    int taskindex2 = 0;
    cout << "Enter the number of task you want to shift in over dues: ";
    cin >> taskindex2;
    taskindex2 = taskindex2 - 1;
    if (taskindex2 < 0 || taskindex2 >= officetaskcounter)
    {
        cout << "Invalid input";
        getch();
    }
    int index = getofficetaskIndex(taskindex2, signedInusers, officetaskcounter, officeArray);
    if (index == -1)
    {
        cout << "Invalid input";
        return;
    }

    officeArray[index].officetasksstatus = "overdue";
    if (!updateofficetaskInfile(officetaskcounter, officeArray))
    {
        cout << "error in updating file";
    }
    cout << "Task successfully moved to overdues!" << endl;
}

void officecompletedtask(int &officetaskcounter, office officeArray[], string& signedInusers)
{
    int taskindex3 = 0;
    cout << "Enter the number of task you wnat to shift in completed: ";
    cin >> taskindex3;
    taskindex3 = taskindex3 - 1;
    if (taskindex3 < 0 || taskindex3 >= officetaskcounter)
    {
        cout << "Invalid input";
        getch();
    }
    int index = getofficetaskIndex(taskindex3, signedInusers, officetaskcounter, officeArray);
    if (index == -1)
    {
        cout << "Invalid input";
        return;
    }

    officeArray[index].officetasksstatus = "completed";
    if (!updateofficetaskInfile(officetaskcounter, officeArray))
    {
        cout << "error in updating file";
    }
    cout << "Task successfully moved to completed!" << endl;
}
void delofficetaskfromarrays(int index, int &officetaskcounter, office officeArray[])
{
    for (int i = index; i < officetaskcounter - 1; i++)
    {
    officeArray[i]=officeArray[i+1];
        // officetasks[i] = officetasks[i + 1];
        // officetaskdate[i] = officetaskdate[i + 1];
        // officetaskpriorities[i] = officetaskpriorities[i + 1];
        // officetasksUsernames[i] = officetasksUsernames[i + 1];
    }
    officetaskcounter--;
}
bool delofficetaskfromfile(int index, int &officetaskcounter, office officeArray[])
{
    ofstream outfile;
    outfile.open("Office.txt", ios::out);
    if (!outfile.is_open())
    {
        cout << "Error in opening file.";
        return false;
    }
    for (int i = 0; i < officetaskcounter; i++)
    {
        outfile <<  officeArray[i].officetasks << ",";
        outfile <<  officeArray[i].officetaskdate << ",";
        outfile <<  officeArray[i].officetaskpriorities<< ",";
        outfile <<  officeArray[i].officetasksUsernames << ",";
    }

    outfile.close();
    return true;
    getch();
}
void delofficetask(int &officetaskcounter, office officeArray[], string& signedInusers)
{
    if (officetaskcounter == 0)
    {
        cout << "No tasks available" << endl;
        getch();
        return;
    }
    int dot = 0;
    cout << "Enter the number of task you want to del: ";
    cin >> dot;
    dot = dot - 1;
    if (dot < 0 || dot >= officetaskcounter)
    {
        cout << "Invalid input! ";
        return;
    }
    int index = getofficetaskIndex(dot, signedInusers, officetaskcounter, officeArray);
    delofficetaskfromarrays(index, officetaskcounter, officeArray);
    if (!delofficetaskfromfile(index, officetaskcounter, officeArray))
    {
        cout << "error in deleting task from file";
    }
    cout << "Task delete successfully!" << endl;
}
void personaltaskmanage(string& signedInusers, int& personaltaskcounter,personal personalsArray[], reminder remindersArray[], int& remindercounter, reminder intake)
{
    system("cls");
    personalheader();
    while (true)
    {
        int select;
        cout << endl;
        cout << "1. Add a task" << endl;
        cout << "2. Del a task" << endl;
        cout << "3. Set priority" << endl;
        cout << "4. Search a task" << endl;
        cout << "5. Add reminder" << endl;
        cout << "6. Add Feedback" << endl;
        cout << "7. overdues" << endl;
        cout << "8. completed" << endl;
        cout << "9. Go to back" << endl;
        cout << endl;
        cout << "enter your input to proceed" << endl;
        cin >> select;
        if (select == 1)
        {
            addpersonaltask(signedInusers,personaltaskcounter,personalsArray);
        }
        if (select == 2)
        {
            delpersonaltask(personaltaskcounter,personalsArray,signedInusers);
        }
        if (select == 3)
        {
            changepersonaltaskpriority(personaltaskcounter,personalsArray);
        }
        if (select == 4)
        {
            searchpersonaltask(personaltaskcounter,personalsArray, signedInusers);
        }
        if (select == 5)
        {
            Reminder(signedInusers,intake,remindersArray,remindercounter);
        }
        if (select == 6)
        {
            feedback();
        }
        if (select == 7)
        {
            overduepersonaltask(personaltaskcounter,personalsArray,signedInusers);
        }
        if (select == 8)
        {
            completedpersonaltask(personaltaskcounter,personalsArray,signedInusers);
        }
        if (select == 9)
        {
            return;
        }
    }
}
void printreminder(reminder remindersArray[], string& signedInusers, int &remindercounter)
{
    if (remindercounter == 0)
    {
        cout << "No Reminders availble!";
        getch();
    }
    else
    {
        bool hasreminder = false;
        cout << left << setw(5) << "Sr. No" << setw(50) << "Reminders" << endl;
        cout << "-----------------------------------------------------------------" << endl;
        for (int i = 0; i < remindercounter; i++)
        {
            if (remindersArray[i].reminderUsernames == signedInusers)
            {
                cout << left << setw(5) << i + 1 << setw(50) << remindersArray[i].reminders << endl;
                hasreminder = true;
            }
        }
        if (!hasreminder)
        {
            cout << "No reminders found for the active user! ";
            getch();
            return;
        }
    }

    getch();
}
void printPersonaloverduetask(personal personalsArray[], int &personaltaskcounter, string& signedInusers)
{
    if (personaltaskcounter == 0)
    {
        cout << "No tasks availble!";
        getch();
    }
    else
    {
        bool hasTasks = false;
        cout << left << setw(30) << "Task" << setw(15) << "Date" << setw(10) << "Priority" << endl;
        cout << "-----------------------------------------------------------------" << endl;
        for (int i = 0; i < personaltaskcounter; i++)
        {
            if (personalsArray[i].personaltasksUsernames == signedInusers)
            {
                if (personalsArray[i].personaltaskstatus == "overdue")
                {
                    cout << left << setw(30) << personalsArray[i].personaltasks << setw(15) <<personalsArray[i].personaltaskdate<< setw(10) << personalsArray[i].personaltaskpriorities<< endl;
                    hasTasks = true;
                }
            }
        }
        if (!hasTasks)
        {
            cout << "No tasks found for the active user! ";
            getch();
            return;
        }
    }
    getch();
}
void printPersonalcompletedtask(personal personalsArray[], int &personaltaskcounter, string& signedInusers)
{
    if (personaltaskcounter == 0)
    {
        cout << "No tasks availble!";
        getch();
    }
    else
    {
        bool hasTasks = false;
        cout << left << setw(30) << "Task" << setw(15) << "Date" << setw(10) << "Priority" << endl;
        cout << "-----------------------------------------------------------------" << endl;
        for (int i = 0; i < personaltaskcounter; i++)
        {
            if (personalsArray[i].personaltasksUsernames == signedInusers)
            {
                if (personalsArray[i].personaltaskstatus == "completed")
                {
                    cout << left << setw(30) << personalsArray[i].personaltasks << setw(15) << personalsArray[i].personaltaskdate << setw(10) << personalsArray[i].personaltaskpriorities << endl;
                    hasTasks = true;
                }
            }
        }
        if (!hasTasks)
        {
            cout << "No tasks found for the active user! ";
            getch();
            return;
        }
    }
    getch();
}

void printPersonaltask(personal personalsArray[], string& signedInusers, int &personaltaskcounter)
{
    if (personaltaskcounter == 0)
    {
        cout << "No tasks availble!";
        getch();
    }
    else
    {
        bool hasTasks = false;
        cout << left << setw(30) << "Task" << setw(15) << "Date" << setw(10) << "Priority" << endl;
        cout << "-----------------------------------------------------------------" << endl;
        for (int i = 0; i < personaltaskcounter; i++)
        {
            if (personalsArray[i].personaltasksUsernames == signedInusers)
            {
                if (personalsArray[i].personaltaskstatus == "Incomplete")
                {
                    cout << left << setw(30) << personalsArray[i].personaltasks << setw(15) << personalsArray[i].personaltaskdate<< setw(10) << personalsArray[i].personaltaskpriorities << endl;
                    hasTasks = true;
                }
            }
        }
        if (!hasTasks)
        {
            cout << "No tasks found for the active user! ";
            getch();
            return;
        }
    }
    getch();
}
void ViewPersonaltaskstatus(string& signedInusers, int& personaltaskcounter,personal personalsArray[], reminder remindersArray[], int& remindercounter, reminder intake)
{
    while (true)
    {
        system("cls");
        personalheader();
        int pop = 0;
        cout << endl;
        cout << "1. View list" << endl;
        cout << "2. Overdue" << endl;
        cout << "3. Completed" << endl;
        cout << "4. view reminder" << endl;
        cout << "5. to go back" << endl;
        cout << endl;
        cout << "enter your task status:" << endl;
        cin >> pop;
        if (pop == 1)
        {
            printPersonaltask(personalsArray,signedInusers,personaltaskcounter); // array's name which is actually a pointer so we are calling arrays by the reference, address of base element so we can do further changings
        }
        if (pop == 2)
        {
            printPersonaloverduetask(personalsArray,personaltaskcounter,signedInusers);
        }
        if (pop == 3)
        {
            printPersonalcompletedtask(personalsArray,personaltaskcounter,signedInusers);
        }
        if (pop == 4)
        {
            printreminder(remindersArray, signedInusers,remindercounter);
        }
        if (pop == 5)
        {
            return;
        }
    }
}
void showPersonalUseMenu(string& signedInusers, int& personaltaskcounter,personal personalsArray[], reminder remindersArray[], int& remindercounter, reminder intake) {
    while (true)
    {
        system("cls");
        int option;
        personalheader();
        cout << "press 1: for task status" << endl;
        cout << "press 2: for task management" << endl;
        cout << "press 3: to go back" << endl;
        cout << endl;
        cout << "enter input to proceed:";
        cin >> option;
        if (option == 1)
        {
            ViewPersonaltaskstatus(signedInusers,  personaltaskcounter,personalsArray, remindersArray,remindercounter, intake);
        }
        else if (option == 2)
        {
            personaltaskmanage(signedInusers,  personaltaskcounter,personalsArray, remindersArray,remindercounter, intake);
        }
        else if (option == 3)
        {
            return;
        }
        else
        {
            cout << "Invalid input. Please try again." << endl;
        }
    }
}
void timetable()
{
    cout << "Day         Office Hours" << endl;
    cout << "-------------------------------------" << endl;
    cout << "Monday      9:00 AM - 5:00 PM" << endl;
    cout << "Tuesday     9:00 AM - 5:00 PM" << endl;
    cout << "Wednesday   9:00 AM - 5:00 PM" << endl;
    cout << "Thursday    9:00 AM - 5:00 PM" << endl;
    cout << "Friday      9:00 AM - 5:00 PM" << endl;
    getch();
    return;
}
void officetaskmanage(string& signedInusers, int &officetaskcounter, office officeArray[], office data, meeting meetingsArray[], meeting feed, note notesArray[], note para,int &officenotescounter, int &officemeetingcounter)
{
    system("cls");

    while (true)
    {
        int mark = 0;
        officeheader();
        cout << endl;
        cout << "1. View TimeTable" << endl;
        cout << "2. Meeting Schedule" << endl;
        cout << "3. Add notes" << endl;
        cout << "4. Add a task" << endl;
        cout << "5. Del a task" << endl;
        cout << "6. Set priority" << endl;
        cout << "7. Search a task" << endl;
        cout << "8. Overdues" << endl;
        cout << "9. Completed" << endl;
        cout << "10. Go back" << endl;
        cout << endl;
        cout << "Enter input to proceed: ";
        cin >> mark;

        if (mark == 1)
        {
            timetable();
        }
        else if (mark == 2)
        {
            officemeeting(signedInusers, meetingsArray, feed, officemeetingcounter);
        }
        else if (mark == 3)
        {
            officeNoteInput(signedInusers, notesArray, para, officenotescounter);
        }
        else if (mark == 4)
        {
            addofficetask(officeArray, data, signedInusers, officetaskcounter);
        }
        else if (mark == 5)
        {
            delofficetask(officetaskcounter, officeArray, signedInusers);
        }
        else if (mark == 6)
        {
            changeofficetaskpriority(officeArray, officetaskcounter);
        }
        else if (mark == 7)
        {
            searchofficetask(officetaskcounter, signedInusers, officeArray);
        }
        else if (mark == 8)
        {
            officeoverduetask(officetaskcounter, officeArray, signedInusers);
        }
        else if (mark == 9)
        {
            officecompletedtask(officetaskcounter, officeArray, signedInusers);
        }
        else if (mark == 10)
        {
            return;
        }
        else
        {
            cout << "Invalid option. Please select a valid number between 1 and 10." << endl;
        }
        cout << "Press Enter to continue..." << endl;
        cin.ignore();
        cin.get();
    }
}

void printofficetask(office officeArray[],  string& signedInusers, int &officetaskcounter)
{
    if (officetaskcounter == 0)
    {
        cout << "No tasks available!" << endl;
        getch();
        return;
    }

    bool hasTasks = false;
    cout << "Completed Tasks:" << endl;
    cout << left << setw(30) << "Task" << setw(15) << "Date" << setw(10) << "Priority" << endl;
    cout << "-----------------------------------------------------------------" << endl;

    for (int i = 0; i < officetaskcounter; i++)
    {
        if (officeArray[i].officetasksUsernames == signedInusers && officeArray[i].officetasksstatus == "incompleted")
        {
            cout << left << setw(30) << officeArray[i].officetasks << setw(15) << officeArray[i].officetaskdate << setw(10) << officeArray[i].officetaskpriorities << endl;
            hasTasks = true;
        }
    }

    if (!hasTasks)
    {
        cout << "No completed tasks found for the active user!" << endl;
    }

    getch();
}
void printofficemeeting( string& signedInusers, int &officemeetingcounter, meeting meetingsArray[])
{
    if (officemeetingcounter == 0)
    {
        cout << "No meetings availble!";
        getch();
    }
    else
    {
        bool hasmeetings = false;
        cout << left << setw(30) << "Title" << setw(25) << "Venue" << setw(15) << "Day" << setw(15) << "Date" << setw(10) << "Time" << endl;
        cout << "-------------------------------------------------------------------------------------------------" << endl;
        for (int i = 0; i < officemeetingcounter; i++)
        {
            if (meetingsArray[i].officemeetingUsernames == signedInusers)
            {
                cout << left << setw(30) << meetingsArray[i].meetingtittle << setw(25) << meetingsArray[i].venue << setw(15) << meetingsArray[i].day << setw(15) << meetingsArray[i].meetingdate << setw(10) << meetingsArray[i].meetingtime << endl;
                hasmeetings = true;
            }
        }
        if (!hasmeetings)
        {
            cout << "No meetings found for the active user! " << endl;
            getch();
            return;
        }
    }
    getch();
}
void printofficenotes(note notesArray[], string& signedInusers, int &officenotescounter)
{
    if (officenotescounter == 0)
    {
        cout << "No notes availble!";
        getch();
    }
    else
    {
        bool hasnotes = false;
        cout << left << setw(5) << "Sr. No" << setw(50) << "notes" << endl;
        cout << "-----------------------------------------------------------------" << endl;
        for (int i = 0; i < officenotescounter; i++)
        {
            if (notesArray[i].officenotesUsernames == signedInusers)
            {
                cout << left << setw(5) << i + 1 << setw(50) << notesArray[i].officenotes << endl;
                hasnotes = true;
            }
        }
        if (!hasnotes)
        {
            cout << "No notes found for the active user! " << endl;
            getch();
            return;
        }
    }
    getch();
}
void printofficecompletedtask(office officeArray[], string& signedInusers, int &officetaskcounter)
{
    if (officetaskcounter == 0)
    {
        cout << "No tasks available!" << endl;
        getch();
    }
    else
    {
        bool hasTasks = false;
        cout << left << setw(30) << "Task" << setw(15) << "Date" << setw(10) << "Priority" << endl;
        cout << "-----------------------------------------------------------------" << endl;
        for (int i = 0; i < officetaskcounter; i++)
        {
            if (officeArray[i].officetasksUsernames == signedInusers && officeArray[i].officetasksstatus == "completed")
            {
                cout << left << setw(30) << officeArray[i].officetasks<< setw(15) << officeArray[i].officetaskdate<< setw(10) << officeArray[i].officetaskpriorities << endl;
                hasTasks = true;
            }
        }
        if (!hasTasks)
        {
            cout << "No tasks found for the active user! " << endl;
            getch();
            return;
        }
    }
    getch();
}
void printofficeoverduetask(office officeArray[], string& signedInusers, int &officetaskcounter)
{
    if (officetaskcounter == 0)
    {
        cout << "No tasks available!" << endl;
        getch();
        return;
    }

    bool hasTasks = false;
    cout << "Overdue Tasks:" << endl;
    cout << left << setw(30) << "Task" << setw(15) << "Date" << setw(10) << "Priority" << endl;
    cout << "-----------------------------------------------------------------" << endl;

    for (int i = 0; i < officetaskcounter; i++)
    {
        if (officeArray[i].officetasksUsernames == signedInusers && officeArray[i].officetasksstatus == "overdue")
        {
            cout << left << setw(30) << officeArray[i].officetasks<< setw(15) << officeArray[i].officetaskdate << setw(10) << officeArray[i].officetaskpriorities<< endl;
            hasTasks = true;
        }
    }

    if (!hasTasks)
    {
        cout << "No overdue tasks found for the active user!" << endl;
    }

    getch();
}
void Officetaskstatus(office officeArray[], string& signedInusers, int &officetaskcounter,  meeting meetingsArray[], int &officemeetingcounter, note notesArray[], int &officenotescounter)
{
    while (true)
    {
        cout << endl;
        officeheader();
        int pop = 0;
        cout << endl;
        cout << "1. View list" << endl;
        cout << "2. Overdue" << endl;
        cout << "3. Completed" << endl;
        cout << "4. View meetings" << endl;
        cout << "5. View notes" << endl;
        cout << "6. Go back" << endl;
        cout << endl;
        cout << "Enter your task status:" << endl;
        cin >> pop;
        if (pop == 1)
        {
            printofficetask(officeArray, signedInusers, officetaskcounter);
        }
        if (pop == 2)
        {
            printofficeoverduetask(officeArray, signedInusers, officetaskcounter);
        }
        else if (pop == 3)
        {
            printofficecompletedtask(officeArray, signedInusers, officetaskcounter);
        }
        else if (pop == 4)
        {
            printofficemeeting(signedInusers, officemeetingcounter, meetingsArray);
        }
        else if (pop == 5)
        {
            printofficenotes(notesArray, signedInusers, officenotescounter);
        }
        else if (pop == 6)
        {
            return;
        }
    }
}
void showOfficeMenu(string& signedInusers, int &officetaskcounter, office officeArray[], office data, meeting meetingsArray[], meeting feed, note notesArray[], note para,int &officenotescounter, int &officemeetingcounter) {
    int option;
    system("cls");
    officeheader();

    while (true)
    {
        cout << "Press 1: for task status" << endl;
        cout << "Press 2: for task management" << endl;
        cout << "Press 3: to go back" << endl;
        cout << endl;
        cin.ignore();
        cout << "Enter your choice: ";
        cin >> option;
        if (option == 1)
        {
            Officetaskstatus( officeArray, signedInusers, officetaskcounter, meetingsArray, officemeetingcounter, notesArray, officenotescounter);
        }
        else if (option == 2)
        {
            officetaskmanage( signedInusers, officetaskcounter, officeArray, data, meetingsArray, feed, notesArray, para,officenotescounter, officemeetingcounter);
        }
        else if (option == 3)
        {
            return;
        }
        else
        {
            cout << "Invalid option! Please choose a valid option between 1 and 3." << endl;
        }
    }
}
void showCustomMenu(string& signedInusers,custom customsArray[], custom entry, int &teamcounter) {
    int option;
    system("cls");
    customheader();

    while (true)
    {
        cout << "1. Add a team" << endl;
        cout << "2. Track progress" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> option;

        if (option == 1)
        {
            team(signedInusers,customsArray,entry, teamcounter);
        }
        else if (option == 2)
        {
            if (teamcounter == 0)
            {
                cout << "No teams available!" << endl;
                cin.get();
                break;
            }
            else
            {
                bool flag = false;
                cout << left << setw(35) << "Team Title" << endl;
                cout << "----------------------------------------" << endl;
                for (int i = 0; i < teamcounter; i++)
                {
                    if (customsArray[i].teamUsernames == signedInusers)
                    {
                        cout << left << setw(5) << "*" << setw(30) << customsArray[i].teamtittle << endl;
                        flag = true;
                    }
                }
                if (!flag)
                {
                    cout << "No teams added for this user!" << endl;
                    cin.get();
                    break;
                }
            }
            cin.get();
        }
        else if (option == 3)
        {
            return;
        }
        else
        {
            cout << "Invalid option! Please choose a valid option between 1 and 3." << endl;
        }
    }
}
