/*
 * XREFs of ??1ContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ
 * Callers:
 *     ??_EContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactsListManager::~ContactsListManager(HKEY *this)
{
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(this + 5);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(this + 4);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
}
