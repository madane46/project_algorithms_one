#include <iostream>
#include <vector>
#include <string>
#include <queue>
#include <stack>
using namespace std;
struct Device
{
    int id;
    string customerName;
    string deviceType;
    string problem;
    double cost;
};

void addDevice( vector<Device>& devices , queue<Device>& WaitingDevices , stack<Device>& recentDevices ){
    Device d;
    
    cout<<"Enter id Device : ";
    cin>>d.id;
    cin.ignore();
    
    cout<<"\nEnter customerName : ";
    getline(cin, d.customerName);
    
    cout<<"\nEnter deviceType : ";
    getline(cin, d.deviceType);
    
    cout<<"\nEnter problem : ";
    getline(cin, d.problem);
    
    cout<<"\nEnter cost : ";
    cin>>d.cost;
    cin.ignore();
    
    devices.push_back(d);
    WaitingDevices.push(d);
    recentDevices.push(d);
}

void displayDevices(const vector<Device>& devices){
    if (devices.empty())
    {
        cout << "\nNo devices found!\n";
    }
    else
    {
        for (const Device& d : devices)
        {
            cout << "\nID: " << d.id;
            cout << "\nCustomer Name: " << d.customerName;
            cout << "\nDevice Type: " << d.deviceType;
            cout << "\nProblem: " << d.problem;
            cout << "\nCost: " << d.cost;
            cout << "\n----------------------------------\n";
        }
    }
}
void searchDevice(const vector<Device>& devices){
    
    int id;
    bool isfind=false;
    
    cout<<"\nEnter id Device : ";
    cin>>id;
    
    for(const Device& d:devices){
        
        if(d.id==id){
            
            isfind=true;
            cout << "\nID: " << d.id;
            cout << "\nCustomer Name: " << d.customerName;
            cout << "\nDevice Type: " << d.deviceType;
            cout << "\nProblem: " << d.problem;
            cout << "\nCost: " << d.cost;
            
            break;
        }
    }
    
    if(isfind==false){
        cout<<"\nDevice not found .";
    }
}
void deleteDevice(vector<Device>& devices,queue<Device>& WaitingDevices){

    int id;
    bool isfind=false;
    
    cout<<"\nEnter id Device : ";
    cin>>id;
    
    for(int i=0;i<devices.size();i++){

        if(devices[i].id==id){
            isfind=true;
            devices.erase(devices.begin()+i);
            break;
        }
        
    }
    if(isfind){

        queue<Device> temp;
        
        while(!WaitingDevices.empty()){
            
            Device d=WaitingDevices.front();
            
            if(id!=d.id){
                temp.push(d);
            }
            
            WaitingDevices.pop();
            
        }
        
        WaitingDevices=temp;
    }
    if(isfind){
        cout<<"deleted successfull .";
    }
    else{
        cout<<"\nDevice not found .";
    }
}
void displayWaitingDevices(queue<Device> WaitingDevices){
    if(WaitingDevices.empty()){
        cout << "No waiting devices!";
    }
    else{
        queue<Device> temp=WaitingDevices;
        while(!temp.empty()){
            
            Device d=temp.front();
            
            cout << "\nID: " << d.id;
            cout << "\nCustomer Name: " << d.customerName;
            cout << "\nDevice Type: " << d.deviceType;
            cout << "\nProblem: " << d.problem;
            cout << "\nCost: " << d.cost;
            cout << "\n--------------------------\n";
            
            temp.pop();
        }
    }
}
void displayRecentDevices(stack<Device> recentDevices){
    if(recentDevices.empty()){
        cout<<"No recent Devices .";
    }
    else{
        stack<Device> temp=recentDevices;
        
        while(!temp.empty()){
            
            Device d=temp.top();
            
            cout << "\nID: " << d.id;
            cout << "\nCustomer Name: " << d.customerName;
            cout << "\nDevice Type: " << d.deviceType;
            cout << "\nProblem: " << d.problem;
            cout << "\nCost: " << d.cost;
            cout << "\n----------------------------------\n";
            
            temp.pop();
        }
    }
    
    
}

int main()
{
    int choice;
    vector<Device> devices;
    queue<Device> WaitingDevices;
    stack<Device> recentDevices;

    do
    {
        cout << "\n==============================\n";
        cout << "   Maintenance Center System\n";
        cout << "==============================\n";

        cout << "1. Add Device\n";
        cout << "2. Display All Devices\n";
        cout << "3. Search for Device\n";
        cout << "4. Delete Device\n";
        cout << "5. Display Waiting Devices\n";
        cout << "6. Display recent Devices\n";
        cout << "0. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            addDevice(devices,WaitingDevices,recentDevices);
            break;

        case 2:
            displayDevices(devices);
            break;

        case 3:
            searchDevice(devices);
            break;

        case 4:
            deleteDevice(devices);
            break;

        case 5:
            displayWaitingDevices(WaitingDevices);
            break;
        
        case 6:
            displayRecentDevices(recentDevices);
            break;

        case 0:
            cout << "Goodbye!\n";
            break;

        default:
            cout << "Invalid Choice!\n";
        }

    } while (choice != 0);
    
    

    return 0;
}