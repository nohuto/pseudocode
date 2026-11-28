/*
 * XREFs of SHFormatDrive @ 0x180266ED0
 * Callers:
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x180263044 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     SHChkDskDriveEx @ 0x180266BE4 (SHChkDskDriveEx.c)
 *     _FormatThreadProc @ 0x18030F8B0 (_FormatThreadProc.c)
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x180026804 (-SHCoInitialize@@YAJXZ.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801C6734 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1802501CC (-CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z.c)
 *     ??0?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180261340 (--0-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??1FormatDialog@Shell32LoggingTelemetry@@QEAA@XZ @ 0x1802615AC (--1FormatDialog@Shell32LoggingTelemetry@@QEAA@XZ.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x180264770 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 *     ?StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ @ 0x180264860 (-StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180264900 (-Stop@-$ActivityBase@VShell32Logging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x180264C10 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 *     ?_CheckFormatAccessToDrive@@YAJH@Z @ 0x180264F34 (-_CheckFormatAccessToDrive@@YAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

DWORD __stdcall SHFormatDrive(HWND hwnd, UINT drive, UINT fmtID, UINT options)
{
  __int64 v6; // rdi
  int v8; // ebx
  __int64 v9; // r8
  HRESULT v10; // r13d
  HRESULT InstanceAsAdmin; // eax
  int v12; // eax
  __int16 v13; // r12
  LPVOID ppv[2]; // [rsp+30h] [rbp-D0h] BYREF
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17[42]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[4]; // [rsp+230h] [rbp+130h] BYREF
  WCHAR pszRoot; // [rsp+238h] [rbp+138h] BYREF

  *(_DWORD *)pszPath = fmtID;
  LODWORD(v6) = -1;
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v17,
    (__int64)"FormatDialog");
  v17[0] = (__int64)&Shell32LoggingTelemetry::FormatDialog::`vftable';
  Shell32LoggingTelemetry::FormatDialog::StartActivity((Shell32LoggingTelemetry::FormatDialog *)v17);
  if ( drive >= 0x1A )
    goto LABEL_25;
  PathBuildRootW(&pszRoot, drive);
  v8 = 0;
  if ( (unsigned int)PathIsSystemDrive(&pszRoot) )
  {
    memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
    pTaskConfig.hInstance = g_hinst;
    pTaskConfig.cbSize = 160;
    pTaskConfig.pfCallback = (PFTASKDIALOGCALLBACK)HelpHyperlinkCallback;
    pTaskConfig.hwndParent = hwnd;
    pTaskConfig.pszWindowTitle = (PCWSTR)4219;
    pTaskConfig.pszMainInstruction = (PCWSTR)28695;
    pTaskConfig.pszContent = (PCWSTR)28698;
    pTaskConfig.dwCommonButtons = 1;
    pTaskConfig.nDefaultButton = 1;
    pTaskConfig.dwFlags = 1;
    MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, 0LL, v9);
    LODWORD(v6) = -2;
LABEL_24:
    v8 = 1;
    goto LABEL_26;
  }
  if ( (options & 2) != 0 )
  {
    LODWORD(v6) = 0;
    goto LABEL_26;
  }
  v6 = 0xFFFFFFFFLL;
  ppv[0] = 0LL;
  v10 = SHCoInitialize();
  if ( (unsigned int)_CheckFormatAccessToDrive(drive) == -2147024891 )
  {
    SetForegroundWindow(hwnd);
    InstanceAsAdmin = CoCreateInstanceAsAdmin(
                        hwnd,
                        &CLSID_FormatEngine,
                        &GUID_fe70304f_2b7e_4ee7_bd89_1ca62e049282,
                        ppv);
  }
  else
  {
    InstanceAsAdmin = CoCreateInstance(&CLSID_FormatEngine, 0LL, 3u, &GUID_fe70304f_2b7e_4ee7_bd89_1ca62e049282, ppv);
  }
  if ( InstanceAsAdmin >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv[0] + 24LL))(
            ppv[0],
            drive,
            *(unsigned int *)pszPath,
            options);
    v13 = v12;
    if ( v12 < 0 )
    {
      wcscpy(pszPath, L"A:\\");
      pszPath[0] = drive + 65;
      SetDriveWindowTitle(hwnd, pszPath, 0x7046u);
      ShowFormatInitErrorDialog(drive, v13, hwnd, 0, 0LL);
    }
    else if ( (*(int (__fastcall **)(LPVOID, HWND))(*(_QWORD *)ppv[0] + 32LL))(ppv[0], hwnd) >= 0 )
    {
      *(_DWORD *)pszPath = 0;
      if ( (*(int (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv[0] + 40LL))(ppv[0], pszPath) >= 0
        && *(_DWORD *)pszPath )
      {
        v6 = 4294967294LL;
      }
      else if ( (*(int (__fastcall **)(LPVOID, WCHAR *))(*(_QWORD *)ppv[0] + 48LL))(ppv[0], pszPath) >= 0
             && *(_DWORD *)pszPath )
      {
        v6 = 0LL;
      }
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv[0] + 16LL))(ppv[0]);
  }
  if ( !v10 )
    CoUninitialize();
  if ( v6 )
  {
    if ( v6 == 4294967294LL )
      goto LABEL_24;
LABEL_25:
    v8 = -2147467259;
  }
LABEL_26:
  wil::ActivityBase<Shell32Logging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v17, v8);
  Shell32LoggingTelemetry::FormatDialog::~FormatDialog((Shell32LoggingTelemetry::FormatDialog *)v17);
  return v6;
}
