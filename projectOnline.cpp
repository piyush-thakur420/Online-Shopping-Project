#include <iostream>
using namespace std;

float onlineShopping()
{
    char choice;
    char iteam;
    float billAmount = 0;
    int quantity;
    cout << "------- Welcome to online Shopping---------" << endl;
    cout << "follow the below instructions :" << endl;
    cout << "(1) please enter m to order moblie phones :" << endl;
    cout << "(2) please enter l to order leptops :" << endl;
    cout << "(3) please enter s to order speakers :" << endl;
    cout << "(4) please enter h to order headphones :" << endl;

    cin >> choice;
    cout << "---------------------mobile world------------------------" << endl;

    if (choice == 'm' || choice == 'M')
    {
    mobileLevel:
        cout << "mobile details :" << endl;
        cout << "(1) Apple => Price : 200000" << endl;
        cout << "(2) vivo => Price : 40000" << endl;
        cout << "(3) redmi => Price : 60000" << endl;
        cout << "(4) oppo => Price : 34000" << endl;
        cout << "(5) samsung => Price : 50000" << endl;
        cout << "please enter your choice :" << endl;

        cin >> iteam;
        if (iteam == '1')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 200000;
        }
        else if (iteam == '2')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 40000;
        }
        else if (iteam == '3')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 60000;
        }
        else if (iteam == '4')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 34000;
        }
        else if (iteam == '5')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 50000;
        }
        else
        {
            cout << "you are enterd wrong option , please type again :" << endl;
            goto mobileLevel;
        }
    }

    cout << "---------------------leptop world------------------------" << endl;
    if (choice == 'l' || choice == 'L')
    {
    leptopLevel:
        cout << "leptop details :" << endl;
        cout << "(1) mac => Price : 200000" << endl;
        cout << "(2) asus => Price : 40000" << endl;
        cout << "(3) dell => Price : 60000" << endl;
        cout << "(4) victus => Price : 44000" << endl;
        cout << "(5) acer => Price : 50000" << endl;
        cout << "please enter your choice :" << endl;

        cin >> iteam;
        if (iteam == '1')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 200000;
        }
        else if (iteam == '2')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 40000;
        }
        else if (iteam == '3')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 60000;
        }
        else if (iteam == '4')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 34000;
        }
        else if (iteam == '5')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 50000;
        }
        else
        {
            cout << "you are enterd wrong option , please type again :" << endl;
            goto leptopLevel;
        }
    }

    cout << "---------------------speaker world------------------------" << endl;
    if (choice == 's' || choice == 'S')
    {
    speakerLevel:
        cout << "speaker details :" << endl;
        cout << "(1) jbl => Price : 2000" << endl;
        cout << "(2) boat => Price : 4000" << endl;
        cout << "(3) sony => Price :  2500" << endl;
        cout << "(4) amazon => Price : 4400" << endl;
        cout << "(5) philips => Price : 5000" << endl;
        cout << "please enter your choice :" << endl;

        cin >> iteam;
        if (iteam == '1')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 200000;
        }
        else if (iteam == '2')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 40000;
        }
        else if (iteam == '3')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 60000;
        }
        else if (iteam == '4')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 34000;
        }
        else if (iteam == '5')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 50000;
        }
        else
        {
            cout << "you are enterd wrong option , please type again :" << endl;
            goto speakerLevel;
        }
    }

    cout << "---------------------headphone world------------------------" << endl;
    if (choice == 'h' || choice == 'H')
    {
    headphoneLevel:
        cout << "headphone details :" << endl;
        cout << "(1) - Sony WH-CH520 => Price : 2000" << endl;
        cout << "(2) marshel => Price : 4000" << endl;
        cout << "(3) boat => Price : 6000" << endl;
        cout << "(4) dell => Price : 4400" << endl;
        cout << "(5) freedy => Price : 5000" << endl;
        cout << "please enter your choice :" << endl;

        cin >> iteam;
        if (iteam == '1')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 200000;
        }
        else if (iteam == '2')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 40000;
        }
        else if (iteam == '3')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 60000;
        }
        else if (iteam == '4')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 34000;
        }
        else if (iteam == '5')
        {
            cout << "Enter quantity :" << endl;
            cin >> quantity;
            billAmount = billAmount + quantity * 50000;
        }
        else
        {
            cout << "you are enterd wrong option , please type again :" << endl;
            goto headphoneLevel;
        }
    }

    return billAmount;
}
int main()
{
    char startValue;
    char choiceAgain;
    float onlineShopping(void); // prototype
startLevel:
    cout << "press s if you want for shooping :" << endl;
start:
    cin >> startValue;

    if (startValue == 's' || startValue == 'S')
    {
        float totalAmount = onlineShopping();
        cout << "total amount is :" << totalAmount << endl;
    shopAgain:
        cout << "do you want to shop again yes(y) or no(n) :" << endl;
        cin >> choiceAgain;
        if (choiceAgain == 'y' || choiceAgain == 'Y')
        {
            goto startLevel;
        }
        else if (choiceAgain == 'n' || choiceAgain == 'N')
        {
            cout << "thank you for shopping :" << endl;
        }
        else
        {
            cout << "you enter wrong option , plese press again :" << endl;
            goto shopAgain;
        }
    }
    else
    {
        cout << "you are enter wrong option, please press s" << endl;
        goto start;
    }
  
}
