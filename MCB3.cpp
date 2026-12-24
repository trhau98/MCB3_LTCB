#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;
// Hang so don gia va thue GTGT theo de bai
const double GIA_BAC_1 = 1984;
const double GIA_BAC_2 = 2050;
const double GIA_BAC_3 = 2380;
const double THUE_GTGT = 0.08;
void chucNangChinh() {
    int chiSoDau, chiSoCuoi;

    cout << "Chi so dau: ";
    if (!(cin >> chiSoDau)) {
        cout << "Chi so dau khong hop le\n";
    } else if (chiSoDau < 0) {
        cout << "Chi so dau khong duoc am\n";
    } else {
        cout << "Chi so cuoi: ";
        if (!(cin >> chiSoCuoi)) {
            cout << "Chi so cuoi khong hop le\n";
        } else if (chiSoCuoi < 0) {
            cout << "Chi so cuoi khong duoc am\n";
        } else if (chiSoCuoi < chiSoDau) {
            cout << "Chi so cuoi nho hon chi so dau\n";
        } else {
            int kWh = chiSoCuoi - chiSoDau;
            int kWhBac1 = 0, kWhBac2 = 0, kWhBac3 = 0;

            if (kWh == 0) {
                kWhBac1 = kWhBac2 = kWhBac3 = 0;
            } else if (kWh <= 50) {
                kWhBac1 = kWh;
            } else if (kWh <= 100) {
                kWhBac1 = 50;
                kWhBac2 = kWh - 50;
            } else {
                kWhBac1 = 50;
                kWhBac2 = 50;
                kWhBac3 = kWh - 100;
            }

            double tienBac1 = kWhBac1 * GIA_BAC_1;
            double tienBac2 = kWhBac2 * GIA_BAC_2;
            double tienBac3 = kWhBac3 * GIA_BAC_3;
            double tienDien = tienBac1 + tienBac2 + tienBac3;
            double thue = tienDien * THUE_GTGT;
            long long tongPhaiTra = static_cast<long long>(round(tienDien + thue));

            cout << "So dien tieu thu: " << kWh << " kWh\n";
            cout << fixed << setprecision(0);
            cout << "Bac 1: " << setw(3) << kWhBac1 << " kWh x " << GIA_BAC_1 << " = " << setw(7) << tienBac1 << "\n";
            cout << "Bac 2: " << setw(3) << kWhBac2 << " kWh x " << GIA_BAC_2 << " = " << setw(7) << tienBac2 << "\n";
            cout << "Bac 3: " << setw(3) << kWhBac3 << " kWh x " << GIA_BAC_3 << " = " << setw(7) << tienBac3 << "\n";
            cout << "Tien dien:      " << setw(7) << tienDien << "\n";
            cout << "Thue GTGT 8%:   " << setw(7) << thue << "\n";
            cout << "Tong phai tra:  " << setw(7) << tongPhaiTra << " dong\n";
        }
    }
}

void hienThiQuyTac() {
    cout << "\n--- QUY TAC TINH TIEN DIEN SINH HOAT ---\n";
    cout << "Bac 1 (1 - 50 kWh):      1.984 dong/kWh\n";
    cout << "Bac 2 (51 - 100 kWh):    2.050 dong/kWh\n";
    cout << "Bac 3 (tu 101 kWh tro len): 2.380 dong/kWh\n";
    cout << "Thue GTGT: 8% tren tong tien dien.\n";
    cout << "Quy tac lam tron: Tinh bang double, lam tron mot lan o buoc cuoi (tong phai tra) den dong.\n";
}

void chucNangMoRong() {
    int kWh;
    cout << "Nhap so kWh can tra cuu: ";
    if (!(cin >> kWh)) {
        cout << "So kWh khong hop le\n";
    } else if (kWh < 0) {
        cout << "So kWh khong duoc am\n";
    } else if (kWh == 0) {
        cout << "Chua tieu thu kWh nao\n";
    } else if (kWh <= 50) {
        cout << "Bac 1 - Don gia: 1984 dong/kWh\n";
    } else if (kWh <= 100) {
        cout << "Bac 2 - Don gia: 2050 dong/kWh\n";
    } else {
        cout << "Bac 3 - Don gia: 2380 dong/kWh\n";
    }
}

int main() {
    int luaChon;
    cout << "=== CHUONG TRINH TINH TIEN DIEN ===\n";
    cout << "1. Tinh tien dien (Chuc nang chinh)\n";
    cout << "2. Xem quy tac tinh / bang gia\n";
    cout << "3. Tra cuu bac gia theo so kWh\n";
    cout << "0. Thoat\n";
    cout << "Chon chuc nang: ";

    if (!(cin >> luaChon)) {
        cout << "Lua chon khong hop le\n";
        return 0;
    }

    switch (luaChon) {
        case 1:
            chucNangChinh();
            break;
        case 2:
            hienThiQuyTac();
            break;
        case 3:
            chucNangMoRong();
            break;
        case 0:
            cout << "Tam biet\n";
            break;
        default:
            cout << "Lua chon khong hop le\n";
            break;
    }

    return 0;
}
