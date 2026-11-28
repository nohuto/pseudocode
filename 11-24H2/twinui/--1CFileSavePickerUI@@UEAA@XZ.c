/*
 * XREFs of ??1CFileSavePickerUI@@UEAA@XZ @ 0x18028A078
 * Callers:
 *     ??_ECFileSavePickerUI@@UEAAPEAXI@Z @ 0x18028A7E0 (--_ECFileSavePickerUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileSavePickerUIBase@@QEAA@XZ @ 0x18028A0A0 (--1CFileSavePickerUIBase@@QEAA@XZ.c)
 */

void __fastcall CFileSavePickerUI::~CFileSavePickerUI(CFileSavePickerUI *this)
{
  CFileSavePickerUIBase::~CFileSavePickerUIBase((CFileSavePickerUI *)((char *)this + 32));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
}
