/*
 * XREFs of ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDesktopWallpaper::s_RegistryChangeCallback_Wallpaper(char *a1)
{
  unsigned __int16 *v1; // rbx
  CDesktopWallpaper *v2; // rdi
  int MonitorDevicePathAt; // eax
  struct IShellItemArray *v4; // rcx
  int v5; // eax
  int v6; // [rsp+20h] [rbp-50h] BYREF
  struct IShellItemArray *v7; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v11; // [rsp+48h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v1 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v2 = (CDesktopWallpaper *)(a1 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v11);
  v12 = -1LL;
  v13 = -1LL;
  MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(v2, 0, (char **)&v11);
  if ( MonitorDevicePathAt >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v8);
    v9 = -1LL;
    v10 = -1LL;
    MonitorDevicePathAt = CDesktopWallpaper::GetWallpaper(v2, (char *)v11, (char **)&v8);
    v1 = v8;
  }
  v4 = 0LL;
  v7 = 0LL;
  if ( MonitorDevicePathAt >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    MonitorDevicePathAt = CDesktopWallpaper::GetSlideshow(v2, &v7);
    v4 = v7;
  }
  v6 = 0;
  if ( MonitorDevicePathAt >= 0
    && ((int (__fastcall *)(struct IShellItemArray *, int *))v4->lpVtbl->GetCount)(v4, &v6) >= 0
    && !v6 )
  {
    CDesktopWallpaper::s_UpdateImageHistory(v1);
  }
  v5 = _DisableSpotlightIfNotSpotlightWallpaper(v1, 0);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3730LL,
      (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v11);
}
