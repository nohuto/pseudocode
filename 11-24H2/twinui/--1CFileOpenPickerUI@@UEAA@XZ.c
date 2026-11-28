/*
 * XREFs of ??1CFileOpenPickerUI@@UEAA@XZ @ 0x180289EF0
 * Callers:
 *     ??_ECFileOpenPickerUI@@UEAAPEAXI@Z @ 0x18028A6A0 (--_ECFileOpenPickerUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ @ 0x180289F18 (--1CFileOpenPickerUIBase@@UEAA@XZ.c)
 */

void __fastcall CFileOpenPickerUI::~CFileOpenPickerUI(CFileOpenPickerUI *this)
{
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase((CFileOpenPickerUI *)((char *)this + 32));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
}
