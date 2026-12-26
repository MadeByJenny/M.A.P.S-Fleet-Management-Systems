// M.A.P.S Fleet Management Systems.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <ctime>

    void showHeader()
    {
        std::cout << "=================================================\n";
        std::cout << "                M.A.P.S FLEET\n";
        std::cout << "         Minnesota All Purpose Services\n";
        std::cout << "=================================================\n";
        std::cout << "\n";
        std::cout << "\n";
    }


    void showMenu()
    {
        std::cout << "1.Customer Consulation" << std::endl;
        std::cout << "2.Schedule Appointment" << std::endl;
        std::cout << "3.Register Vehicle" << std::endl;
        std::cout << "4.View Vehicle" << std::endl;
        std::cout << "5.Record Maintenance" << std::endl;
        std::cout << "6.Exit" << std::endl;
    }

    void showCallTimestamp()
    {
        std::time_t currentTime = std::time(nullptr);

        std::tm localDate;
        localtime_s(&localDate, &currentTime);

        std::cout << "Call Date: "
            << localDate.tm_mon + 1 << "/"
            << localDate.tm_mday << "/"
            << localDate.tm_year + 1900 << std::endl;
        int hour = localDate.tm_hour;

        std::string amOrPm = "AM";

        if (hour >= 12)
        {
            amOrPm = "PM";
        }

        if (hour > 12)
        {
            hour = hour - 12;
        }
        if (hour == 0)
        {
            hour = 12;
        }

        std::cout << "Call Time: " << hour << ":";

        if (localDate.tm_min < 10)
        {
            std::cout << "0";
        }

        std::cout << localDate.tm_min << " " << amOrPm << std::endl;
    }

    int main()
    {
        std::string username;
        std::string password;
        int choice;

        showHeader(); //Display company header

    //login
    std::cout << "username: ";
    std::cin >> username;

    std::cout << "password: ";
    std::cin >> password;

    if (username == "vjlee" && password == "1234")
    {
        std::cout << "Login successful";
    }
    else
    {
        std::cout << "Incorrect username or password.";
    }

    std::cout << "\n";
    std::cout << "\n";

    //Display Menu 
    showMenu();
    
    std::cout << "Enter your Choice: ";
    std::cin >> choice;

    std::cout << "\n";

    if (choice == 1)
    {
        std::cout << "Customer Consulation" << std::endl;
        std::cout << ".....................\n";



        std::string customerName;
        std::string phoneNumber;
        std::string vehicleType;
        std::string vehicleYear;
        std::string vehicleMake;
        std::string vehicleModel;
        std::string notes;

        std::cin.ignore();

        //Collect cust. info 
        showCallTimestamp();

        std::cout << "\n";

        std::cout << "Customer Name: ";
        std::getline(std::cin, customerName);

        std::cout << "Phone Number: ";
        std::getline(std::cin, phoneNumber);

        std::cout << "Vehicle Type: ";
        std::getline(std::cin, vehicleType);

        std::cout << "Year: ";
        std::getline(std::cin, vehicleYear);

        std::cout << "Make: ";
        std::getline(std::cin, vehicleMake);

        std::cout << "Model: ";
        std::getline(std::cin, vehicleModel);

        std::cout << "Notes: ";
        std::getline(std::cin, notes);

        std::cout << "\n";
    }
  
    return 0;
}


