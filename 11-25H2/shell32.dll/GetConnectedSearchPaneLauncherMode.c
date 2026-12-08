/*
 * XREFs of ?GetConnectedSearchPaneLauncherMode@@YAJPEAUIUnknown@@PEAUHWND__@@1PEAPEAU1@@Z
 * Callers:
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AEAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@AEAPEAUIUnknown@@@Z
 *     ?DetermineHostMode@@YAJPEAUIUnknown@@PEAUHWND__@@PEAW4EC_HOST_UI_MODE@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall GetConnectedSearchPaneLauncherMode(struct IUnknown *a1, HWND a2, HWND a3, struct IUnknown **a4)
{
  int v7; // edi
  __int64 v8; // rbx
  struct IShellItemVtbl *v9; // rbx
  struct IShellItem v11; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+28h] [rbp-8h] BYREF
  struct IUnknown *v13; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+78h] [rbp+48h] BYREF

  v13 = a1;
  *a4 = 0LL;
  v14 = 0;
  v7 = DetermineHostMode(a1, a2, (enum EC_HOST_UI_MODE *)&v14);
  if ( v7 >= 0 )
  {
    v12 = 0LL;
    LODWORD(v11.lpVtbl) = 0;
    v7 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
           &v12,
           &v14,
           &v11,
           &v13);
    if ( v7 >= 0 )
    {
      v8 = v12;
      *(_QWORD *)(v8 + 160) = MonitorFromWindow(a2, 1u);
      *(_DWORD *)(v8 + 144) |= 0x20u;
      *(_QWORD *)(v12 + 168) = a3;
      *(_DWORD *)(v12 + 152) = 1;
      *(_DWORD *)(v12 + 180) = 16;
      if ( v12 )
      {
        v9 = (struct IShellItemVtbl *)(v12 + 40);
      }
      else
      {
        v9 = 0LL;
      }
      v11.lpVtbl = v9;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v11);
      v11.lpVtbl = 0LL;
      *a4 = (struct IUnknown *)v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalRelease(&v12);
  }
  return (unsigned int)v7;
}
