#include <iostream>
using namespace std;
int pilihan,penumpang,harga,total,umur;
string ulang, tujuan;
    
int main() {
    do{
    cout<<"________________________________"<<endl;
    cout<<"        ---PRICE LIST---"<<endl<<endl;
    cout<<"  1. Malang-Jakarta : Rp50000"<<endl;
    cout<<"  2. Malang-Bandung : Rp40000"<<endl;
    cout<<"  3. Malang-Blitar  : Rp25000"<<endl;
    cout<<"  4. Malang-Solo    : Rp50000"<<endl<<endl;

    cout<<"________________________________"<<endl;
    cout<<"Choose number destination:    ";
    cin>>pilihan;

    if (pilihan==1)
    {
        tujuan="Malang-Jakarta";
        harga=35000;
        cout<<"________________________________"<<endl;
        cout<<"Tujuan:          Malang-Jakarta"<<endl;
        cout<<"Harga:                 Rp 50000"<<endl;
        cout<<"________________________________"<<endl;cout<<"Jumlah Penumpang:            ";
    cin>>penumpang;
    total=harga*penumpang;
    cout<<"Umur            :            ";
    cin>>umur;
    cout<<"________________________________"<<endl;
    cout<<"    ---RINCIAN TIKET---"<<endl<<endl;
    cout<<"Tujuan          : ";
    cout<<tujuan<<endl;
    cout<<"Jumlah Penumpang: ";
    cout<<penumpang<<endl;
    cout<<"Umur            : ";
    cout<<umur;
    cout<<" Tahun"<<endl;
    cout<<"Total Harga     : Rp ";
    cout<<total<<endl<<endl;
    cout<<"________________________________"<<endl;
    cout<<"Want to order again? (Click y/n) : ";
    cin>>ulang;
    }
    else if (pilihan==2)
    {
        tujuan="Malang-Bandung";
        harga=20000;
        cout<<"________________________________"<<endl;
        cout<<"Tujuan:          Malang-Bandung"<<endl;
        cout<<"Harga:                 Rp 40000"<<endl;cout<<"Jumlah Penumpang:            ";
    cin>>penumpang;
    total=harga*penumpang;
    cout<<"Umur            :            ";
    cin>>umur;
    cout<<"________________________________"<<endl;
    cout<<"    ---RINCIAN TIKET---"<<endl<<endl;
    cout<<"Tujuan          : ";
    cout<<tujuan<<endl;
    cout<<"Jumlah Penumpang: ";
    cout<<penumpang<<endl;
    cout<<"Umur            : ";
    cout<<umur;
    cout<<" Tahun"<<endl;
    cout<<"Total Harga     : Rp ";
    cout<<total<<endl<<endl;
    cout<<"________________________________"<<endl;
    cout<<"Want to order again? (Click y/n) : ";
    cin>>ulang;
        cout<<"________________________________"<<endl;cout<<"Jumlah Penumpang:            ";
    cin>>penumpang;
    total=harga*penumpang;
    cout<<"Umur            :            ";
    cin>>umur;
    cout<<"________________________________"<<endl;
    cout<<"    ---RINCIAN TIKET---"<<endl<<endl;
    cout<<"Tujuan          : ";
    cout<<tujuan<<endl;
    cout<<"Jumlah Penumpang: ";
    cout<<penumpang<<endl;
    cout<<"Umur            : ";
    cout<<umur;
    cout<<" Tahun"<<endl;
    cout<<"Total Harga     : Rp ";
    cout<<total<<endl<<endl;
    cout<<"________________________________"<<endl;
    cout<<"Want to order again? (Click y/n) : ";
    cin>>ulang;
    }
    else if (pilihan==3)
    {
        tujuan="Malang-Blitar";
        harga=25000;
        cout<<"________________________________"<<endl;
        cout<<"Tujuan:           Malang-Blitar"<<endl;
        cout<<"Harga:                 Rp 25000"<<endl;
        cout<<"________________________________"<<endl;
        cout<<"Jumlah Penumpang:            ";
    cin>>penumpang;
    total=harga*penumpang;
    cout<<"Umur            :            ";
    cin>>umur;
    cout<<"________________________________"<<endl;
    cout<<"    ---RINCIAN TIKET---"<<endl<<endl;
    cout<<"Tujuan          : ";
    cout<<tujuan<<endl;
    cout<<"Jumlah Penumpang: ";
    cout<<penumpang<<endl;
    cout<<"Umur            : ";
    cout<<umur;
    cout<<" Tahun"<<endl;
    cout<<"Total Harga     : Rp ";
    cout<<total<<endl<<endl;
    cout<<"________________________________"<<endl;
    cout<<"Want to order again? (Click y/n) : ";
    cin>>ulang;
    }
    else if (pilihan==4)
    {
        tujuan="Malang-Solo";
        harga=50000;
        cout<<"________________________________"<<endl;
        cout<<"Tujuan:             Malang-Solo"<<endl;
        cout<<"Harga:                 Rp 50000"<<endl;
        cout<<"________________________________"<<endl;
        cout<<"Jumlah Penumpang:            ";
    cin>>penumpang;
    total=harga*penumpang;
    cout<<"Umur            :            ";
    cin>>umur;
    cout<<"________________________________"<<endl;
    cout<<"    ---RINCIAN TIKET---"<<endl<<endl;
    cout<<"Tujuan          : ";
    cout<<tujuan<<endl;
    cout<<"Jumlah Penumpang: ";
    cout<<penumpang<<endl;
    cout<<"Umur            : ";
    cout<<umur;
    cout<<" Tahun"<<endl;
    cout<<"Total Harga     : Rp ";
    cout<<total<<endl<<endl;
    cout<<"________________________________"<<endl;
    cout<<"Want to order again? (Click y/n) : ";
    cin>>ulang;
    }
    else 
    {
        cout<<"________________________________"<<endl;
        cout<<"    THE CHOICE NOT AVAILABLE"<<endl;
        cout<<"________________________________"<<endl;
        cout<<"Want to order again? (Click y/n) : ";
        cin>>ulang;
    }
    
    }while (ulang=="y"||ulang=="Y"); 
    cout<<" ---Thank you for your order!---"<<endl;

    

    system("pause");
    return 0;
}
