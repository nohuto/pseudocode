/*
 * XREFs of ??1CFileOpenPickerUI@@UEAA@XZ
 * Callers:
 *     ??_ECFileOpenPickerUI@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1CFileOpenPickerUIBase@@UEAA@XZ
 */

void __fastcall CFileOpenPickerUI::~CFileOpenPickerUI(CFileOpenPickerUI *this)
{
  CFileOpenPickerUIBase::~CFileOpenPickerUIBase((CFileOpenPickerUI *)((char *)this + 32));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
}
