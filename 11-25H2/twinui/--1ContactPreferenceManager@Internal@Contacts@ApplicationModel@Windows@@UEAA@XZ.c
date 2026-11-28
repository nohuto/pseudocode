/*
 * XREFs of ??1ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x1803A8678
 * Callers:
 *     ??_EContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1803A86B0 (--_EContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x180020554 (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager::~ContactPreferenceManager(
        Windows::ApplicationModel::Contacts::Internal::ContactPreferenceManager *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 6);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 5);
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>((HKEY *)this + 4);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((__int64)this);
}
