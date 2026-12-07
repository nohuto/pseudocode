/*
 * XREFs of ??1CDesktopWallpaper@@QEAA@XZ
 * Callers:
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_ptr@VLogonWallpaperShare@@U?$default_delete@VLogonWallpaperShare@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CWallpaperRenderer@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CSlideshow@@QEAAKXZ
 *     ?RevokeClassObject@CDesktopWallpaper@@QEAAJXZ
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
  {
    CSlideshow::Release(v3);
  }
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 106,
    v2);
  v4 = (std::_Ref_count_base *)*((_QWORD *)this + 96);
  if ( v4 )
  {
    std::_Ref_count_base::_Decref(v4);
  }
  std::unique_ptr<LogonWallpaperShare>::~unique_ptr<LogonWallpaperShare>((LogonWallpaperShare::Connection ***)this + 92);
  CWallpaperRenderer::~CWallpaperRenderer((CDesktopWallpaper *)((char *)this + 48));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
}
