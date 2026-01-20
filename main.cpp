#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

int main()
{
    cout << "Yapmak istediginiz isleme gore bir sayi giriniz."<< endl;
    cout<< "Yeni kisi eklemek icin 1"<<endl;
    cout<< "Tum listeyi goruntulemek icin 2"<<endl;
    cout << "Kisi silmek icin 3 giriniz."<< endl;
    int input;
    cin >> input;

    while (!input || input>=4 || input<=0)
    {
        cout << "Yanlis deger girdiniz. Lutfen tekrar deneyin.";
        cin.clear();
        cin.ignore(1000, '\n');
        cin >> input;
    }
    switch (input)
    {
    case 1:{
            ifstream is("dataBase.txt");
            struct person {
                string name;
                string number;
            };

            vector<person> people;
            person pi;
            cin >> pi.name;
            cin>>pi.number ;

            people.push_back(pi);

            ofstream MyFile("dataBase.txt", ios::app);
            MyFile << pi.name << ": " << pi.number << endl;
            MyFile.close();
            break;
    }
    case 2:{

                string satir;
                ifstream inFile("dataBase.txt", ios::in);
                while (inFile >> satir) {
                    cout << satir << endl;
                }
                break;

    }
    case 3: {
            string silinecekIsim;
            cout << "Silinecek kisinin ismini giriniz: ";
            cin >> silinecekIsim;

            ifstream inFile("dataBase.txt");
            vector<string> satirlar;
            string satir;
            bool bulundu = false;

            while (getline(inFile, satir)) {
                if (satir.find(silinecekIsim + ":") == 0) {
                    bulundu = true;
                    continue;
                }
                satirlar.push_back(satir);
            }
            inFile.close();

            ofstream outFile("dataBase.txt");
            for (const string& s : satirlar) {
                outFile << s << endl;
            }
            outFile.close();

            if (bulundu)
                cout << "Kisi basariyla silindi.\n";
            else
                cout << "Boyle bir kisi bulunamadi.\n";

            break;
    }
    }
    return 0;
}