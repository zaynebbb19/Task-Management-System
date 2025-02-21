#include <iostream>
#include <fstream>
#include <iomanip>
#include <cstring>
#include <string>
#include <conio.h>

using namespace std;

string dateInput();
int teammemberInput();
string roleInput();
string passwordInput();
string usernameInput();
string credentialvalidator(string username, string password, string &signedInusers);
bool isPositiveNumber(string input);
bool isCharADigit(char value);
string meetingtimeInput();
bool isFirstAlphabetCapital(string input);
bool isAlphabetOnly(string input);
void printreminder(string reminders[], string reminderUsernames[], string signedInusers, int &remindercounter);
void printPersonaloverduetask(string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltaskstatus[], string personaltasksUsernames[], int &personaltaskcounter, string signedInusers);
void printPersonalcompletedtask(string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltaskstatus[], string personaltasksUsernames[], int &personaltaskcounter, string signedInusers);
void printPersonaltask(string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltaskstatus[], string personaltasksUsernames[], string signedInusers, int &personaltaskcounter);
void ViewPersonaltaskstatus(string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltaskstatus[], string personaltasksUsernames[], string signedInusers, string reminders[], int &personaltaskcounter, int &remindercounter, string reminderUsernames[]);
void showPersonalUseMenu(int &personaltaskcounter, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[], string reminders[], int &remindercounter, string reminderUsernames[], string &signedInusers);
void showOfficeMenu(string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksstatus[], string officetasksUsernames[], int &officetaskcounter, string signedInusers, string teamtitle[], string meetingtitle[], string venue[], string meetingtime[], string day[], string meetingdate[], string officemeetingUsernames[], int &officemeetingcounter, string officenotes[], string officenotesUsernames[], int &officenotescounter);
void showCustomMenu(string teamUsernames[], string &signedInusers, string teamtitle[], string teamdescription[], int noOfmember[], int &teamcounter);
void Officetaskstatus(string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksstatus[], string officetasksUsernames[], string signedInusers, int &officetaskcounter, string officemeetingUsernames[], int &officemeetingcounter, string meetingtitle[], string venue[], string day[], string meetingdate[], string meetingtime[], string officenotesUsernames[], int &officenotescounter, string officenotes[]);
void addofficetask(int officetaskpriorities[], string officetask[], string officetaskdate[], string officetasksstatus[], string officetaskUsernames[], string &signedInusers, int &officetaskcounter);
void printofficenotes(string officenotesUsernames[], string signedInusers, int &officenotescounter, string officenotes[]);
void printofficemeeting(string officemeetingUsernames[], string signedInusers, int &officemeetingcounter, string meetingtitle[], string venue[], string day[], string meetingdate[], string meetingtime[]);
void printofficetask(string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksstatus[], string officetaskUsernames[], string signedInusers, int &officetaskcounter);
void printofficeoverduetask(string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksstatus[], string officetaskUsernames[], string signedInusers, int &officetaskcounter);
void printofficecompletedtask(string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksstatus[], string officetaskUsernames[], string signedInusers, int &officetaskcounter);
int officetaskpriority();
string officetaskduedate();
void changeofficetaskpriority(int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksUsernames[], int &officetaskcounter);
void searchofficetask(int &officetaskcounter, int officetaskpriorities[], string officetasksUsernames[], string signedInusers, string officetasks[], string officetaskdate[]);
void delofficetask(int &officetaskcounter, string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksUsernames[], string signedInusers);
void officecompletedtask(int &officetaskcounter, int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksstatus[], string officetasksUsernames[], string signedInusers);
void officeoverduetask(int &officetaskcounter, int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksstatus[], string officetasksUsernames[], string signedInusers);
void officeNoteInput(string signedInusers, string officenotes[], string officenotesUsernames[], int &officenotescounter);
string personaltaskduedate(string signedInusers, string personaltasksUsernames[], int &personaltaskcounter, string personaltaskdate[]);
int personaltaskpriority(int &personaltaskcounter, int personaltaskpriorities[]);
void changepersonaltaskpriority(int &personaltaskcounter, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltasksUsernames[]);
void addpersonaltask(int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[], string &signedInusers, int &personaltaskcounter);
void overduepersonaltask(int &personaltaskcounter, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string Personaltaskstatus[], string personaltasksUsernames[], string &signedInusers);
void completedpersonaltask(int &personaltaskcounter, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[], string &signedInusers);
void delpersonaltask(int &personaltaskcounter, string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltasksUsernames[], string signedInusers);
void reminder(string signedInusers, string reminderUsernames[], string reminders[], int &remindercounter);
void feedback();
void searchpersonaltask(int &personaltaskcounter, int personaltaskpriorities[], string personaltasksUsernames[], string signedInusers, string personaltasks[], string personaltaskdate[]);
void team(string signedInusers, string teamtitle[], int noOfmember[], string teamdescription[], string teamUsernames[], int &teamcounter);
void custom(int press);
void officemeeting(string signedInusers, string title[], string venue[], string meetingtime[], string day[], string meetingdate[], string officemeetingUsernames[], int &officemeetingcounter);
void officetaskmanage(string signedInusers, int &officetaskcounter, int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksstatus[], string officetasksUsernames[], string meetingtitle[], string venue[], string meetingtime[], string day[], string meetingdate[], string officemeetingUsernames[], string officenotes[], string officenotesUsernames[], int &officenotescounter, int &officemeetingcounter);
void personaltaskmanage(int &personaltaskcounter, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[], string reminders[], string reminderUsernames[], int &remindercounter, string &signedInusers);
void addCredentialsToarrays(string user, string pass, string role, string credentials[][3], int &credentialscounter);
bool writeCredentialsInfile(string user, string pass, string role);
bool loadCredentionalsFromFile(string credentials[][3], int &credentialscounter);
void addtaskToPersonalarrays(int priority, string task, string date, string status, string username, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[], int &personaltaskcounter);
bool writePersonaltaskInfile(int priority, string task, string date, string status, string username);
bool loadPersonaltaskFromFile(int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[], int &personaltaskcounter);
bool writeremindersInfile(string reminder, string username);
bool loadremindersFromFile(string reminders[], string reminderUsernames[], int &remindercounter);
void addnotesInarrays(string officenotes[], string officenotesUsernames[], string note, string username, int &officenotescounter);
bool writenotesInfile(string reminder, string username);
bool loadnotesFromFile(string officenotes[], string officenotesUsernames[], int &officenotescounter);
void addtaskToOfficearrays(int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksstatus[], string officetasksUsernames[], int priority, string task, string date, string status, string username, int &officetaskcounter);
bool writeOfficetaskInfile(int priority, string task, string date, string status, string username);
bool loadOfficetaskFromFile(int &officetaskcounter, int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksstatus[], string officetasksUsernames[]);
void addMeetingsIntoarrays(string meetingtitle[], string venue[], string meetingtime[], string day[], string meetingdate[], string officemeetingUsernames[], string tittle, string venuee, string time, string dayy, string date, string username, int &officemeetingcounter);
bool writeMeetingsInfile(string tittle, string venue, string time, string day, string date, string username);
bool loadMeetingsFromFile(string meetingtitle[], string venue[], string meetingtime[], string day[], string meetingdate[], string officemeetingUsernames[], int &officemeetingcounter);
void delpersonaltaskfromarrays(int index, string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltasksUsernames[], int &personaltaskcounter);
bool delpersonaltaskfromfile(int index, string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltasksUsernames[], int &personaltaskcounter);
void delofficetaskfromarrays(int index, int &officetaskcounter, string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksUsernames[]);
bool delofficetaskfromfile(int index, int &officetaskcounter, string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksUsernames[]);
bool writeteamsInFile(string tittle, int noOfmembers, string description, string username);
void addteamsInarrays(string teamtitle[], string tittle, int noOfmember[], string teamdescription[], string teamUsernames[], int noOfmembers, string description, string username, int &teamcounter);
bool loadteamsFromFile(string teamtitle[], int noOfmember[], string teamdescription[], string teamUsernames[], int &teamcounter);
int getpersonaltaskIndex(int taskNumber, string &signedInusers, int &personaltaskcounter, string personaltasksUsernames[]);
int getofficetaskIndex(int taskNumber, string &signedInusers, int &officetaskcounter, string officetasksUsernames[]);
void addremindersInarrays(string reminderUsernames[], string reminders[], string reminder, string username, int &remindercounter);
bool updateofficetaskInfile(int &officetaskcounter, int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksstatus[], string officetasksUsernames[]);
int menu();
void header();
void personalheader();
void officeheader();
void customheader();
void timetable();
int main()
{
    int personaltaskcounter = 0;
    int remindercounter = 0;
    string personaltaskdate[100];
    string personaltasks[100];
    string personaltasksUsernames[100];
    int personaltaskpriorities[100];
    string personaltaskstatus[100];
    string reminders[100];

    int officetaskcounter = 0;
    int officenotescounter = 0;
    int officemeetingcounter = 0;
    string officetaskdate[100];
    string officetasks[100];
    string officetasksUsernames[100];
    int officetaskpriorities[100];
    string officetasksstatus[100];
    string officenotes[100];
    string officemeetings[100];
    string venue[100];
    string day[100];
    string meetingtitle[100];
    string meetingtime[100];
    string meetingdate[100];

    int teamcounter = 0;
    string teamtitle[100];
    int noOfmember[100];
    string teamdescription[100];

    int credentialscounter = 0;
    string credentials[100][3];
    string signedInusers;
    string officemeetingUsernames[100];
    string officenotesUsernames[100];
    string reminderUsernames[100];
    string teamUsernames[100];
    if (!loadCredentionalsFromFile(credentials, credentialscounter))
    {
        cout << "cannot find/open Credentials File" << endl;
        getch();
        return 0;
    }
    if (!loadPersonaltaskFromFile(personaltaskpriorities, personaltasks, personaltaskdate, personaltaskstatus, personaltasksUsernames, personaltaskcounter))
    {
        cout << "cannot load personal task from the file" << endl;
        getch();
        return 0;
    }
    if (!loadremindersFromFile(reminders, reminderUsernames, remindercounter))
    {
        cout << "cannot load reminders from the file" << endl;
        getch();
        return 0;
    }
    if (!loadOfficetaskFromFile(officetaskcounter, officetaskpriorities, officetasks, officetaskdate, officetasksstatus, officetasksUsernames))
    {
        cout << "cannot load Office task from the file" << endl;
        getch();
        return 0;
    }
    if (!loadnotesFromFile(officenotes, officenotesUsernames, officenotescounter))
    {
        cout << "cannot load notes from the file" << endl;
        getch();
        return 0;
    }
    if (!loadteamsFromFile(teamtitle, noOfmember, teamdescription, teamUsernames, teamcounter))
    {
        cout << "cannot load teams from the file" << endl;
        getch();
        return 0;
    }
    if (!loadMeetingsFromFile(meetingtitle, venue, meetingtime, day, meetingdate, officemeetingUsernames, officemeetingcounter))
    {
        cout << "cannot load meetings from the file" << endl;
        getch();
        return 0;
    }

    system("color 01");
    while (true)
    {
        system("cls");
        header();
        int input = menu();
        if (input == 1)
        {
            int usize = 0, psize = 0;
            if (credentialscounter >= 100)
            {
                cout << "User capacity reached. Cannot sign up more users.";
            }
            else
            {
                string user = usernameInput();
                string pass = passwordInput();
                string role = roleInput();
                addCredentialsToarrays(user, pass, role, credentials, credentialscounter);
                if (!writeCredentialsInfile(user, pass, role))
                {
                    cout << "Error Signingup!";
                    cout << endl;
                    cout << "File not found!" << endl;
                }
                cout << "sign up successfull! ";
                getch();
            }
        }
        else if (input == 2)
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
                showPersonalUseMenu(personaltaskcounter, personaltaskpriorities, personaltasks, personaltaskdate, personaltaskstatus, personaltasksUsernames, reminders, remindercounter, reminderUsernames, signedInusers);
            }

            else if (role == "office" || role == "Office")
            {
                showOfficeMenu(officetasks, officetaskdate, officetaskpriorities, officetasksstatus, officetasksUsernames, officetaskcounter, signedInusers, teamtitle, meetingtitle, venue, meetingtime, day, meetingdate, officemeetingUsernames, officemeetingcounter, officenotes, officenotesUsernames, officenotescounter);
            }
            else if (role == "custom" || role == "Custom")
            {
                showCustomMenu(teamUsernames, signedInusers, teamtitle, teamdescription, noOfmember, teamcounter);
            }
            else
            {
                cout << "Invalid role! Please enter a valid role." << endl;
                getch();
            }
        }
        else if (input == 3)
        {
            cout << "Thank you for using our application!";
            break;
        }
        else
        {
            cout << "Invalid input!";
        }
    }
    return 0;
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
void addCredentialsToarrays(string user, string pass, string role, string credentials[][3], int &credentialscounter)
{
    if (user.empty() || pass.empty() || role.empty())
    {
        cout << "Error: All fields (user, pass, role) must be non-empty." << endl;
        return;
    }

    credentials[credentialscounter][0] = user;
    credentials[credentialscounter][1] = pass;
    credentials[credentialscounter][2] = role;

    credentialscounter++;

    cout << "Credentials added successfully." << endl;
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
string credentialvalidator(string username, string password, string &signedInusers)
{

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
        string fileuser = line.substr(0, pos);
        string filepass = line.substr(pos + 1, pos2 - pos - 1);
        string filerole = line.substr(pos2 + 1);
        if (pos == string::npos || pos2 == string::npos)
        {
            continue;
        }

        if (fileuser == username && filepass == password)
        {
            match = true;
            signedInusers = username;
            infile.close();
            return filerole;
        }
    }
    infile.close();
    return "";
}
bool writeCredentialsInfile(string user, string pass, string role)
{
    ofstream outfile;
    outfile.open("Users.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "Error in opening file.";
        return false;
    }
    outfile << user << "," << pass << "," << role << endl;

    outfile.close();
    return true;
}
bool loadCredentionalsFromFile(string credentials[][3], int &credentialscounter)
{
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
        string fileuser = line.substr(0, pos);
        string filepass = line.substr(pos + 1, pos2 - pos - 1);
        string filerole = line.substr(pos2 + 1);

        credentials[credentialscounter][0] = fileuser;
        credentials[credentialscounter][1] = filepass;
        credentials[credentialscounter][2] = filerole;
        credentialscounter++;
    }

    infile.close();
    return true;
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
void printreminder(string reminders[], string reminderUsernames[], string signedInusers, int &remindercounter)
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
            if (reminderUsernames[i] == signedInusers)
            {
                cout << left << setw(5) << i + 1 << setw(50) << reminders[i] << endl;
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
void printPersonaloverduetask(string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltaskstatus[], string personaltasksUsernames[], int &personaltaskcounter, string signedInusers)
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
            if (personaltasksUsernames[i] == signedInusers)
            {
                if (personaltaskstatus[i] == "overdue")
                {
                    cout << left << setw(30) << personaltasks[i] << setw(15) << personaltaskdate[i] << setw(10) << personaltaskpriorities[i] << endl;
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
void printPersonalcompletedtask(string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltaskstatus[], string personaltasksUsernames[], int &personaltaskcounter, string signedInusers)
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
            if (personaltasksUsernames[i] == signedInusers)
            {
                if (personaltaskstatus[i] == "completed")
                {
                    cout << left << setw(30) << personaltasks[i] << setw(15) << personaltaskdate[i] << setw(10) << personaltaskpriorities[i] << endl;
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

void printPersonaltask(string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltaskstatus[], string personaltasksUsernames[], string signedInusers, int &personaltaskcounter)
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
            if (personaltasksUsernames[i] == signedInusers)
            {
                if (personaltaskstatus[i] == "Incomplete")
                {
                    cout << left << setw(30) << personaltasks[i] << setw(15) << personaltaskdate[i] << setw(10) << personaltaskpriorities[i] << endl;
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
void ViewPersonaltaskstatus(string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltaskstatus[], string personaltasksUsernames[], string signedInusers, string reminders[], int &personaltaskcounter, int &remindercounter, string reminderUsernames[])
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
            printPersonaltask(personaltasks, personaltaskdate, personaltaskpriorities, personaltaskstatus, personaltasksUsernames, signedInusers, personaltaskcounter); // array's name which is actually a pointer so we are calling arrays by the reference, address of base element so we can do further changings
        }
        if (pop == 2)
        {
            printPersonaloverduetask(personaltasks, personaltaskdate, personaltaskpriorities, personaltaskstatus, personaltasksUsernames, personaltaskcounter, signedInusers);
        }
        if (pop == 3)
        {
            printPersonalcompletedtask(personaltasks, personaltaskdate, personaltaskpriorities, personaltaskstatus, personaltasksUsernames, personaltaskcounter, signedInusers);
        }
        if (pop == 4)
        {
            printreminder(reminders, reminderUsernames, signedInusers, remindercounter);
        }
        if (pop == 5)
        {
            return;
        }
    }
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
bool loadteamsFromFile(string teamtitle[], int noOfmember[], string teamdescription[], string teamUsernames[], int &teamcounter)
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

        string filetittle = line.substr(0, pos);
        int filenoOfmembers = stoi(line.substr(pos + 1, pos1 - pos - 1));
        string filedescription = line.substr(pos1 + 1, pos2 - pos1 - 1);
        string fileusername = line.substr(pos2 + 1);

        teamtitle[teamcounter] = filetittle;
        noOfmember[teamcounter] = filenoOfmembers;
        teamdescription[teamcounter] = filedescription;
        teamUsernames[teamcounter] = fileusername;
        teamcounter++;
    }
    infile.close();
    return true;
}
bool writeteamsInFile(string tittle, int noOfmembers, string description, string username)
{
    ofstream outfile;
    outfile.open("Teams.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "error in writing in file";
        return false;
    }
    outfile << tittle << "," << noOfmembers << "," << description << "," << username << endl;
    outfile.close();
    return true;
}
void addteamsInarrays(string teamtitle[], string tittle, int noOfmember[], string teamdescription[], string teamUsernames[], int noOfmembers, string description, string username, int &teamcounter)
{
    teamtitle[teamcounter] = tittle;
    noOfmember[teamcounter] = noOfmembers;
    teamdescription[teamcounter] = description;
    teamUsernames[teamcounter] = username;
    teamcounter++;
}
void team(string signedInusers, string teamtitle[], int noOfmember[], string teamdescription[], string teamUsernames[], int &teamcounter)
{
    string tittle, description;
    cout << endl;
    cin.ignore();
    string username = signedInusers;
    cout << "Enter team title: ";
    getline(cin, tittle);
    while (tittle.empty())
    {
        cout << "Input cannot be empty";
        getline(cin, tittle);
    }
    cin.ignore();
    int numbers = teammemberInput();
    cin.ignore();
    cout << "Add description: ";
    getline(cin, description);
    while (description.empty())
    {
        cout << "Input cannot be empty";
        getline(cin, description);
    }
    cin.ignore();
    addteamsInarrays(teamtitle, tittle, noOfmember, teamdescription, teamUsernames, numbers, description, username, teamcounter);
    if (!writeteamsInFile(tittle, numbers, description, username))
    {
        cout << "error!";
    }
    cout << "team added successfully";
}
int getofficetaskIndex(int taskNumber, string &signedInusers, int &officetaskcounter, string officetaskUsernames[])
{
    int taskCounter = 0;
    for (int i = 0; i < officetaskcounter; i++)
    {
        if (officetaskUsernames[i] == signedInusers)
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
bool updateofficetaskInfile(int &officetaskcounter, int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksstatus[], string officetasksUsernames[])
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
        outfile << officetaskpriorities[i] << ",";
        outfile << officetasks[i] << ",";
        outfile << officetaskdate[i] << ",";
        outfile << officetasksstatus[i] << ",";
        outfile << officetasksUsernames[i] << endl;
    }
    outfile.close();
    return true;
}
void officeoverduetask(int &officetaskcounter, int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksstatus[], string officetasksUsernames[], string signedInusers)
{

    int taskindex2 = 0;
    cout << "Enter the number of task you want to shift in over dues: ";
    cin >> taskindex2;
    taskindex2 = taskindex2 - 1;
    if (taskindex2 < 0 || taskindex2 >= officetaskcounter)
    {
        cout << "Invalid input";
        return;
    }
    int index = getofficetaskIndex(taskindex2, signedInusers, officetaskcounter, officetasksUsernames);
    if (index == -1)
    {
        cout << "Invalid input";
        return;
    }

    officetasksstatus[index] = "overdue";
    if (!updateofficetaskInfile(officetaskcounter, officetaskpriorities, officetasks, officetaskdate, officetasksstatus, officetasksUsernames))
    {
        cout << "error in updating file";
    }
    cout << "Task successfully moved to overdues!" << endl;
}

void officecompletedtask(int &officetaskcounter, int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksstatus[], string officetasksUsernames[], string signedInusers)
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
    int index = getofficetaskIndex(taskindex3, signedInusers, officetaskcounter, officetasksUsernames);
    if (index == -1)
    {
        cout << "Invalid input";
        return;
    }

    officetasksstatus[index] = "completed";
    if (!updateofficetaskInfile(officetaskcounter, officetaskpriorities, officetasks, officetaskdate, officetasksstatus, officetasksUsernames))
    {
        cout << "error in updating file";
    }
    cout << "Task successfully moved to completed!" << endl;
}
void printofficecompletedtask(string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksstatus[], string officetaskUsernames[], string signedInusers, int &officetaskcounter)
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
            if (officetaskUsernames[i] == signedInusers && officetasksstatus[i] == "completed")
            {
                cout << left << setw(30) << officetasks[i] << setw(15) << officetaskdate[i] << setw(10) << officetaskpriorities[i] << endl;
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
void printofficeoverduetask(string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksstatus[], string officetaskUsernames[], string signedInusers, int &officetaskcounter)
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
        if (officetaskUsernames[i] == signedInusers && officetasksstatus[i] == "overdue")
        {
            cout << left << setw(30) << officetasks[i] << setw(15) << officetaskdate[i] << setw(10) << officetaskpriorities[i] << endl;
            hasTasks = true;
        }
    }

    if (!hasTasks)
    {
        cout << "No overdue tasks found for the active user!" << endl;
    }

    getch();
}
void printofficetask(string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksstatus[], string officetaskUsernames[], string signedInusers, int &officetaskcounter)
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
        if (officetaskUsernames[i] == signedInusers && officetasksstatus[i] == "Incompleted")
        {
            cout << left << setw(30) << officetasks[i] << setw(15) << officetaskdate[i] << setw(10) << officetaskpriorities[i] << endl;
            hasTasks = true;
        }
    }

    if (!hasTasks)
    {
        cout << "No completed tasks found for the active user!" << endl;
    }

    getch();
}
// void printIncompleteTasks(string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksstatus[], string officetaskUsernames[], string signedInusers, int &officetaskcounter)
// {
//     if (officetaskcounter == 0)
//     {
//         cout << "No tasks available!" << endl;
//         getch();
//         return;
//     }

//     bool hasTasks = false;
//     cout << "Incomplete Tasks:" << endl;
//     cout << left << setw(30) << "Task" << setw(15) << "Date" << setw(10) << "Priority" << endl;
//     cout << "-----------------------------------------------------------------" << endl;

//     for (int i = 0; i < officetaskcounter; i++)
//     {
//         if (officetaskUsernames[i] == signedInusers && officetasksstatus[i] == "incomplete")
//         {
//             cout << left << setw(30) << officetasks[i] << setw(15) << officetaskdate[i] << setw(10) << officetaskpriorities[i] << endl;
//             hasTasks = true;
//         }
//     }

//     if (!hasTasks)
//     {
//         cout << "No incomplete tasks found for the active user!" << endl;
//     }

//     getch();
// }
void printofficemeeting(string officemeetingUsernames[], string signedInusers, int &officemeetingcounter, string meetingtitle[], string venue[], string day[], string meetingdate[], string meetingtime[])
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
            if (officemeetingUsernames[i] == signedInusers)
            {
                cout << left << setw(30) << meetingtitle[i] << setw(25) << venue[i] << setw(15) << day[i] << setw(15) << meetingdate[i] << setw(10) << meetingtime[i] << endl;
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
void printofficenotes(string officenotesUsernames[], string signedInusers, int &officenotescounter, string officenotes[])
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
            if (officenotesUsernames[i] == signedInusers)
            {
                cout << left << setw(5) << i + 1 << setw(50) << officenotes[i] << endl;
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
void Officetaskstatus(string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksstatus[], string officetasksUsernames[], string signedInusers, int &officetaskcounter, string officemeetingUsernames[], int &officemeetingcounter, string meetingtitle[], string venue[], string day[], string meetingdate[], string meetingtime[], string officenotesUsernames[], int &officenotescounter, string officenotes[])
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
            printofficetask(officetasks, officetaskdate, officetaskpriorities, officetasksstatus, officetasksUsernames, signedInusers, officetaskcounter);
        }
        if (pop == 2)
        {
            printofficeoverduetask(officetasks, officetaskdate, officetaskpriorities, officetasksstatus, officetasksUsernames, signedInusers, officetaskcounter);
        }
        else if (pop == 3)
        {
            printofficecompletedtask(officetasks, officetaskdate, officetaskpriorities, officetasksstatus, officetasksUsernames, signedInusers, officetaskcounter);
        }
        else if (pop == 4)
        {
            printofficemeeting(officemeetingUsernames, signedInusers, officemeetingcounter, meetingtitle, venue, day, meetingdate, meetingtime);
        }
        else if (pop == 5)
        {
            printofficenotes(officenotesUsernames, signedInusers, officenotescounter, officenotes);
        }
        else if (pop == 6)
        {
            return;
        }
    }
}
void addMeetingsIntoarrays(string meetingtitle[], string venue[], string meetingtime[], string day[], string meetingdate[], string officemeetingUsernames[], string tittle, string venuee, string time, string dayy, string date, string username, int &officemeetingcounter)
{

    meetingtitle[officemeetingcounter] = tittle;
    venue[officemeetingcounter] = venuee;
    meetingtime[officemeetingcounter] = time;
    day[officemeetingcounter] = dayy;
    meetingdate[officemeetingcounter] = date;
    officemeetingUsernames[officemeetingcounter] = username;
    officemeetingcounter++;
}
bool writeMeetingsInfile(string tittle, string venue, string time, string day, string date, string username)
{
    ofstream outfile;
    outfile.open("Meetings.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "error in writing in file";
        return false;
    }
    outfile << tittle << "," << venue << "," << time << "," << day << "," << date << "," << username;
    outfile.close();
    return true;
}
bool loadMeetingsFromFile(string meetingtitle[], string venue[], string meetingtime[], string day[], string meetingdate[], string officemeetingUsernames[], int &officemeetingcounter)
{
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
        string filetittle;
        filetittle = (line.substr(0, posP));
        string filevenue;
        filevenue = line.substr(posP + 1, posT - posP - 1);
        string filetime;
        filetime = line.substr(posT + 1, posD - posT - 1);
        string fileday;
        fileday = line.substr(posD + 1, posS - posD - 1);
        string filedate;
        filedate = line.substr(posS + 1, posU - posS - 1);
        string fileuser;
        fileuser = line.substr(posU + 1);

        meetingtitle[officemeetingcounter] = filetittle;
        venue[officemeetingcounter] = filevenue;
        meetingtime[officemeetingcounter] = filetime;
        day[officemeetingcounter] = fileday;
        meetingdate[officemeetingcounter] = filedate;
        officemeetingUsernames[officemeetingcounter] = fileuser;
        officemeetingcounter++;
    }
    infile.close();
    return true;
}
void officemeeting(string signedInusers, string title[], string venue[], string meetingtime[], string day[], string meetingdate[], string officemeetingUsernames[], int &officemeetingcounter)
{
    string tittle, venuee, time, dayy, date;
    string username = signedInusers;

    cin.ignore();
    cout << "Enter title: ";
    getline(cin, tittle);
    while (tittle.empty())
    {
        cout << "Input cannot be empty" << endl;
        getline(cin, tittle);
    }

    cout << "Enter venue: ";
    getline(cin, venuee);
    while (venuee.empty())
    {
        cout << "Input cannot be empty" << endl;
        getline(cin, venuee);
    }

    time = meetingtimeInput();
    cout << "Enter day: ";
    getline(cin, dayy);
    while (dayy.empty())
    {
        cout << "Input cannot be empty" << endl;
        getline(cin, dayy);
    }

    date = dateInput();

    addMeetingsIntoarrays(title, venue, meetingtime, day, meetingdate, officemeetingUsernames, tittle, venuee, time, dayy, date, username, officemeetingcounter);

    if (!writeMeetingsInfile(tittle, venuee, time, dayy, date, username))
    {
        cout << "Error writing meeting into file" << endl;
    }
    else
    {
        cout << "Meeting added successfully!" << endl;
    }

    cin.get();
}
bool writenotesInfile(string note, string username)
{
    ofstream outfile;
    outfile.open("Notes.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "error in writing in file";
        return false;
    }
    outfile << note << "," << username;

    outfile.close();
    return true;
}
void addnotesInarrays(string officenotes[], string officenotesUsernames[], string note, string username, int &officenotescounter)
{
    officenotes[officenotescounter] = note;
    officenotesUsernames[officenotescounter] = username;
    officenotescounter++;
}
bool loadnotesFromFile(string officenotes[], string officenotesUsernames[], int &officenotescounter)
{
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

        string filenote = line.substr(0, pos);
        string fileusername = line.substr(pos + 1);

        officenotes[officenotescounter] = filenote;
        officenotesUsernames[officenotescounter] = fileusername;
        officenotescounter++;
    }
    infile.close();
    return true;
}
void officeNoteInput(string signedInusers, string officenotes[], string officenotesUsernames[], int &officenotescounter)
{
    while (true)
    {
        string note;
        string username = signedInusers;
        char proceed = ' ';
        cin.ignore();
        cout << "Enter note: ";
        getline(cin, note);

        while (note.empty())
        {
            cout << "Input cannot be empty. Please enter a note: ";
            getline(cin, note);
        }

        addnotesInarrays(officenotes, officenotesUsernames, note, username, officenotescounter);

        if (!writenotesInfile(note, username))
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
void delofficetaskfromarrays(int index, int &officetaskcounter, string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksUsernames[])
{
    for (int i = index; i < officetaskcounter - 1; i++)
    {
        officetasks[i] = officetasks[i + 1];
        officetaskdate[i] = officetaskdate[i + 1];
        officetaskpriorities[i] = officetaskpriorities[i + 1];
        officetasksUsernames[i] = officetasksUsernames[i + 1];
    }
    officetaskcounter--;
}
bool delofficetaskfromfile(int index, int &officetaskcounter, string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksUsernames[])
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
        outfile << officetasks[i] << ",";
        outfile << officetaskdate[i] << ",";
        outfile << officetaskpriorities[i] << ",";
        outfile << officetasksUsernames[i] << ",";
    }

    outfile.close();
    return true;
    getch();
}
void delofficetask(int &officetaskcounter, string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksUsernames[], string signedInusers)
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
    int index = getofficetaskIndex(dot, signedInusers, officetaskcounter, officetasksUsernames);
    delofficetaskfromarrays(index, officetaskcounter, officetasks, officetaskdate, officetaskpriorities, officetasksUsernames);
    if (!delofficetaskfromfile(index, officetaskcounter, officetasks, officetaskdate, officetaskpriorities, officetasksUsernames))
    {
        cout << "error in deleting task from file";
    }
    cout << "Task delete successfully!" << endl;
}
void searchofficetask(int &officetaskcounter, int officetaskpriorities[], string officetasksUsernames[], string signedInusers, string officetasks[], string officetaskdate[]) // by priority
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
        if (officetaskpriorities[i] == sear)
        {
            if (officetasksUsernames[i] == signedInusers)
            {
                cout << left << setw(30) << "Task" << setw(15) << "Date" << setw(10) << "Priority" << endl;
                cout << "-----------------------------------------------------------------" << endl;
                cout << left << setw(30) << officetasks[i] << setw(15) << officetaskdate[i] << setw(10) << officetaskpriorities[i] << endl;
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
bool changeofficetaskpriorityfromfile(int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksUsernames[], int &officetaskcounter)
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
        outfile << officetaskpriorities[i] << ",";
        outfile << officetasks[i] << ",";
        outfile << officetaskdate[i] << ",";
        outfile << officetasksUsernames[i];
    }
    outfile.close();
    return true;
    getch();
}
void changeofficetaskpriority(int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksUsernames[], int &officetaskcounter)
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

    officetaskpriorities[taskindex - 1] = changepriority;

    if (!changeofficetaskpriorityfromfile(officetaskpriorities, officetasks, officetaskdate, officetasksUsernames, officetaskcounter))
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
void addtaskToOfficearrays(int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksstatus[], string officetasksUsernames[], int priority, string task, string date, string status, string username, int &officetaskcounter)
{

    officetaskpriorities[officetaskcounter] = priority;
    officetasks[officetaskcounter] = task;
    officetaskdate[officetaskcounter] = date;
    officetasksstatus[officetaskcounter] = status;
    officetasksUsernames[officetaskcounter] = username;
    officetaskcounter++;
}
bool writeOfficetaskInfile(int priority, string task, string date, string status, string username)
{
    ofstream outfile;
    outfile.open("Office.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "error in writtig data into file";
        return false;
    }
    outfile << priority << "," << task << "," << date << "," << status << "," << username << endl;
    outfile.close();
    return true;
}
bool loadOfficetaskFromFile(int &officetaskcounter, int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksstatus[], string officetasksUsernames[])
{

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
        int filepriority;
        filepriority = stoi(line.substr(0, posP));
        string filetask;
        filetask = line.substr(posP + 1, posT - posP - 1);
        string filedate;
        filedate = line.substr(posT + 1, posD - posT - 1);
        string filestatus;
        filestatus = line.substr(posD + 1, posS - posD - 1);
        string fileuser;
        fileuser = line.substr(posS + 1);

        officetaskpriorities[officetaskcounter] = filepriority;
        officetasks[officetaskcounter] = filetask;
        officetaskdate[officetaskcounter] = filedate;
        officetasksstatus[officetaskcounter] = filestatus;
        officetasksUsernames[officetaskcounter] = fileuser;
        officetaskcounter++;
    }
    infile.close();
    return true;
}
void addofficetask(int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksstatus[], string officetaskUsernames[], string &signedInusers, int &officetaskcounter)
{
    while (true)
    {
        char decide = '0';
        string task;
        string username = signedInusers;

        int priority = officetaskpriority();

        cout << "Enter your task: ";
        getline(cin, task);

        while (task.empty())
        {
            cout << "Task description cannot be empty. Please enter a valid task: ";
            getline(cin, task);
        }

        string date = officetaskduedate();

        string status = "incompleted";

        addtaskToOfficearrays(officetaskpriorities, officetasks, officetaskdate, officetasksstatus, officetaskUsernames, priority, task, date, status, username, officetaskcounter);

        if (!writeOfficetaskInfile(priority, task, date, status, username))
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
void officetaskmanage(string signedInusers, int &officetaskcounter, int officetaskpriorities[], string officetasks[], string officetaskdate[], string officetasksstatus[], string officetasksUsernames[], string meetingtitle[], string venue[], string meetingtime[], string day[], string meetingdate[], string officemeetingUsernames[], string officenotes[], string officenotesUsernames[], int &officenotescounter, int &officemeetingcounter)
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
            officemeeting(signedInusers, meetingtitle, venue, meetingtime, day, meetingdate, officemeetingUsernames, officemeetingcounter);
        }
        else if (mark == 3)
        {
            officeNoteInput(signedInusers, officenotes, officenotesUsernames, officenotescounter);
        }
        else if (mark == 4)
        {
            addofficetask(officetaskpriorities, officetasks, officetaskdate, officetasksstatus, officetasksUsernames, signedInusers, officetaskcounter);
        }
        else if (mark == 5)
        {
            delofficetask(officetaskcounter, officetasks, officetaskdate, officetaskpriorities, officetasksUsernames, signedInusers);
        }
        else if (mark == 6)
        {
            changeofficetaskpriority(officetaskpriorities, officetasks, officetaskdate, officetasksUsernames, officetaskcounter);
        }
        else if (mark == 7)
        {
            searchofficetask(officetaskcounter, officetaskpriorities, officetasksUsernames, signedInusers, officetasks, officetaskdate);
        }
        else if (mark == 8)
        {
            officeoverduetask(officetaskcounter, officetaskpriorities, officetasks, officetaskdate, officetasksstatus, officenotesUsernames, signedInusers);
        }
        else if (mark == 9)
        {
            officecompletedtask(officetaskcounter, officetaskpriorities, officetasks, officetaskdate, officetasksstatus, officetasksUsernames, signedInusers);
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

bool writeremindersInfile(string reminder, string username)
{
    ofstream outfile;
    outfile.open("reminders.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "error in writing in file";
        return false;
    }
    outfile << reminder << "," << username;

    outfile.close();
    return true;
}
void addremindersInarrays(string reminderUsernames[], string reminders[], string reminder, string username, int &remindercounter)
{
    reminderUsernames[remindercounter] = username;
    reminders[remindercounter] = reminder;
    remindercounter++;
}
bool loadremindersFromFile(string reminders[], string reminderUsernames[], int &remindercounter)
{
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

        string filereminder = line.substr(0, pos);
        string fileusername = line.substr(pos + 1);

        reminders[remindercounter] = filereminder;
        reminderUsernames[remindercounter] = fileusername;

        remindercounter++;
    }
    infile.close();
    return true;
}
void reminder(string signedInusers, string reminderUsernames[], string reminders[], int &remindercounter)
{
    while (true)
    {
        string username = signedInusers;
        string newreminder;
        char proceed = ' ';

        cout << "Enter reminder: ";
        getline(cin, newreminder);

        while (newreminder.empty())
        {
            cout << "Input cannot be empty. Please enter a valid reminder." << endl;
            getline(cin, newreminder);
        }

        addremindersInarrays(reminderUsernames, reminders, newreminder, username, remindercounter);
        if (!writeremindersInfile(newreminder, username))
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

    cout << "Thank you for your feedback!" << endl;
}
int getpersonaltaskIndex(int taskNumber, string &signedInusers, int &personaltaskcounter, string personaltasksUsernames[])
{
    int taskCounter = 0;

    for (int i = 0; i < personaltaskcounter; i++)
    {
        if (personaltasksUsernames[i] == signedInusers)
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
void delpersonaltaskfromarrays(int index, string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltasksUsernames[], int &personaltaskcounter)
{
    for (int i = index; i < personaltaskcounter - 1; i++)
    {
        personaltasks[i] = personaltasks[i + 1];
        personaltaskdate[i] = personaltaskdate[i + 1];
        personaltaskpriorities[i] = personaltaskpriorities[i + 1];
        personaltasksUsernames[i] = personaltasksUsernames[i + 1];
    }
    personaltaskcounter--;
}
bool delpersonaltaskfromfile(int index, string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltasksUsernames[], int &personaltaskcounter)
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
        outfile << personaltasks[i] << ",";
        outfile << personaltaskdate[i] << ",";
        outfile << personaltaskpriorities[i] << ",";
        outfile << personaltasksUsernames[i] << endl;
    }

    outfile.close();
    return true;
}
void delpersonaltask(int &personaltaskcounter, string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltasksUsernames[], string signedInusers)
{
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

    int index = getpersonaltaskIndex(dot, signedInusers, personaltaskcounter, personaltasksUsernames);
    delpersonaltaskfromarrays(index, personaltasks, personaltaskdate, personaltaskpriorities, personaltasksUsernames, personaltaskcounter);
    if (!delpersonaltaskfromfile(index, personaltasks, personaltaskdate, personaltaskpriorities, personaltasksUsernames, personaltaskcounter))
    {
        cout << "Error in deleting task from file" << endl;
        return;
    }

    cout << "Task deleted successfully!" << endl;
}

void searchpersonaltask(int &personaltaskcounter, int personaltaskpriorities[], string personaltasksUsernames[], string signedInusers, string personaltasks[], string personaltaskdate[])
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
        if (personaltaskpriorities[i] == sear)
        {
            if (personaltasksUsernames[i] == signedInusers)
            {
                cout << left << setw(30) << personaltasks[i] << setw(15) << personaltaskdate[i] << setw(10) << personaltaskpriorities[i] << endl;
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
int personaltaskpriority(int &personaltaskcounter, int personaltaskpriorities[])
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
                personaltaskpriorities[personaltaskcounter] = newindex;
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
bool changepersonaltaskpriorityfromfile(int &personaltaskcounter, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltasksUsernames[])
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
        outfile << personaltaskpriorities[i] << ",";
        outfile << personaltasks[i] << ",";
        outfile << personaltaskdate[i] << ",";
        outfile << personaltasksUsernames[i];
    }
    outfile.close();
    return true;
}
void changepersonaltaskpriority(int &personaltaskcounter, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltasksUsernames[])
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

                personaltaskpriorities[taskindex - 1] = changepriority;

                if (!changepersonaltaskpriorityfromfile(personaltaskcounter, personaltaskpriorities, personaltasks, personaltaskdate, personaltasksUsernames))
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
string personaltaskduedate(string signedInusers, string personaltasksUsernames[], int &personaltaskcounter, string personaltaskdate[])
{
    personaltasksUsernames[personaltaskcounter] = signedInusers;

    personaltaskdate[personaltaskcounter] = dateInput();

    return personaltaskdate[personaltaskcounter];
}
void addtaskToPersonalarrays(int priority, string task, string date, string status, string username, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[], int &personaltaskcounter)
{
    personaltaskpriorities[personaltaskcounter] = priority;
    personaltasks[personaltaskcounter] = task;
    personaltaskdate[personaltaskcounter] = date;
    personaltaskstatus[personaltaskcounter] = status;
    personaltasksUsernames[personaltaskcounter] = username;
    personaltaskcounter++;
}
void addpersonaltask(int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[], string &signedInusers, int &personaltaskcounter)
{
    while (true)
    {
        string task;
        string date;
        int priority;
        string status = "Incomplete";
        string username;
        char decide = '0';

        priority = personaltaskpriority(personaltaskcounter, personaltaskpriorities);

        cout << "Enter your task: ";
        getline(cin, task);
        while (task.empty())
        {
            cout << "Input cannot be empty! Please enter a valid task: ";
            getline(cin, task);
        }
        date = personaltaskduedate(signedInusers, personaltasksUsernames, personaltaskcounter, personaltaskdate);

        username = signedInusers;

        addtaskToPersonalarrays(priority, task, date, status, username, personaltaskpriorities, personaltasks, personaltaskdate, personaltaskstatus, personaltasksUsernames, personaltaskcounter);

        if (!writePersonaltaskInfile(priority, task, date, status, username))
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

bool loadPersonaltaskFromFile(int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[], int &personaltaskcounter)
{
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
        int filepriority;
        filepriority = stoi(line.substr(0, posP));
        string filetask;
        filetask = line.substr(posP + 1, posT - posP - 1);
        string filedate;
        filedate = line.substr(posT + 1, posD - posT - 1);
        string filestatus;
        filestatus = line.substr(posD + 1, posS - posD - 1);
        string fileuser;
        fileuser = line.substr(posS + 1);

        personaltaskpriorities[personaltaskcounter] = filepriority;
        personaltasks[personaltaskcounter] = filetask;
        personaltaskdate[personaltaskcounter] = filedate;
        personaltaskstatus[personaltaskcounter] = filestatus;
        personaltasksUsernames[personaltaskcounter] = fileuser;
        personaltaskcounter++;
    }
    infile.close();
    return true;
}
bool writePersonaltaskInfile(int priority, string task, string date, string status, string username)
{
    ofstream outfile;
    outfile.open("Personal.txt", ios::app);
    if (!outfile.is_open())
    {
        cout << "Error in opening file.";
        return false;
    }
    outfile << priority << "," << task << "," << date << "," << status << "," << username << endl;
    outfile.close();
    return true;
}
bool updatepersonaltaskInfile(int &personaltaskcounter, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[])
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
        outfile << personaltaskpriorities[i] << ",";
        outfile << personaltasks[i] << ",";
        outfile << personaltaskdate[i] << ",";
        outfile << personaltaskstatus[i] << ",";
        outfile << personaltasksUsernames[i];
    }
    outfile.close();
    return true;
    getch();
}
void overduepersonaltask(int &personaltaskcounter, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[], string &signedInusers)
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
    int index = getpersonaltaskIndex(taskindex2, signedInusers, personaltaskcounter, personaltasksUsernames);
    if (index == -1)
    {
        cout << "Invalid input";
        return;
    }
    personaltaskstatus[index] = "overdue";
    if (!updatepersonaltaskInfile(personaltaskcounter, personaltaskpriorities, personaltasks, personaltaskdate, personaltaskstatus, personaltasksUsernames))
    {
        cout << "error in updating file";
    }
    cout << "Task successfully moved to overdues!" << endl;
}
void completedpersonaltask(int &personaltaskcounter, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[], string &signedInusers)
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
    int index = getpersonaltaskIndex(taskindex2, signedInusers, personaltaskcounter, personaltasksUsernames);
    if (index == -1)
    {
        cout << "Invalid input";
        return;
    }
    personaltaskstatus[index] = "completed";
    if (!updatepersonaltaskInfile(personaltaskcounter, personaltaskpriorities, personaltasks, personaltaskdate, personaltaskstatus, personaltasksUsernames))
    {
        cout << "error in updating file";
    }
    cout << "Task successfully moved to completed!" << endl;
}
void Personaltaskstatus(string personaltasks[], string personaltaskdate[], int personaltaskpriorities[], string personaltaskstatus[], string personaltasksUsernames[], string reminders[], int &personaltaskcounter, int &remindercounter, string reminderUsernames[], string &signedInusers)
{
    while (true)
    {
        int menuOption;

        personalheader();
        cout << "Press 1: View task status" << endl;
        cout << "Press 2: Task management" << endl;
        cout << "Press 3: Go back" << endl;
        cout << endl;
        cout << "Enter your choice: ";

        if (menuOption == 1)
        {
            ViewPersonaltaskstatus(personaltasks, personaltaskdate, personaltaskpriorities, personaltaskstatus, personaltasksUsernames, signedInusers, reminders, personaltaskcounter, remindercounter, reminderUsernames);
            break;
        }
        else if (menuOption == 2)
        {
            personaltaskmanage(personaltaskcounter, personaltaskpriorities, personaltasks, personaltaskdate, personaltaskstatus, personaltasksUsernames, reminders, reminderUsernames, remindercounter, signedInusers);
            break;
        }
        else if (menuOption == 3)
        {
            return;
        }
        else
        {
            cout << "Invalid choice, please select a valid option (1-3)." << endl;
        }
    }
}
void showPersonalUseMenu(int &personaltaskcounter, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[], string reminders[], int &remindercounter, string reminderUsernames[], string &signedInusers)
{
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
            Personaltaskstatus(personaltasks, personaltaskdate, personaltaskpriorities, personaltaskstatus, personaltasksUsernames, reminders, personaltaskcounter, remindercounter, reminderUsernames, signedInusers);
        }
        else if (option == 2)
        {
            personaltaskmanage(personaltaskcounter, personaltaskpriorities, personaltasks, personaltaskdate, personaltaskstatus, personaltasksUsernames, reminders, reminderUsernames, remindercounter, signedInusers);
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
void personaltaskmanage(int &personaltaskcounter, int personaltaskpriorities[], string personaltasks[], string personaltaskdate[], string personaltaskstatus[], string personaltasksUsernames[], string reminders[], string reminderUsernames[], int &remindercounter, string &signedInusers)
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
            addpersonaltask(personaltaskpriorities, personaltasks, personaltaskdate, personaltaskstatus, personaltasksUsernames, signedInusers, personaltaskcounter);
        }
        if (select == 2)
        {
            delpersonaltask(personaltaskcounter, personaltasks, personaltaskdate, personaltaskpriorities, personaltasksUsernames, signedInusers);
        }
        if (select == 3)
        {
            changepersonaltaskpriority(personaltaskcounter, personaltaskpriorities, personaltasks, personaltaskdate, personaltasksUsernames);
        }
        if (select == 4)
        {
            searchpersonaltask(personaltaskcounter, personaltaskpriorities, personaltasksUsernames, signedInusers, personaltasks, personaltaskdate);
        }
        if (select == 5)
        {
            reminder(signedInusers, reminderUsernames, reminders, remindercounter);
        }
        if (select == 6)
        {
            feedback();
        }
        if (select == 7)
        {
            overduepersonaltask(personaltaskcounter, personaltaskpriorities, personaltasks, personaltaskdate, personaltaskstatus, personaltasksUsernames, signedInusers);
        }
        if (select == 8)
        {
            completedpersonaltask(personaltaskcounter, personaltaskpriorities, personaltasks, personaltaskdate, personaltaskstatus, personaltasksUsernames, signedInusers);
        }
        if (select == 9)
        {
            return;
        }
    }
}
void showOfficeMenu(string officetasks[], string officetaskdate[], int officetaskpriorities[], string officetasksstatus[], string officetasksUsernames[], int &officetaskcounter, string signedInusers, string teamtitle[], string meetingtitle[], string venue[], string meetingtime[], string day[], string meetingdate[], string officemeetingUsernames[], int &officemeetingcounter, string officenotes[], string officenotesUsernames[], int &officenotescounter)
{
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
            Officetaskstatus(officetasks, officetaskdate, officetaskpriorities, officetasksstatus, officetasksUsernames, signedInusers, officetaskcounter, officemeetingUsernames, officemeetingcounter, meetingtitle, venue, day, meetingdate, meetingtime, officenotesUsernames, officenotescounter, officenotes);
        }
        else if (option == 2)
        {
            officetaskmanage(signedInusers, officetaskcounter, officetaskpriorities, officetasks, officetaskdate, officetasksstatus, officetasksUsernames, teamtitle, venue, meetingtime, day, meetingdate, officemeetingUsernames, officenotes, officenotesUsernames, officenotescounter, officemeetingcounter);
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
void showCustomMenu(string teamUsernames[], string &signedInusers, string teamtitle[], string teamdescription[], int noOfmember[], int &teamcounter)
{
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
            team(signedInusers, teamtitle, noOfmember, teamdescription, teamUsernames, teamcounter);
        }
        else if (option == 2)
        {
            if (teamcounter == 0)
            {
                cout << "No teams available!" << endl;
                cin.get();
            }
            else
            {
                bool flag = false;
                cout << left << setw(35) << "Team Title" << endl;
                cout << "----------------------------------------" << endl;
                for (int i = 0; i < teamcounter; i++)
                {
                    if (teamUsernames[i] == signedInusers)
                    {
                        cout << left << setw(5) << "*" << setw(30) << teamtitle[i] << endl;
                        flag = true;
                    }
                }
                if (!flag)
                {
                    cout << "No teams added for this user!" << endl;
                    cin.get();
                    return;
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