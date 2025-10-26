#pragma once

#include <map>
#include <string>
#include <vector>
#include <algorithm>
#include <msclr/marshal_cppstd.h>
#include <iostream>


bool comp(std::pair<std::string, int> a, std::pair<std::string, int> b) {
	return a.second > b.second;
}

namespace module83 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::IO;
	std::map<std::string, double> data;
	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ addBtn;
	private: System::Windows::Forms::ComboBox^ categoryComboBox;

	private: System::Windows::Forms::ListBox^ dataBox;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::ListBox^ top3Box;
	private: System::Windows::Forms::Button^ saveFileBtn;
	private: System::Windows::Forms::Button^ loadFileBtn;
	private: System::Windows::Forms::OpenFileDialog^ openFileDialog1;
	private: System::Windows::Forms::SaveFileDialog^ saveFileDialog1;
	private: System::Windows::Forms::ErrorProvider^ errorProvider1;
	private: System::Windows::Forms::TextBox^ sumBox;
	private: System::ComponentModel::IContainer^ components;
	



	protected:
	private:

		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>


#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->components = (gcnew System::ComponentModel::Container());
			this->addBtn = (gcnew System::Windows::Forms::Button());
			this->categoryComboBox = (gcnew System::Windows::Forms::ComboBox());
			this->dataBox = (gcnew System::Windows::Forms::ListBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->top3Box = (gcnew System::Windows::Forms::ListBox());
			this->saveFileBtn = (gcnew System::Windows::Forms::Button());
			this->loadFileBtn = (gcnew System::Windows::Forms::Button());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->saveFileDialog1 = (gcnew System::Windows::Forms::SaveFileDialog());
			this->errorProvider1 = (gcnew System::Windows::Forms::ErrorProvider(this->components));
			this->sumBox = (gcnew System::Windows::Forms::TextBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorProvider1))->BeginInit();
			this->SuspendLayout();
			// 
			// addBtn
			// 
			this->addBtn->Location = System::Drawing::Point(14, 68);
			this->addBtn->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->addBtn->Name = L"addBtn";
			this->addBtn->Size = System::Drawing::Size(120, 31);
			this->addBtn->TabIndex = 0;
			this->addBtn->Text = L"Добавить расход";
			this->addBtn->UseVisualStyleBackColor = true;
			this->addBtn->Click += gcnew System::EventHandler(this, &MyForm::addBtn_Click);
			// 
			// categoryComboBox
			// 
			this->categoryComboBox->FormattingEnabled = true;
			this->categoryComboBox->Items->AddRange(gcnew cli::array< System::Object^  >(3) { L"еда", L"транспорт", L"развлечения" });
			this->categoryComboBox->Location = System::Drawing::Point(14, 10);
			this->categoryComboBox->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->categoryComboBox->Name = L"categoryComboBox";
			this->categoryComboBox->Size = System::Drawing::Size(121, 21);
			this->categoryComboBox->TabIndex = 1;
			// 
			// dataBox
			// 
			this->dataBox->FormattingEnabled = true;
			this->dataBox->Location = System::Drawing::Point(14, 104);
			this->dataBox->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->dataBox->Name = L"dataBox";
			this->dataBox->Size = System::Drawing::Size(121, 199);
			this->dataBox->TabIndex = 3;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(160, 68);
			this->button1->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(120, 31);
			this->button1->TabIndex = 4;
			this->button1->Text = L"Показать топ-3";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// top3Box
			// 
			this->top3Box->FormattingEnabled = true;
			this->top3Box->Location = System::Drawing::Point(160, 104);
			this->top3Box->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->top3Box->Name = L"top3Box";
			this->top3Box->Size = System::Drawing::Size(121, 108);
			this->top3Box->TabIndex = 5;
			// 
			// saveFileBtn
			// 
			this->saveFileBtn->Location = System::Drawing::Point(160, 226);
			this->saveFileBtn->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->saveFileBtn->Name = L"saveFileBtn";
			this->saveFileBtn->Size = System::Drawing::Size(120, 36);
			this->saveFileBtn->TabIndex = 6;
			this->saveFileBtn->Text = L"Сохранить файл";
			this->saveFileBtn->UseVisualStyleBackColor = true;
			this->saveFileBtn->Click += gcnew System::EventHandler(this, &MyForm::saveFileBtn_Click);
			// 
			// loadFileBtn
			// 
			this->loadFileBtn->Location = System::Drawing::Point(160, 266);
			this->loadFileBtn->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->loadFileBtn->Name = L"loadFileBtn";
			this->loadFileBtn->Size = System::Drawing::Size(120, 36);
			this->loadFileBtn->TabIndex = 7;
			this->loadFileBtn->Text = L"Загрузить из файла";
			this->loadFileBtn->UseVisualStyleBackColor = true;
			this->loadFileBtn->Click += gcnew System::EventHandler(this, &MyForm::loadFileBtn_Click);
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->FileName = L"openFileDialog1";
			// 
			// errorProvider1
			// 
			this->errorProvider1->ContainerControl = this;
			// 
			// sumBox
			// 
			this->sumBox->Location = System::Drawing::Point(160, 10);
			this->sumBox->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->sumBox->Name = L"sumBox";
			this->sumBox->Size = System::Drawing::Size(121, 20);
			this->sumBox->TabIndex = 8;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(322, 330);
			this->Controls->Add(this->sumBox);
			this->Controls->Add(this->loadFileBtn);
			this->Controls->Add(this->saveFileBtn);
			this->Controls->Add(this->top3Box);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->dataBox);
			this->Controls->Add(this->categoryComboBox);
			this->Controls->Add(this->addBtn);
			this->Margin = System::Windows::Forms::Padding(2, 2, 2, 2);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->errorProvider1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}


		//std::map<std::string, double> data;
		//for (int i = 0; i < dataBox->Items->Count; i++) {
		//	data.insert({ msclr::interop::marshal_as<std::string>(dataBox->Items[i]->ToString()), 0 });
		//}
#pragma endregion
private: System::Void addBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	if (categoryComboBox->Text == "") {
		errorProvider1->SetError(addBtn, "Нужно ввести название категории");
	}
	else {
		errorProvider1->Clear();
		System::String^ currentCateg = categoryComboBox->Text;
		double sum = System::Convert::ToDouble(sumBox->Text);
		auto it1 = data.find(msclr::interop::marshal_as<std::string>(currentCateg));

		if (it1 != data.end()) {
			data[msclr::interop::marshal_as<std::string>(currentCateg)] += sum;
			dataBox->Items->Clear();
			for (auto it = data.begin(); it != data.end(); ++it) {
				std::string key = it->first;
				int value = it->second;
				System::String^ sysStr = gcnew String(key.c_str());
				dataBox->Items->Add(sysStr + "	" + it->second);
			}
		}
		else {
			dataBox->Items->Add(currentCateg + "	" + sumBox->Text);
			data[msclr::interop::marshal_as<std::string>(currentCateg)] = sum;
		}
		// TODO: добавить загрузку и выгрузку файлов
		// TODO: реализовать корректное увеличение суммы
	}
}		
	   


private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	std::vector<std::pair<std::string, int>> temp;
	for (auto it = data.begin(); it != data.end(); ++it) {
		temp.push_back(std::make_pair(it->first, it->second));
	}
	std::sort(temp.begin(), temp.end(), comp);
	top3Box->Items->Clear();
	for (int i = 0; i < 3; i++){
		System::String^ currStr = gcnew String(temp[i].first.c_str()) + "    " + System::Convert::ToString(temp[i].second);
		top3Box->Items->Add(currStr);
	}
	

	//[](std::pair<std::string, int> a, std::pair<std::string, int> b) {return a.second > b.second;}
}
private: System::Void saveFileBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	saveFileDialog1->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
	System::Windows::Forms::DialogResult result = saveFileDialog1->ShowDialog();
	if (result == System::Windows::Forms::DialogResult::OK) {
		System::String^ filePath = saveFileDialog1->FileName;
		ListBox::ObjectCollection^ data = dataBox->Items;
		System::String^ studentsData = "";
		for (int i = 0; i < data->Count; i++) {
			studentsData += data[i]->ToString() + "\n";
		}
		saveFileDialog1->Reset();
		File::WriteAllText(filePath, studentsData);
	}
}

private: System::Void loadFileBtn_Click(System::Object^ sender, System::EventArgs^ e) {
	openFileDialog1->Filter = "Text files (*.txt)|*.txt|All files (*.*)|*.*";
	System::Windows::Forms::DialogResult result = openFileDialog1->ShowDialog();
	if (result == System::Windows::Forms::DialogResult::OK) {
		System::String^ filePath = openFileDialog1->FileName;
		array <System::String^>^ students = File::ReadAllLines(filePath);
		dataBox->Items->Clear();
		for (int i = 0; i < students->Length; i++) {
			dataBox->Items->Add(students[i]);
		}
	}
}
};
}
