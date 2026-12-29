# include <iostream>
# include <string>
# include <fstream>
# include <limits>
using namespace std;


int main (){

    int choice;
    string username, password, savedUsername, savedPassword;
    do{

    cout<<"\n ====== LOGIN ======" << endl;

    cout<<"1. Register "<< endl;
   
    cout <<"2. Login "<<  endl;
    cout<< "3. Exit "<< endl;

    cout<<" Enter your choice ";
    cin >> choice;


   if(choice == 1)
{
    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "\nEnter username: ";
    getline(cin, username);

    if(username.empty())
    {
        cout << "Username cannot be empty!" << endl;
    }
    else
    {
        bool userExists = false;

        ifstream checkFile("users.txt");

        while(checkFile >> savedUsername >> savedPassword)
        {
            if(username == savedUsername)
            {
                userExists = true;
                break;
            }
        }

        checkFile.close();

        if(userExists)
        {
            cout << "Username already exists!" << endl;
        }
        else
        {
            cout << "Enter Password: ";
            getline(cin, password);

            if(password.empty())
            {
                cout << "Password cannot be empty!" << endl;
            }
            else
            {
                ofstream file("users.txt", ios::app);

                file << username << " " << password << endl;

                file.close();

                cout << "Registration successful!" << endl;
            }
        }
    }
}
else if(choice == 2)
{
    ifstream file("users.txt");

    if(file.is_open())
    {
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        cout << "Enter Username: ";
        getline(cin, username);

        if(username.empty())
        {
            cout << "Username cannot be empty!" << endl;
        }
        else
        {
            cout << "Enter Password: ";
            getline(cin, password);

            if(password.empty())
            {
                cout << "Password cannot be empty!" << endl;
            }
            else
            {
                bool loginSuccess = false;

                while(file >> savedUsername >> savedPassword)
                {
                    if(username == savedUsername &&
                       password == savedPassword)
                    {
                        loginSuccess = true;
                        break;
                    }
                }

                if(loginSuccess)
                {
                    cout << "Login successful!" << endl;
                    cout << "Welcome, " << username << endl;
                }
                else
                {
                    cout << "Invalid Username or Password!" << endl;
                }
            }
        }

        file.close();
    }
    else
    {
        cout << "No registered user found!" << endl;
    }
}


else if(choice==3)
{
    cout<<" Exit  the program ..."<< endl;
}
else{
    cout<<"Invalid choice!"<< endl;
}
 
}

   while (choice != 3);

   return 0;

}

