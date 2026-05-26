//this project is a hotel management c++ prject that is a beginner level project

#include <iostream>
using namespace std;

int main() {
    int quant; // this is the quantity variable
    int choice; //this is the choice variable 
// now we will declare variables that store the quantity of food items and rooms
    int qroom = 0, qpasta = 0, qburger = 0, qnoodles = 0, qshake = 0, qchicken = 0;
// now we will declare the variables that wil hold the value of the number of food items sold
    int sroom = 0, spasta = 0, sburger = 0, snoodles = 0, sshake = 0, schicken = 0;
// we have to declare the variables that will store the total price for each of these food items and rooms
    int total_room = 0, total_pasta = 0, total_burger = 0, total_noodles = 0, total_shake = 0, total_chicken = 0;
 
    cout<<"\n Quantity of items we have";
    cout<<"\n Rooms avaibale: ";
    cin>>qroom;  
    cout<<"\n Quantity of pasta: ";
    cin>>qpasta;
    cout<<"\n Quantity of burgers: ";
    cin>>qburger;
    cout<<"\n Quantity of noodles: ";
    cin>>qnoodles;
    cout<<"\n Quantity of shakes: "; 
    cin>>qshake;
    cout<<"\n Quatity of chicken rolls: ";
    cin>>qchicken; 

    m:
    cout<<"\n Please slect from the given menue options:  ";
    cout<<"\n\n1. Rooms";
    cout<<"\n2. Pasta";
    cout<<"\n3. Burgers";
    cout<<"\n4. Noodles";
    cout<<"\n5. Shakes";
    cout<<"\n6. Chicken Rolls";
    cout<<"\n7. press 7 if you want to see the iformation regarding sales and collection.";
    cout<<"\n8. press 8 if you want to exit";

    cout<<"\n\n Please enter your choice "; 
    cin>>choice;

//The switch fucntion will allow the user to choose from the menue and give them their price and if they are able to
//purchase that item depending on how much of the item there is left.

    switch(choice){
         case 1: 
            cout<<"\n\n Enter the number or rooms you want: ";
            cin>>quant;
            if(qroom-sroom >= quant) {
                 sroom = sroom + quant;
                 total_room = total_room + quant*1200;
                 cout<<"\n\n"<<quant<<" rooms have been allotted to you.";
                 cout<<"\n Your total price for your "<<quant<<" rooms is $"<<total_room;


            }
            else {
                cout<<"\n We are very sorry but only "<<qroom-sroom<<" rooms are avaible right now.";
            }

            break;

        case 2:
        cout<<"\n Enter how many plates of pasta you would like: ";
        cin>>quant;
        if(qpasta-spasta >= quant) {
            spasta = spasta + quant;
            total_pasta = total_pasta + quant*18;
            cout<<"\n you have ordered "<<quant<<" pastas, so your total will  be $"<<total_pasta<<", thank you for purchasing!";
        }
        else{
            cout<<"\n Sorry we only have "<<qpasta - spasta<<" remainining.";
        }
        break;

        case 3:
        cout<<"\n Burgers are served with a side of fries, ketchup, and mayonise, please enter the amount of burgers you want: ";
        cin>>quant;

        if(qburger-sburger >= quant)
        {
            sburger = sburger + quant;
            total_burger = total_burger + quant*15;
            cout<<"\n You have purchased "<<sburger<<" burgers, your total will be $"<<total_burger<<" Thank you for purchasing!";
        }
        else {
            cout<<"Sorry we do not have "<<quant<<" burgers, we only have "<<qburger-sburger<<" burgers left. ";

        }
        break; 

        case 4:
        cout<<"\n Please enter how many plates of noodles you would like: ";
        cin>>quant;
        if(qnoodles-snoodles >= quant){
            snoodles = snoodles + quant;
            total_noodles = total_noodles + quant*20;
            cout<<"\n you have purchased "<<quant<<" noodles, your total will be $"<<total_noodles<<", thank you for purchasing!";
        }
        else{
            cout<<"\n Sorry we only have "<<qnoodles-snoodles<<".";
        }
        break;

        case 5:
        cout<<"\n Enter the amount of shakes you would like: ";
        cin>>quant;
        if(qshake-sshake >= quant){
            sshake = sshake + quant;
            total_shake = total_shake + quant*8;
            cout<<"\n You have purchased "<<quant<<" shakes, your total will be $"<<total_shake<<". Thank you for purchasing!";
        }
        else{
            cout<<"\n We only have "<<qshake-sshake<<" left";
        }
        break;

        case 6: 
        cout<<"\n please enter the amount of chicken rolls you would like: ";
        cin>>quant;
        if(qchicken-schicken >= quant){
            schicken = schicken+quant;
            total_chicken = total_chicken + quant*6;
            cout<<"\n You have purchased "<<quant<<" Chicken rolls, your total will be $"<<total_chicken<<". Thank you for purchasing!";
        }
        else{
            cout<<"\n We are not able to provide "<<quant<<" chicken rolls as we only have "<<qchicken-schicken<<" chicken rolls left.";
        }
        break;

        case 7:
        //for this case we have to display the information about the sales and collection of the hotel
        //so how much money we have collected throughout the day and the remaining food
        cout<<"\nDetails of sales and collection ";
        //so we have to display the number of rooms we have, the number of rooms we gave for rent, and the number of rooms remaining, and total room collection money for the day
        cout<<"\n The number of rooms we had: "<<qroom;
        cout<<"\n The number of rooms sold today: "<<sroom;
        cout<<"\n The number of rooms remaining: "<<qroom-sroom;
        cout<<"\n The total amount of money made for the room: $"<<total_room;

        //display the information regarding pasta 
        cout<<"\n\n The plates of pasta we have: "<<qpasta;
        cout<<"\n The plates of pasta sold today: "<<spasta;
        cout<<"\n The plates of pasta remaining: "<<qpasta-spasta;
        cout<<"\n The total amount of money made from the pasta sold: $"<<total_pasta;

        //display information regarding burgers
        cout<<"\n\n The plates of burgers we have: "<<qburger;
        cout<<"\n The plates of burgers sold today: "<<sburger;
        cout<<"\n The plates of burgers remaining: "<<qburger-sburger;
        cout<<"\n The total amount of money made from the burgers sold: $"<<total_burger;

        //display information regarding noodles
        cout<<"\n\n The plates of noodles we have: "<<qnoodles;
        cout<<"\n The plates of noodles sold today: "<<snoodles;
        cout<<"\n The plates of noodles remaining: "<<qnoodles-snoodles;
        cout<<"\n The total amount of money made from the noodles sold: $"<<total_noodles;

        //display the information regarding shakes
        cout<<"\n\n The plates of shakes we have: "<<qshake;
        cout<<"\n The plates of shakes sold today: "<<sshake;
        cout<<"\n The plates of shakes remaining: "<<qshake-sshake;
        cout<<"\n The total amount of money made from the shakes sold: $"<<total_shake;

        //display the information regarding chicken rolls 
        cout<<"\n\n The plates of chicken rolls we have: "<<qchicken;
        cout<<"\n The plates of chicken rolls sold today: "<<schicken;
        cout<<"\n The plates of chicken rolls remaining: "<<qchicken-schicken;
        cout<<"\n The total amount of money made from the chicken rolls sold: $"<<total_chicken;
        break;

        case 8:
        exit(0);
        default:
            cout<<"\n please select from the numbers mentioned above";
        


    }
    goto m;




     
}