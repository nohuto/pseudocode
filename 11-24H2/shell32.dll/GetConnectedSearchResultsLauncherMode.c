/*
 * XREFs of ?GetConnectedSearchResultsLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAPEAU1@@Z
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0BC@$$CBGAEAPEAUHWND__@@@Z
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 */

__int64 __fastcall GetConnectedSearchResultsLauncherMode(struct IUnknown *a1, HWND a2, struct IUnknown **a3)
{
  int v5; // edi
  HMONITOR v6; // rsi
  IUnknown *v7; // rcx
  IUnknown *v8; // rdx
  IUnknown *v9; // rbx
  __int64 v10; // rax
  IUnknown *v11; // rbx
  IUnknown *punkSite; // [rsp+20h] [rbp-60h] BYREF
  struct IShellItem v14; // [rsp+28h] [rbp-58h] BYREF
  int v15; // [rsp+30h] [rbp-50h] BYREF
  HWND v16; // [rsp+38h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+50h] [rbp-30h] BYREF

  *a3 = 0LL;
  v15 = 0;
  punkSite = a1;
  v16 = a2;
  v5 = DetermineHostMode(a1, a2, (enum EC_HOST_UI_MODE *)&v15);
  if ( v5 >= 0 )
  {
    v6 = MonitorFromWindow(a2, 1u);
    if ( v6
      && (mi.cbSize = 40, memset(&mi.rcMonitor, 0, 36), GetMonitorInfoW(v6, &mi))
      && (Rect = 0LL, GetWindowRect(a2, &Rect))
      && (Rect.left != mi.rcMonitor.left || Rect.right != mi.rcMonitor.right) )
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v14.lpVtbl) = 0;
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v15,
             &v14,
             &punkSite);
      if ( v5 >= 0 )
      {
        if ( *(_QWORD *)&Rect.left )
        {
          v7 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
        }
        else
        {
          v7 = 0LL;
        }
        IUnknown_SetSite(v7, punkSite);
        punkSite = 0LL;
        LODWORD(v14.lpVtbl) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 180LL) = 16;
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&punkSite);
        v5 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[18],HWND__ * &>(
               (CSourceViewSizePreference **)&punkSite,
               (int *)&v14,
               (__int64)L"Windows.UI.Search",
               (__int64 *)&v16);
        if ( v5 >= 0 )
        {
          if ( *(_QWORD *)&Rect.left )
          {
            v8 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
          }
          else
          {
            v8 = 0LL;
          }
          v9 = punkSite;
          IUnknown_SetSite(punkSite, v8);
          v14.lpVtbl = (struct IShellItemVtbl *)v9;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v14);
          v14.lpVtbl = 0LL;
          *a3 = v9;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        }
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&punkSite);
      }
    }
    else
    {
      *(_QWORD *)&Rect.left = 0LL;
      LODWORD(v14.lpVtbl) = 0;
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
             (__int64 *)&Rect.left,
             &v15,
             &v14,
             &punkSite);
      if ( v5 >= 0 )
      {
        v10 = *(_QWORD *)&Rect.left;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 160LL) = v6;
        *(_DWORD *)(v10 + 144) |= 0x20u;
        *(_QWORD *)(*(_QWORD *)&Rect.left + 168LL) = a2;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 152LL) = 0;
        *(_DWORD *)(*(_QWORD *)&Rect.left + 180LL) = 16;
        if ( *(_QWORD *)&Rect.left )
        {
          v11 = (IUnknown *)(*(_QWORD *)&Rect.left + 40LL);
        }
        else
        {
          v11 = 0LL;
        }
        punkSite = v11;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)&punkSite);
        punkSite = 0LL;
        *a3 = v11;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
      }
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease((__int64 *)&Rect.left);
  }
  return (unsigned int)v5;
}
