/*
 * XREFs of ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1801E89E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800B37F0 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1800E0FBC (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1801115C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x18013ECA0 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x18017EF40 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x180513A5C (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CDesktopWallpaper::s_RegistryChangeCallback_Wallpaper(char *a1)
{
  unsigned __int16 *v1; // rbx
  CDesktopWallpaper *v2; // rdi
  unsigned int v3; // r9d
  int MonitorDevicePathAt; // eax
  struct IShellItemArray *v5; // rcx
  int v6; // eax
  int v7; // [rsp+20h] [rbp-50h] BYREF
  struct IShellItemArray *v8; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  unsigned __int16 *v12; // [rsp+48h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v1 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v2 = (CDesktopWallpaper *)(a1 + 32);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
  v13 = -1LL;
  v14 = -1LL;
  MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(v2, 0, (char **)&v12, v3);
  if ( MonitorDevicePathAt >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v9);
    v10 = -1LL;
    v11 = -1LL;
    MonitorDevicePathAt = CDesktopWallpaper::GetWallpaper(v2, v12, (char **)&v9);
    v1 = v9;
  }
  v5 = 0LL;
  v8 = 0LL;
  if ( MonitorDevicePathAt >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    MonitorDevicePathAt = CDesktopWallpaper::GetSlideshow(v2, &v8);
    v5 = v8;
  }
  v7 = 0;
  if ( MonitorDevicePathAt >= 0
    && ((int (__fastcall *)(struct IShellItemArray *, int *))v5->lpVtbl->GetCount)(v5, &v7) >= 0
    && !v7 )
  {
    CDesktopWallpaper::s_UpdateImageHistory(v1);
  }
  v6 = _DisableSpotlightIfNotSpotlightWallpaper(v1, 0);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE92,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v12);
}
