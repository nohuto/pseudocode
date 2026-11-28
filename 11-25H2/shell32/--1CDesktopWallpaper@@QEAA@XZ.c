/*
 * XREFs of ??1CDesktopWallpaper@@QEAA@XZ @ 0x1801B0DF8
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1801B0DCC (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180027054 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180087248 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CSlideshow@@QEAAKXZ @ 0x1801D2D48 (-Release@CSlideshow@@QEAAKXZ.c)
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x1801D30C8 (-RevokeClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x1801E8004 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VLogonWallpaperShare@@U?$default_delete@VLogonWallpaperShare@@@std@@@std@@QEAA@XZ @ 0x180509E04 (--1-$unique_ptr@VLogonWallpaperShare@@U-$default_delete@VLogonWallpaperShare@@@std@@@std@@QEAA@X.c)
 */

void __fastcall CDesktopWallpaper::~CDesktopWallpaper(CDesktopWallpaper *this)
{
  void *v2; // rdx
  CSlideshow *v3; // rcx
  std::_Ref_count_base *v4; // rcx

  *(_QWORD *)this = &CDesktopWallpaper::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CDesktopWallpaper::`vftable'{for `IClassFactory'};
  *((_QWORD *)this + 3) = &CDesktopWallpaper::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CDesktopWallpaper::`vftable'{for `IDesktopWallpaperPrivate3'};
  CDesktopWallpaper::RevokeClassObject(this);
  v3 = (CSlideshow *)*((_QWORD *)this + 93);
  *((_QWORD *)this + 93) = 0LL;
  if ( v3 )
    CSlideshow::Release(v3);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 106,
    v2);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 96);
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  std::unique_ptr<LogonWallpaperShare>::~unique_ptr<LogonWallpaperShare>((char *)this + 736);
  CWallpaperRenderer::~CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
}
