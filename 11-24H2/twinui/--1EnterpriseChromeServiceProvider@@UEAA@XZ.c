/*
 * XREFs of ??1EnterpriseChromeServiceProvider@@UEAA@XZ @ 0x180101DD8
 * Callers:
 *     ??_EEnterpriseChromeServiceProvider@@UEAAPEAXI@Z @ 0x1800C3D3C (--_EEnterpriseChromeServiceProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180046A00 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18004C2C0 (-InternalRelease@-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x1800B7AE0 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ??1?$locked_struct@UThreadSafeData@BadgeWindow@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x180101E6C (--1-$locked_struct@UThreadSafeData@BadgeWindow@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@X.c)
 */

void __fastcall EnterpriseChromeServiceProvider::~EnterpriseChromeServiceProvider(
        EnterpriseChromeServiceProvider *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  Concurrency::details::_RefCounter *v3; // rcx

  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 31);
  if ( v2 )
    Concurrency::details::_RefCounter::_Destroy(v2);
  v3 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 30);
  if ( v3 )
    Concurrency::details::_RefCounter::_Destroy(v3);
  CAutoHandle<void *>::~CAutoHandle<void *>((void **)this + 29);
  wil::locked_struct<BadgeWindow::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~locked_struct<BadgeWindow::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((char *)this + 176);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease((__int64 *)this + 21);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 20);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 19);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  *((_DWORD *)this + 25) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent>((__int64)this);
}
