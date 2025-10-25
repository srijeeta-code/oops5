#include<iostream>
using namespace std;
class Customer{
    string name;
    int *data;
    public:
    Customer(){
        name="Rohit";
        data=new int;
        *data=10;
        cout<<"Constructer is called\n";
    }
    ~Customer(){
        delete data;
        cout<<"Destructor is called\n";
    }
};
int main(){
    Customer A1;
}
#include<iostream>
using namespace std;
class Customer{
    string name;
    int *data;
    public:
    Customer(){
        name="4";
        cout<<"Constructor is "<<name<<endl;
    }
    Customer(string name){
        this->name=name;
        cout<<"Constructor is "<<name<<endl;
    }
    ~Customer(){
        cout<<"Destructor is"<<name<<endl;
    }
};
int main(){
    Customer A1("1"),A2("2"),A3("3");
    Customer *A4=new Customer;
    delete A4;
}
#include<iostream>
using namespace std;
class Customer{
    string name;
    int account_number,balance;
    static int totalcustomer;
    public:
    Customer(string name,int account_number,int balance){
        this->name=name;
        this->account_number=account_number;
        this->balance=balance;
        totalcustomer++;
    }
    void display(){
        cout<<name<<" "<<account_number<<" "<<balance<<" "<<endl;
    }
};
    int Customer :: totalcustomer=0;
    int main(){
        Customer A1("Rohit",1,1000);
        Customer A2("Mohit",2,1800);
        A1.display();
        A2.display();
        Customer A3("Mohan",3,2000);
        A3.display();
    }
    #include<iostream>
    using namespace std;
    class Customer{
        string name;
        int account_number,balance;
        static int totalcustomer;
        public:
        Customer(string name,int account_number,int balance){
            this->name=name;
            this->account_number=account_number;
            this->balance=balance;
            totalcustomer++;
        }
        void display(){
            cout<<name<<" "<<account_number<<" "<<balance<<" "<<endl;
        }
        void display_total(){
            cout<<totalcustomer<<endl;
        }
    };
        int Customer :: totalcustomer=0;
        int main(){
            Customer A1("Rohit",1,1000);
            Customer A2("Mohit",2,1800);
            Customer A3("Mohan",3,2000);
            A2.display_total();
        }    