#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    int quant;
    int choice;

    // Quantity available
    int Qrooms = 0, Qpasta = 0, QBurger = 0, Qnoodles = 0, Qshake = 0, Qchicken = 0;

    // Quantity sold
    int Srooms = 0, Spasta = 0, SBurger = 0, Snoodles = 0, Sshake = 0, Schicken = 0;

    // Total collection
    int Total_rooms = 0, Total_pasta = 0, Total_Burger = 0;
    int Total_noodles = 0, Total_shake = 0, Total_chicken = 0;

    cout << "\n========================================";
    cout << "\n   QUANTITY OF ITEMS AVAILABLE";
    cout << "\n========================================\n";

    cout << "Rooms available      : ";
    cin >> Qrooms;

    cout << "Quantity of pasta    : ";
    cin >> Qpasta;

    cout << "Quantity of burgers  : ";
    cin >> QBurger;

    cout << "Quantity of noodles  : ";
    cin >> Qnoodles;

    cout << "Quantity of shakes   : ";
    cin >> Qshake;

    cout << "Quantity of chicken  : ";
    cin >> Qchicken;

m:
    cout << "\n\n========================================";
    cout << "\n          HOTEL MANAGEMENT MENU";
    cout << "\n========================================\n";

    cout << "1) Rooms\n";
    cout << "2) Pasta\n";
    cout << "3) Burger\n";
    cout << "4) Noodles\n";
    cout << "5) Shake\n";
    cout << "6) Chicken-roll\n";
    cout << "7) Sales & Collection Info\n";
    cout << "8) Exit\n";

    cout << "\nEnter your choice: ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "\nEnter number of rooms: ";
        cin >> quant;

        if (Qrooms - Srooms >= quant)
        {
            Srooms += quant;
            Total_rooms += quant * 1200;
            cout << "\n" << quant << " rooms allotted successfully!";
        }
        else
            cout << "\nOnly " << Qrooms - Srooms << " rooms remaining.";
        break;

    case 2:
        cout << "\nEnter pasta quantity: ";
        cin >> quant;

        if (Qpasta - Spasta >= quant)
        {
            Spasta += quant;
            Total_pasta += quant * 250;
            cout << "\n" << quant << " pasta ordered!";
        }
        else
            cout << "\nOnly " << Qpasta - Spasta << " pasta remaining.";
        break;

    case 3:
        cout << "\nEnter burger quantity: ";
        cin >> quant;

        if (QBurger - SBurger >= quant)
        {
            SBurger += quant;
            Total_Burger += quant * 120;
            cout << "\n" << quant << " burgers ordered!";
        }
        else
            cout << "\nOnly " << QBurger - SBurger << " burgers remaining.";
        break;

    case 4:
        cout << "\nEnter noodle quantity: ";
        cin >> quant;

        if (Qnoodles - Snoodles >= quant)
        {
            Snoodles += quant;
            Total_noodles += quant * 140;
            cout << "\n" << quant << " noodles ordered!";
        }
        else
            cout << "\nOnly " << Qnoodles - Snoodles << " noodles remaining.";
        break;

    case 5:
        cout << "\nEnter shake quantity: ";
        cin >> quant;

        if (Qshake - Sshake >= quant)
        {
            Sshake += quant;
            Total_shake += quant * 120;
            cout << "\n" << quant << " shakes ordered!";
        }
        else
            cout << "\nOnly " << Qshake - Sshake << " shakes remaining.";
        break;

    case 6:
        cout << "\nEnter chicken-roll quantity: ";
        cin >> quant;

        if (Qchicken - Schicken >= quant)
        {
            Schicken += quant;
            Total_chicken += quant * 150;
            cout << "\n" << quant << " chicken-rolls ordered!";
        }
        else
            cout << "\nOnly " << Qchicken - Schicken << " chicken-rolls remaining.";
        break;

    case 7:
        cout << "\n\n========================================";
        cout << "\n      SALES AND COLLECTION DETAILS";
        cout << "\n========================================";

        cout << "\n\nRooms:";
        cout << "\n  Had       : " << Qrooms;
        cout << "\n  Sold      : " << Srooms;
        cout << "\n  Remaining : " << Qrooms - Srooms;
        cout << "\n  Collection: " << Total_rooms;

        cout << "\n\nPasta:";
        cout << "\n  Had       : " << Qpasta;
        cout << "\n  Sold      : " << Spasta;
        cout << "\n  Remaining : " << Qpasta - Spasta;
        cout << "\n  Collection: " << Total_pasta;

        cout << "\n\nBurgers:";
        cout << "\n  Had       : " << QBurger;
        cout << "\n  Sold      : " << SBurger;
        cout << "\n  Remaining : " << QBurger - SBurger;
        cout << "\n  Collection: " << Total_Burger;

        cout << "\n\nNoodles:";
        cout << "\n  Had       : " << Qnoodles;
        cout << "\n  Sold      : " << Snoodles;
        cout << "\n  Remaining : " << Qnoodles - Snoodles;
        cout << "\n  Collection: " << Total_noodles;

        cout << "\n\nShakes:";
        cout << "\n  Had       : " << Qshake;
        cout << "\n  Sold      : " << Sshake;
        cout << "\n  Remaining : " << Qshake - Sshake;
        cout << "\n  Collection: " << Total_shake;

        cout << "\n\nChicken-rolls:";
        cout << "\n  Had       : " << Qchicken;
        cout << "\n  Sold      : " << Schicken;
        cout << "\n  Remaining : " << Qchicken - Schicken;
        cout << "\n  Collection: " << Total_chicken;

        cout << "\n\n----------------------------------------";
        cout << "\nTOTAL COLLECTION FOR THE DAY: "
             << Total_rooms + Total_pasta + Total_Burger
             + Total_noodles + Total_shake + Total_chicken;
        break;

    case 8:
        cout << "\n========================================";
        cout << "\n Software developed by";
        cout << "\n Luis Fernando Agamez Atehortua";
        cout << "\n========================================";
        cout << "\nExiting program... Goodbye!\n";
        return 0;

    default:
        cout << "\nPlease select a valid option.";
    }

    goto m;
}
