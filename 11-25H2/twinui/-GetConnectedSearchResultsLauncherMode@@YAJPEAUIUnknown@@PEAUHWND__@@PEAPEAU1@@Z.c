/*
 * XREFs of ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z @ 0x18038382C
 * Callers:
 *     ?GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Windows@@PEBG1PEAPEAUIUnknown@@@Z @ 0x180125500 (-GetMainWindowViewPreferenceSite@@YAJPEAUIMainWindowActivationInfo@Actions@ApplicationModel@Wind.c)
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator() @ 0x1801B31BC (_lambda_91e1e6705d5da09dc09487157dc459bf_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180025150 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z @ 0x180383514 (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4_ea_180383514.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z @ 0x180383564 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@.c)
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z @ 0x180383648 (-DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z.c)
 */

__int64 __fastcall GetConnectedSearchResultsLauncherMode(struct IUnknown *a1, HWND a2, struct IUnknown **a3)
{
  int v5; // edi
  HMONITOR v6; // rsi
  IUnknown *v7; // rcx
  IUnknown *v8; // rdx
  struct IUnknown *v9; // rbx
  __int64 v10; // rax
  IUnknown *v11; // rbx
  IUnknown *punkSite[2]; // [rsp+20h] [rbp-39h] BYREF
  struct IUnknown *v14; // [rsp+30h] [rbp-29h] BYREF
  int v15; // [rsp+38h] [rbp-21h] BYREF
  HWND v16; // [rsp+40h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-11h] BYREF
  tagMONITORINFO mi; // [rsp+58h] [rbp-1h] BYREF

  v16 = a2;
  *a3 = 0LL;
  punkSite[0] = 0LL;
  v15 = 0;
  v5 = DetermineHostMode(0LL, a2, (enum EC_HOST_UI_MODE *)&v15);
  if ( v5 >= 0 )
  {
    v6 = MonitorFromWindow(a2, 1u);
    if ( v6
      && (mi.cbSize = 40, memset(&mi.rcMonitor, 0, 36), GetMonitorInfoW(v6, &mi))
      && (Rect = 0LL, GetWindowRect(a2, &Rect))
      && (Rect.left != mi.rcMonitor.left || Rect.right != mi.rcMonitor.right) )
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v14) = 0;
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v15,
             &v14,
             punkSite);
      if ( v5 >= 0 )
      {
        v7 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
        if ( !*(_QWORD *)&Rect.left )
          v7 = 0LL;
        IUnknown_SetSite(v7, punkSite[0]);
        punkSite[0] = 0LL;
        LODWORD(v14) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 180LL) = 16;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)punkSite);
        v5 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
               (__int64 *)punkSite,
               (int *)&v14,
               (__int64)L"Windows.UI.Search",
               (__int64 *)&v16);
        if ( v5 >= 0 )
        {
          v8 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
          if ( !*(_QWORD *)&Rect.left )
            v8 = 0LL;
          v9 = punkSite[0];
          IUnknown_SetSite(punkSite[0], v8);
          v14 = v9;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v14);
          v14 = 0LL;
          *a3 = v9;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v14);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)punkSite);
      }
    }
    else
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v14) = 0;
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v15,
             &v14,
             punkSite);
      if ( v5 >= 0 )
      {
        v10 = *(_QWORD *)&Rect.left;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 160LL) = v6;
        *(_DWORD *)(v10 + 144) |= 0x20u;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 168LL) = a2;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 152LL) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 180LL) = 16;
        v11 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
        if ( !*(_QWORD *)&Rect.left )
          v11 = 0LL;
        punkSite[0] = v11;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)punkSite);
        punkSite[0] = 0LL;
        *a3 = v11;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)punkSite);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&Rect.left);
  }
  return (unsigned int)v5;
}
