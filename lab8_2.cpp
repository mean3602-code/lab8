#include<iostream>
#include<string>
using namespace std;
int main(){
    string pass;
    string name;
    cout << "Fahsai: Sawadee ka...Can you tell me your name?" << endl;
    cout << "?????: " ;
    getline(cin,name);
    cout << "Fahsai: Wow!!! " << name << " is a really cool name." << endl;
    cout << "Fahsai: I think you are an Engineering student. What is your student ID?" << endl;
    cout << name << ": ";
    cin >> pass;
     cin.ignore();
    int temp = stoi(pass) /10000000;
    cout << "Fahsai: I think you may be GEAR " << temp-12 <<". I have a free movie ticket for you." << endl;
    cout << "Fahsai: Let's go to the cinema together!!!" << endl;    
    cout << "Fahsai: What movie do you want to watch?" << endl;    
    cout << name << ": ";
    string movie;
    getline(cin,movie);
    cout << "Fahsai: So....which day are you free to go with me?" << endl;
    cout << name << ": ";
    string when;
    getline(cin,when);
    cout << "Fahsai: " << when << "....that is OK!!! I'm looking forward to watching "<< movie << " with you." << endl;
    cout << name << ": ";
    string yap;
    cin >> yap;
    cout << "Fahsai: 555+ see you " << when << ". Bye Bye \\(^ ^)/";
}