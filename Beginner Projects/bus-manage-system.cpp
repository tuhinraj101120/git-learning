#include <iostream>
#include <string>
#include <vector> 
#include <random>
#include <unordered_map>
#include <algorithm>

class Student{
   public:  
    Student(std::string n, int r, std::string rn, std::string d, int f){
        name = n;
        Regno = r;
        Routeno = rn;
        destination = d;
        fee = f;
    }
    
    std::string name;
     int Regno;
     std::string Routeno;
     std::string destination;
     int fee;
     std::string status = "active";

};

int main(){
     int h = 0;
     std::cout << "Welcome to the Bus Management System" << std::endl; 
    while(h != 4){
        
            
            
         std::cout << "BUS PASS GENERATION MENU" << "\n";

         std::cout << "1. Generate Bus Pass" << "\n";
          std::cout << "2. Calculate Bus Fee" << "\n";
           std::cout << "3. Display Pass Details" << "\n";
           std::cout << "4. Exit" << "\n";
          std::cout << "Enter your choice: ";
           std::cin >> h;

           switch(h){
               
               case 1: {
                   std::string n1;
                   int r1;
                   std::string rn1;
                   std::string d1;
                   int f1;

                   std::cout << "Enter Details of Student...." << std::endl;
                   std::cout << "Enter Name: ";
                   std::cin >> n1;
                   std::cout << "Enter Registration Number: ";
                   std::cin >> r1;
                   std::cout << "Enter Route Number: ";
                   std::cin >> rn1;
                   std::cout << "Enter Destination: ";
                   std::cin >> d1;
                   std::cout << "Enter Fee: ";
                   std::cin >> f1;
                   Student(n1, r1, rn1, d1, f1);
                   std::cout << "Bus Pass Generated Successfully!" << std::endl;
                   
                   break;
               }
               
                   std::cout << "Enter distance from College to home:" << std::endl;
                    double distance;
                   std::cin >> distance;
                   std::cout << "The bus fee for the distance " << distance << " km is: " << distance * 100 << std::endl;
                   std::cout << "For Which Student would you like to enter the Bus fee? Please enter the Registration Number: ";
                   int regno;
                   Student()
                   
                   // Code to calculate bus fee
                   break;
               case 3:
                   std::cout << "Displaying Pass Details..." << std::endl;
                   
                   break;
               case 4:
                   std::cout << "Exiting the system. Goodbye!" << std::endl;
                   break;
               default:
                   std::cout << "Invalid choice. Please try again." << std::endl;
           }

          }      

return 0;
    }

    


