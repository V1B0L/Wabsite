#include<bits/stdc++.h>
using namespace std;
class Person{
    public:
    string name;
    int age;
    string gender;
    Person(string name, int age , string gender){
        this->name = name;
        this->age = age;
        this->gender = gender;
    }
    void showInfo(){
        cout<<"Name ="<<name<<"Gender ="<<gender<<"Age ="<<age<<endl;
    }
};
int main(){
    system("clear");
    deque<Person> peopleQoeue;
    Person p1("JAMES",20,"male");
    Person p2("BONA",70,"male");
    Person p3("PISEY",24,"female");

    peopleQoeue.push_back(p1);
    peopleQoeue.push_back(p2);
    peopleQoeue.push_back(p3);

    cout<<"[+] showing all info of all person [+]"<<endl;
    for(int i = 0; i<peopleQoeue.size(); i++){
        peopleQoeue[i].showInfo();
    }
    return 0;
}