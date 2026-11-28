/*
 * XREFs of ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x180229444
 * Callers:
 *     ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180221BC4 (-_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180221F88 (-_InvokeLanguageCommunityApp@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x18022208C (-_InvokeMagnifierSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x180222174 (-_InvokeNarratorSettingsPage@CImmersiveHotkeyNotification@@AEAAJXZ.c)
 *     ?_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z @ 0x1802289DC (-_InvokeSettingsApp@CImmersiveHotkeyNotification@@AEAAJW4HotKey@SettingsPaneTelemetry@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180134A04 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18021F2E8 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x18022161C (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CImmersiveHotkeyNotification::_PrepareToInvokeApp(
        CImmersiveHotkeyNotification *this,
        struct CExecuteItem *a2,
        const WCHAR *a3)
{
  HRESULT v6; // ebx
  IShellItem *v7; // rdi
  HRESULT v8; // eax
  int v9; // eax
  int MonitorForHotkeyNotification; // eax
  struct IImmersiveMonitor *v12; // [rsp+30h] [rbp-29h] BYREF
  __int64 v13; // [rsp+38h] [rbp-21h] BYREF
  IShellItem *psi; // [rsp+40h] [rbp-19h] BYREF
  int v15; // [rsp+48h] [rbp-11h] BYREF
  HMONITOR hMonitor; // [rsp+50h] [rbp-9h] BYREF
  tagMONITORINFO mi; // [rsp+58h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  psi = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&psi);
  v6 = SHCreateItemInKnownFolder(&FOLDERID_AppsFolder, 0, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&psi);
  if ( v6 >= 0 )
  {
    v7 = psi;
    SafeRelease<IShellItemArray>((__int64 *)a2 + 21);
    v8 = SHCreateShellItemArrayFromShellItem(v7, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)a2 + 21);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A3,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v8);
      goto LABEL_13;
    }
    *((_DWORD *)a2 + 1) |= 0x400u;
    v13 = 0LL;
    v15 = 2;
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(&v13, &v15);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A6,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v9);
LABEL_6:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
      goto LABEL_13;
    }
    *(_DWORD *)(v13 + 152) = 1;
    v12 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    MonitorForHotkeyNotification = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(this, &v12, 0LL);
    v6 = MonitorForHotkeyNotification;
    if ( MonitorForHotkeyNotification < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3AA,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)MonitorForHotkeyNotification);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      goto LABEL_6;
    }
    hMonitor = 0LL;
    if ( (*(int (__fastcall **)(struct IImmersiveMonitor *, HMONITOR *))(*(_QWORD *)v12 + 40LL))(v12, &hMonitor) >= 0 )
    {
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      if ( GetMonitorInfoW(hMonitor, &mi) )
      {
        *((_DWORD *)a2 + 1) |= 0x20000000u;
        *((_DWORD *)a2 + 24) = mi.rcMonitor.left;
        *((_DWORD *)a2 + 25) = mi.rcMonitor.top;
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    v6 = 0;
  }
LABEL_13:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&psi);
  return (unsigned int)v6;
}
