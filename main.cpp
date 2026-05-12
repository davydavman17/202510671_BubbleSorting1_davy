#include <iostream>
#include <string>
using namespace std;

int main(){
    string names[7]={"Zuck","Shayd","Emely","Amjed","Esther","Manar","Anne"};

   // Before
    cout<<"Original list:";
    for(int i=0;i<7;i++){
        cout<<names[i]<<(i<7-1?",":"");
   }
cout<<"\n"<<endl;

//Bubble sorting
for(int i=0;i<7-1;i++){
    for(int j=0;j<7-1;j++){
        if(names[j]>names[j+1]){
            string temp=names[j];
            names[j]=names[j+1];
            names[j+1]=temp;
        }
    }
}

// Display the list
cout<<"Names in ascending order:"<<endl;
for(int i=.0;i<7;i++){
    cout<<names[i]<<(i<7-1?",":"");
}
cout<<endl;

return 0;
}
