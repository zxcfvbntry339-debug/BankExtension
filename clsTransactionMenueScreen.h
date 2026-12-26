#pragma once
#include <iostream>
#include <iomanip>
#include "clsInputValidate.h"
#include "clsScreen.h"
#include "clsDepositScreen.h"
#include "clsWithdrawScreen.h"
#include "clsTotalBalanceScreen.h"
#include "clsTransferScreen.h"
#include "clsTransferLogScreen.h"
using namespace std;

class clsTransactionMenueScreen : protected clsScreen
{

private:

    enum enTransactionMenueOption
    {
        eDeposite = 1,eWithdraw = 2,eTotalBalance = 3,eTransfer = 4,eTransferLog = 5,eMainMenue = 6
    };

    static short _ReadTransationMenueOption()
    {
        
        cout<<setw(37)<<left<< "" << "Choose what do you want to do [1 to 6] : ";
        short Choice = clsInputValidate::ReadShortNumberBetween(1, 6, "Enter Number Between 1 and 6");
        return Choice;
    }

    static void _GoBackToTransationMenueScreen()
    {
        cout << setw(37) << left << "" << "\n\tPress any key to go back to transaction Menue screen....";
        system("pause>0");
        ShowTransationMenueScreen();
    }

    static void _Deposite()
    {
        clsDepositScreen::ShowDepositScreen();
    }

    static void _Withdraw()
    {
        clsWithdrawScreen::ShowWithdrawScreen();
    }

    static void _TotalBalance()
    {
        clsTotalBalancesScreen::ShowTotalBalances();
    }

    static void _TransferScreen()
    {
        clsTransferScreen::ShowTransferScreen();
    }

    static void _TransferLogScreen()
    {
        clsTransferLogScreen::ShowTransferLogScreen();
    }

    static void PerformTransactionMenueScreen(enTransactionMenueOption TransactionMenueOption)
    {
        switch (TransactionMenueOption)
        {
        case enTransactionMenueOption::eDeposite:
        {
            system("cls");
            _Deposite();
            _GoBackToTransationMenueScreen();
            break;
        }

        case enTransactionMenueOption::eWithdraw:
        {
            system("cls");
            _Withdraw();
            _GoBackToTransationMenueScreen();
            break;
        }

        case enTransactionMenueOption::eTotalBalance:
        {
            system("cls");
            _TotalBalance();
            _GoBackToTransationMenueScreen();
            break;
        }

        case enTransactionMenueOption::eTransfer:
        {
            system("cls");
            _TransferScreen();
            _GoBackToTransationMenueScreen();
            break;
        }

        case enTransactionMenueOption::eTransferLog:
        {
            system("cls");
            _TransferLogScreen();
            _GoBackToTransationMenueScreen();
            break;
        }

        case enTransactionMenueOption::eMainMenue:
        {
            return;
        }

        }
    }

public:

    static void ShowTransationMenueScreen()
    {

        if (!CheckAccessRights(clsUser::enPermissions::pTranactions))
        {
            return;// this will exit the function and it will not continue
        }

        system("cls");
        _DrawScreenHeader("\tTransaction Menue Screen");

        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\tTransaction Menue\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] Deposite.\n";
        cout << setw(37) << left << "" << "\t[2] Withdraw.\n";
        cout << setw(37) << left << "" << "\t[3] Total Balance.\n";
        cout << setw(37) << left << "" << "\t[4] Transfer.\n";
        cout << setw(37) << left << "" << "\t[5] Transfer Log.\n";
        cout << setw(37) << left << "" << "\t[6] Main Menue.\n";
        cout << setw(37) << left << "" << "===========================================\n";

        PerformTransactionMenueScreen((enTransactionMenueOption)_ReadTransationMenueOption());
    }

};

