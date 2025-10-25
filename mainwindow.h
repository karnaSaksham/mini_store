#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();

private slots:
    void on_viewCartButton_clicked();

    void on_BacktoSelectionButton_clicked();

    void on_payButton_clicked();

    void on_confirmButton_clicked();

    void on_NewButton_clicked();

    void on_NatrajButton_clicked();

    void on_DOMSButton_clicked();

    void on_Faber_castelButton_clicked();

    void on_CamlinButton_clicked();

    void on_AirlineButton_clicked();

private:
    Ui::MainWindow *ui;
};
#endif // MAINWINDOW_H
