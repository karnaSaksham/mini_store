#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include <vector>
#include <string.h>
#include <QString>
#include <fstream>

using namespace std;

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

struct item {
    string name;
    int price;
};

struct user{
    string name;
    string cardNo;
};

vector<item> thing;
int total =0;
bool clickedtheView = false;

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_viewCartButton_clicked()
{
    ui->stackedWidget->setCurrentIndex(1);
    string str;
    if(clickedtheView == false) {
        for(int i=0; i<thing.size(); i++)  {
            str = thing[i].name + "\t\t" + to_string(thing[i].price);
            ui->listWidget->addItem(str.c_str());
            total += thing[i].price;
            clickedtheView = true;
        }
    }
    str = to_string(total);
    ui->TotalPrice->setText(str.c_str());

}

void MainWindow::on_BacktoSelectionButton_clicked()
{
    ui->stackedWidget->setCurrentIndex(0);
}


void MainWindow::on_payButton_clicked()
{
    ui->stackedWidget->setCurrentIndex(2);
    string str = to_string(total);
    ui->TotalPricePAY->setText(str.c_str());
}


void MainWindow::on_confirmButton_clicked()
{
    ui->stackedWidget->setCurrentIndex(3);
    ofstream output;
    user use;
    output.open("salesData.txt", ios::app);
    use.name = ui->textEditname->toPlainText().toStdString();
    use.cardNo = ui->textEditCardno->toPlainText().toStdString();

    if(output) {
        output << "name : " << use.name << "\n";
        output << "number : " << use.cardNo << "\n";
        output << " ===============================" <<endl;
        output << "ITEMS" << "          " << "PRICE" <<endl;

        for(int i=0; i<thing.size(); i++) {
            output << thing[i].name << "     " << thing[i].price <<"\n";
        }

        output << "total : " << total <<endl;
        output << "------------------------------------------" <<endl;

        output.close();

    }


}


void MainWindow::on_NewButton_clicked()
{
    ui->stackedWidget->setCurrentIndex(0);
    thing.clear();

    ui->listWidget->clear();
    clickedtheView = false;
    total = 0;
}



void MainWindow::on_NatrajButton_clicked()
{
    item it;
    it.name = "Natraj      ";
    it.price = 10;

    thing.push_back(it);
    clickedtheView = false;

}


void MainWindow::on_DOMSButton_clicked()
{
    item it;
    it.name = "DOMS        ";
    it.price = 10;

    thing.push_back(it);
    clickedtheView = false;
}




void MainWindow::on_Faber_castelButton_clicked()
{
    item it;
    it.name = "Faber-castel";
    it.price = 10;

    thing.push_back(it);
    clickedtheView = false;
}


void MainWindow::on_CamlinButton_clicked()
{
    item it;
    it.name = "camlin      ";
    it.price = 10;

    thing.push_back(it);
    clickedtheView = false;
}


void MainWindow::on_AirlineButton_clicked()
{
    item it;
    it.name = "Airline     ";
    it.price = 10;

    thing.push_back(it);
    clickedtheView = false;
}

