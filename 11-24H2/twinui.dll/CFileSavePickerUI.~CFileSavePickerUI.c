/*
 * XREFs of ??1CFileSavePickerUI@@UEAA@XZ
 * Callers:
 *     ??_ECFileSavePickerUI@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1CFileSavePickerUIBase@@QEAA@XZ
 */

void __fastcall CFileSavePickerUI::~CFileSavePickerUI(CFileSavePickerUI *this)
{
  CFileSavePickerUIBase::~CFileSavePickerUIBase((CFileSavePickerUI *)((char *)this + 32));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
}
