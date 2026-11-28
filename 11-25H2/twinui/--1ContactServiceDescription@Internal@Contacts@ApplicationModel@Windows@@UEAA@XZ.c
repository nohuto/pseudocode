/*
 * XREFs of ??1ContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1803923E0
 * Callers:
 *     ??_GContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x180392430 (--_GContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::~ContactServiceDescription(
        HSTRING *this)
{
  WindowsDeleteString(this[5]);
  this[5] = 0LL;
  WindowsDeleteString(this[4]);
  this[4] = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
}
