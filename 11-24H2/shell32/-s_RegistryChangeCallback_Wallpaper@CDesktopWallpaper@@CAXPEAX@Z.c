/*
 * XREFs of ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1800E2C70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1800D8010 (-GetSlideshow@CDesktopWallpaper@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x1800E2DEC (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x1800E3690 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z @ 0x1800E3700 (-GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x180503868 (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CDesktopWallpaper::s_RegistryChangeCallback_Wallpaper(char *a1)
{
  unsigned __int16 *v1; // rbx
  CDesktopWallpaper *v2; // rsi
  int MonitorDevicePathAt; // eax
  struct IShellItemArray *v4; // rcx
  int v5; // eax
  struct IShellItemArray *v6; // rcx
  int v7; // [rsp+20h] [rbp-50h] BYREF
  struct IShellItemArray *v8; // [rsp+28h] [rbp-48h] BYREF
  unsigned __int16 *v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  LPVOID pv[3]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  pv[0] = 0LL;
  v1 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v2 = (CDesktopWallpaper *)(a1 + 32);
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  MonitorDevicePathAt = CDesktopWallpaper::GetMonitorDevicePathAt(
                          (CDesktopWallpaper *)(a1 + 32),
                          0,
                          (unsigned __int16 **)pv);
  if ( MonitorDevicePathAt >= 0 )
  {
    v10 = -1LL;
    v11 = -1LL;
    MonitorDevicePathAt = CDesktopWallpaper::GetWallpaper(v2, (const unsigned __int16 *)pv[0], &v9);
    v1 = v9;
  }
  v4 = 0LL;
  v8 = 0LL;
  if ( MonitorDevicePathAt >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
    MonitorDevicePathAt = CDesktopWallpaper::GetSlideshow(v2, &v8);
    v4 = v8;
  }
  v7 = 0;
  if ( MonitorDevicePathAt >= 0
    && ((int (__fastcall *)(struct IShellItemArray *, int *))v4->lpVtbl->GetCount)(v4, &v7) >= 0
    && !v7 )
  {
    CDesktopWallpaper::s_UpdateImageHistory(v1);
  }
  v5 = _DisableSpotlightIfNotSpotlightWallpaper(v1, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC6C,
      (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
      (const char *)(unsigned int)v5);
  v6 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    ((void (__fastcall *)(struct IShellItemArray *))v6->lpVtbl->Release)(v6);
  }
  if ( v1 )
    CoTaskMemFree(v1);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
