/*
 * XREFs of ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z @ 0x180383724
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x180125500 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801B31BC (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x180383514 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_180383514.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x180383648 (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchPaneLauncherMode(struct IUnknown *a1, HWND a2, HWND a3, struct IUnknown **a4)
{
  int v7; // edi
  __int64 v8; // rbx
  struct IUnknown *v9; // rbx
  __int64 v11; // [rsp+20h] [rbp-10h] BYREF
  struct IUnknown *v12; // [rsp+28h] [rbp-8h] BYREF
  int v13; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+64h] [rbp+34h]
  struct IUnknown *v15; // [rsp+78h] [rbp+48h] BYREF

  v14 = HIDWORD(a1);
  v12 = 0LL;
  *a4 = 0LL;
  v13 = 0;
  v7 = DetermineHostMode(0LL, a2, (enum EC_HOST_UI_MODE *)&v13);
  if ( v7 >= 0 )
  {
    v11 = 0LL;
    LODWORD(v15) = 0;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
           &v11,
           &v13,
           &v15,
           &v12);
    if ( v7 >= 0 )
    {
      v8 = v11;
      *(_QWORD *)(v8 + 160) = MonitorFromWindow(a2, 1u);
      *(_DWORD *)(v8 + 144) |= 0x20u;
      *(_QWORD *)(v11 + 168) = a3;
      *(_DWORD *)(v11 + 152) = 1;
      *(_DWORD *)(v11 + 180) = 16;
      if ( v11 )
        v9 = (struct IUnknown *)(v11 + 40);
      else
        v9 = 0LL;
      v15 = v9;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v15);
      v15 = 0LL;
      *a4 = v9;
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  }
  return (unsigned int)v7;
}
