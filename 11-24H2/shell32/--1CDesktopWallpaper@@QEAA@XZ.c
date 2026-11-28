/*
 * XREFs of ??1CDesktopWallpaper@@QEAA@XZ @ 0x18016F7A4
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18016F778 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180080180 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x18016F820 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18016F960 (-RevokeClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ?Release@CSlideshow@@QEAAKXZ @ 0x1801D8988 (-Release@CSlideshow@@QEAAKXZ.c)
 */

void __fastcall CDesktopWallpaper::~CDesktopWallpaper(CDesktopWallpaper *this)
{
  void *v2; // rdx
  CSlideshow *v3; // rcx

  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate2'};
  CDesktopWallpaper::RevokeClassObject(this);
  v3 = (CSlideshow *)*((_QWORD *)this + 81);
  *((_QWORD *)this + 81) = 0LL;
  if ( v3 )
    CSlideshow::Release(v3);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 90,
    v2);
  CWallpaperRenderer::~CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
}
