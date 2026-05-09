#include <iostream>
#include <cstdlib>
#include <iomanip>

using namespace std;

enum SEX{
    MALE,
    FEMALE
};

enum PRODUCT_CATEGORY{
    CHARGER,
    CABLE,
    AUDIO,
    ADAPTER,
    POWERBANK,
    ACCESSORY
};

enum STOCK_STATUS{
    IN_STOCK,
    OUT_OF_STOCK
};

struct Product{
    int productID;
    int stockQty;
    int soldQty;
    float price;
    float subTotal;
    string productName;
    string brand;
    PRODUCT_CATEGORY category;
    STOCK_STATUS stockStatus;
};

void addProduct(Product productData[], int &count);
void displayProducts(Product productData[], int &count);
void searchProduct(Product productData[], int &count);
void sortProducts(Product productData[], int &count);
void updateProduct(Product productData[], int &count);
void mainMenu(Product productData[], int &count);


int main()
{
    Product productData[50];
    int count = 0;

    mainMenu(productData, count);

    return EXIT_SUCCESS;
}

void addProduct(Product productData[], int &count)
{
    int quanti, categoryChoice, statusChoice;

        cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
            <<setw(62)<<right<<"| Add Products | \n"
            <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
            <<setw(65)<<right<<"Enter number of products: ";
            cin>>quanti;
            cin.ignore();
            cout<<endl;

        while(quanti <= 0)
        {
            cout<<"Invalid amount! Try again: ";
            cin>>quanti;
            cin.ignore();
        }

        for(int x = 0; x < quanti; x++)
        {
            cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
            <<setw(59)<<right<<"Product record #"<< x + 1 + count<<endl
            <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
            <<"\nEnter Product ID: ";
            cin>>productData[x + count].productID;
            cin.ignore();

            cout<<"Enter Product Name: ";
            getline(cin, productData[x + count].productName);

            cout<<"Enter Brand: ";
            getline(cin, productData[x + count].brand);

            cout<<"Enter Stock Quantity: ";
            cin>>productData[x + count].stockQty;
            cin.ignore();

            while(productData[x + count].stockQty < 0)
            {
                cout<<"Invalid quantity! Try again: ";
                cin>>productData[x + count].stockQty;
                cin.ignore();
            }

            cout<<"Enter Sold Quantity: ";
            cin>>productData[x + count].soldQty;
            cin.ignore();

            while(productData[x + count].soldQty < 0)
            {
                cout<<"Invalid quantity! Try again: ";
                cin>>productData[x + count].soldQty;
                cin.ignore();
            }

            cout<<"Enter Product Price: ";
            cin>>productData[x + count].price;
            cin.ignore();

            while(productData[x + count].price <= 0)
            {
                cout<<"Invalid price! Try again: ";
                cin>>productData[x + count].price;
                cin.ignore();
            }

            productData[x + count].subTotal = productData[x + count].soldQty * productData[x + count].price;

            do
        {
            cout<<"\nSelect Product Category\n";
            cout<<"[1] Charger\n";
            cout<<"[2] Cable\n";
            cout<<"[3] Audio\n";
            cout<<"[4] Adapter\n";
            cout<<"[5] Powerbank\n";
            cout<<"[6] Accessory\n";
            cout<<"Input: ";
            cin>>categoryChoice;
            cin.ignore();

            switch(categoryChoice)
            {
                case 1:
                    productData[x + count].category = CHARGER;
                    break;
                case 2:
                    productData[x + count].category = CABLE;
                    break;
                case 3:
                    productData[x + count].category = AUDIO;
                    break;
                case 4:
                    productData[x + count].category = ADAPTER;
                    break;
                case 5:
                    productData[x + count].category = POWERBANK;
                    break;
                case 6:
                    productData[x + count].category = ACCESSORY;
                    break;
                default:
                    cout<<"Invalid choice!\n";
            }

        } while(categoryChoice < 1 || categoryChoice > 6);
            do
            {
                cout<<"\nStock Status\n";
                cout<<"[1] In Stock\n";
                cout<<"[2] Out of Stock\n";
                cout<<"Input: ";
                cin>>statusChoice;
                cin.ignore();

                switch(statusChoice)
                {
                    case 1:
                        productData[x + count].stockStatus = IN_STOCK;
                        break;
                    case 2:
                        productData[x + count].stockStatus = OUT_OF_STOCK;
                        break;
                    default:
                        cout<<"Invalid choice!\n";
                }

        } while(statusChoice != 1 && statusChoice != 2);
    }

        count += quanti;

        cout<<"\nProducts Added Successfully!\n";

}

void searchProduct(Product productData[], int &count)
{
    int searchID, choiceSearch;
    string searchKey;
    bool found = false;
    char again;

    do
    {
        found = false;

        cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
            <<setw(62)<<right<<"| Search Product |\n"
            <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
            <<setw(60)<<right<<"[1] Search by ID\n"
            <<setw(70)<<right<<"[2] Search by Product Name\n"
            <<setw(63)<<right<<"[3] Search by Brand\n"
            <<setw(72)<<right<<"[4] Search by Stock Quantity\n"
            <<setw(52)<<right<<"[5] Back\n";
        cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
            <<setw(53)<<right<<"Input: ";
            cin>>choiceSearch;
            cin.ignore();

        cout<<"\n\n\n\n\n";

        switch(choiceSearch)
        {
        case 1:
            cout<<setw(62)<<right<<"Enter Product ID: ";
            cin>>searchID;
            cin.ignore();

            for(int y = 0; y < count; y++)
            {
                if(productData[y].productID == searchID)
                {
                    found = true;

                    cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
                    <<setw(62)<<right<<"Product Found!\n"
                    <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n";
                    cout<<setw(51)<<right<<"ID: "<<productData[y].productID<<endl;
                    cout<<setw(53)<<right<<"Name: "<<productData[y].productName<<endl;
                    cout<<setw(54)<<right<<"Brand: "<<productData[y].brand<<endl;
                    cout<<setw(54)<<right<<"Stock: "<<productData[y].stockQty<<endl;
                    cout<<setw(53)<<right<<"Sold: "<<productData[y].soldQty<<endl;
                    cout<<setw(54)<<right<<"Price: "<<productData[y].price<<endl;
                    cout<<setw(57)<<right<<"Subtotal: "<<productData[y].subTotal<<endl
                    <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n\n\n";
                }
            }
        break;

        case 2:
            cout<<setw(62)<<right<<"Enter Product Name: ";
            getline(cin, searchKey);

            for(int y = 0; y < count; y++)
            {
                if(productData[y].productName == searchKey)
                {
                    found = true;

            cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
            <<setw(62)<<right<<"Product Found!\n"
            <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n";

            cout<<setw(51)<<right<<"ID: "<<productData[y].productID<<endl;
            cout<<setw(53)<<right<<"Name: "<<productData[y].productName<<endl;
            cout<<setw(54)<<right<<"Brand: "<<productData[y].brand<<endl;
            cout<<setw(54)<<right<<"Stock: "<<productData[y].stockQty<<endl;
            cout<<setw(53)<<right<<"Sold: "<<productData[y].soldQty<<endl;
            cout<<setw(54)<<right<<"Price: "<<productData[y].price<<endl;
            cout<<setw(57)<<right<<"Subtotal: "<<productData[y].subTotal<<endl
            <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n\n\n";
                }
            }
        break;
        case 3:
                cout<<setw(62)<<right<<"Enter Brand: ";
                getline(cin, searchKey);

                for(int y = 0; y < count; y++)
                {
                    if(productData[y].brand == searchKey)
                    {
                        found = true;

                        cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
                        <<setw(62)<<right<<"Product Found!\n"
                        <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n";

                        cout<<setw(51)<<right<<"ID: "<<productData[y].productID<<endl;
                        cout<<setw(53)<<right<<"Name: "<<productData[y].productName<<endl;
                        cout<<setw(54)<<right<<"Brand: "<<productData[y].brand<<endl;
                        cout<<setw(54)<<right<<"Stock: "<<productData[y].stockQty<<endl;
                        cout<<setw(53)<<right<<"Sold: "<<productData[y].soldQty<<endl;
                        cout<<setw(54)<<right<<"Price: "<<productData[y].price<<endl;
                        cout<<setw(57)<<right<<"Subtotal: "<<productData[y].subTotal<<endl
                        <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n\n\n";
                    }
                }
            break;

        case 4:
            cout<<setw(54)<<right<<"[1] IN-STOCK \n"
            <<setw(58)<<right<<"[2] OUT OF STOCK \n";
            cout<<setw(62)<<right<<"Enter Stock Quantity: ";
            cin>>searchID;
            cin.ignore();

            for(int y = 0; y < count; y++)
            {
                if(productData[y].stockQty == searchID)
                {
                    found = true;

                    cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
                    <<setw(62)<<right<<"Product Found!\n"
                    <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n";

                    cout<<setw(51)<<right<<"ID: "<<productData[y].productID<<endl;
                    cout<<setw(53)<<right<<"Name: "<<productData[y].productName<<endl;
                    cout<<setw(54)<<right<<"Brand: "<<productData[y].brand<<endl;
                    cout<<setw(54)<<right<<"Stock: "<<productData[y].stockQty<<endl;
                    cout<<setw(53)<<right<<"Sold: "<<productData[y].soldQty<<endl;
                    cout<<setw(54)<<right<<"Price: "<<productData[y].price<<endl;
                    cout<<setw(57)<<right<<"Subtotal: "<<productData[y].subTotal<<endl
                    <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n\n\n";
                }
            }
        break;

        case 5:
            return;

        default:
            cout<<setw(60)<<right<<"Invalid choice!\n";
        }

        if(found == false)
        {
            cout<<setw(63)<<right<<"Product not found.\n"
            <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n";
        }

        cout<<setw(64)<<right<<"Search Again? [Y/N]: ";
        cin>>again;
        cin.ignore();

    } while(again == 'Y' || again == 'y');

}

void displayProducts(Product productData[], int &count)
{
    float grandTotal = 0;

     cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
            <<setw(65)<<right<<"| Display Products | \n"
            <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n";
     cout<<left
            <<setw(8)<<"ID"
            <<setw(22)<<"Product Name"
            <<setw(15)<<"Brand"
            <<setw(8)<<"Stock"
            <<setw(8)<<"Sold"
            <<setw(10)<<"Price"
            <<setw(15)<<"Subtotal"
            <<setw(15)<<"Category"
            <<"Status"<<endl
            <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n";
     for(int i = 0; i < count; i++)
     {
        cout<<left
            <<setw(8)<<productData[i].productID
            <<setw(22)<<productData[i].productName
            <<setw(15)<<productData[i].brand
            <<setw(8)<<productData[i].stockQty
            <<setw(8)<<productData[i].soldQty
            <<setw(10)<<productData[i].price
            <<setw(15)<<productData[i].subTotal;

        switch(productData[i].category)
        {
            case CHARGER:
                cout<<setw(15)<<"Charger";
                break;

            case CABLE:
                cout<<setw(15)<<"Cable";
                break;

            case AUDIO:
                cout<<setw(15)<<"Audio";
                break;

            case ADAPTER:
                cout<<setw(15)<<"Adapter";
                break;

            case POWERBANK:
                cout<<setw(15)<<"Powerbank";
                break;

            case ACCESSORY:
                cout<<setw(15)<<"Accessory";
                break;
        }

        if(productData[i].stockStatus == IN_STOCK)
        {
            cout<<"In Stock";
        }
        else
        {
            cout<<"Out of Stock";
        }

        cout<<endl;
        grandTotal += productData[i].subTotal;
    }

    cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n";
    cout<<setw(60)<<right<<"Grand Total Sales: "<<grandTotal<<"\n\n\n";


}

void sortProducts(Product productData[], int &count)
{
    int choiceSort;
    Product temp;

    cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
        <<setw(60)<<right<<"| Sort Products |\n"
        <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
        <<setw(65)<<right<<"[1] Sort by Product ID\n"
        <<setw(67)<<right<<"[2] Sort by Product Name\n"
        <<setw(51)<<right<<"[3] Back\n"
        <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
        <<setw(53)<<right<<"Input: ";

    cin>>choiceSort;
    cin.ignore();

    switch(choiceSort)
    {
        case 1:

            for(int x = 0; x < count - 1; x++)
            {
                for(int y = x + 1; y < count; y++)
                {
                    if(productData[x].productID > productData[y].productID)
                    {
                        temp = productData[x];
                        productData[x] = productData[y];
                        productData[y] = temp;
                    }
                }
            }

            cout<<"\n\n";
            cout<<setw(65)<<right<<"Products Sorted by ID!\n\n";
            break;

        case 2:

            for(int x = 0; x < count - 1; x++)
            {
                for(int y = x + 1; y < count; y++)
                {
                    if(productData[x].productName > productData[y].productName)
                    {
                        temp = productData[x];
                        productData[x] = productData[y];
                        productData[y] = temp;
                    }
                }
            }

            cout<<"\n\n";
            cout<<setw(67)<<right<<"Products Sorted by Name!\n\n";
            break;

        case 3:
            return;

        default:
            cout<<"\nInvalid choice!\n";
    }
}

void updateProduct(Product productData[], int &count)
{
    int updateID;
    bool found = false;

    cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
        <<setw(62)<<right<<"| Update Product |\n"
        <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
        <<setw(62)<<right<<"Enter Product ID: ";

    cin>>updateID;
    cin.ignore();

    for(int y = 0; y < count; y++)
    {
        if(productData[y].productID == updateID)
        {
            found = true;

            cout<<"\n";
            cout<<setw(62)<<right<<"Product Found!\n\n";

            cout<<setw(68)<<right<<"Enter New Product Name: ";
            getline(cin, productData[y].productName);

            cout<<setw(61)<<right<<"Enter New Brand: ";
            getline(cin, productData[y].brand);

            cout<<setw(70)<<right<<"Enter New Stock Quantity: ";
            cin>>productData[y].stockQty;
            cin.ignore();

            cout<<setw(69)<<right<<"Enter New Sold Quantity: ";
            cin>>productData[y].soldQty;
            cin.ignore();

            cout<<setw(61)<<right<<"Enter New Price: ";
            cin>>productData[y].price;
            cin.ignore();

            productData[y].subTotal =
            productData[y].soldQty * productData[y].price;

            cout<<"\n";
            cout<<setw(75)<<right<<"Product Updated Successfully!\n\n";
        }
    }

    if(found == false)
    {
        cout<<"\n";
        cout<<setw(65)<<right<<"Product not found.\n\n";
    }
}

void mainMenu(Product productData[], int &count)
{
    int choice;

    do
    {

            cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
            <<setw(72)<<right<<"| UGREEN Inventory System |\n"
            <<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
            <<setw(60)<<right<<"[1] Add Products\n"
            <<setw(64)<<right<<"[2] Display Products\n"
            <<setw(63)<<right<<"[3] Search Products\n"
            <<setw(61)<<right<<"[4] Sort Products\n"
            <<setw(63)<<right<<"[5] Update Products\n"
            <<setw(60)<<right<<"[6] Exit Program\n";
        cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
            <<setw(53)<<right<<"Input: ";
        cin>>choice;
        cin.clear();
        cin.ignore();
        cout<<"\n\n\n\n\n";

        switch(choice)
        {
            case 1:
                addProduct(productData, count);
                break;
            case 2:
                displayProducts(productData, count);
                break;
            case 3:
                searchProduct(productData, count);
                break;
            case 4:
                sortProducts(productData, count);
                break;
            case 5:
                updateProduct(productData, count);
                break;
            case 6:
            cout<<"-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----\n"
                <<setw(58)<<"See you again!"
                <<"\n-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----=====-----"<<endl;
                break;
            default:
                cout<<"---------------------------------------------------------------------------------------------------------\n"
                    <<setw(66)<<right<<"Try again. Choice not Found."<<endl;
        }

    } while(choice != 6);
}
