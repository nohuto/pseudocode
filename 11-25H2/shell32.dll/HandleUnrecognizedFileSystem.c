/*
 * XREFs of ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem
 * Callees:
 *     ?_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z
 *     ?Release@CMountPoint@@QEAAKXZ
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short___
 *     MessageBoxHelper::TaskDialogIndirectScaled
 *     SHFormatDrive
 *     WPP_SF_S
 */

__int64 __fastcall HandleUnrecognizedFileSystem(HWND hwnd, struct IUnknown *a2, char a3, struct CMountPoint *a4)
{
  int IsLocalUnsupportedFileSystem; // esi
  BOOL IsBitLockerLocked; // ebx
  CMountPoint *v10; // rcx
  char v11; // dl
  unsigned int v12; // r13d
  int v13; // ebx
  __int64 v14; // r8
  void *v15; // rcx
  __int64 v16; // r8
  bool v17; // zf
  BOOL v18; // ebx
  __int64 v19; // r8
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int pnButton; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszRoot[4]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 v24[16]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Buffer[256]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v26[256]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR RootPathName[264]; // [rsp+510h] [rbp+410h] BYREF

  *(_QWORD *)pszRoot = 0LL;
  IsLocalUnsupportedFileSystem = 1;
  if ( (int)CMountPoint::GetLocalMountPoint(a4, (struct CMtPtLocal **)pszRoot) < 0
    || (IsBitLockerLocked = CMtPtLocal::IsBitLockerLocked(*(CMtPtLocal **)pszRoot),
        CMountPoint::Release(v10),
        !IsBitLockerLocked) )
  {
    pnButton = 0;
    IsLocalUnsupportedFileSystem = _GetIsLocalUnsupportedFileSystem(a4, &pnButton, (char *)v24);
    if ( IsLocalUnsupportedFileSystem >= 0 )
    {
      v11 = a3;
      if ( (unsigned int)(a3 - 65) > 0x19 )
      {
        v11 = a3 - 32;
      }
      v12 = v11;
      v13 = v11 - 65;
      PathBuildRootW(pszRoot, v13);
      pszRoot[1] = 0;
      if ( pnButton )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        {
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_87a18d9fa93330302c1782f4e9546fbc_Traceguids,
            v24);
        }
        MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short___((__int64)v15, hwnd, v14);
      }
      else if ( (int)StringCchCopyW((char *)RootPathName, 260LL, (char *)a4 + 52) >= 0
             && CMountPoint::IsDriveLetter(RootPathName)
             && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
             && GetLastError() == 1005 )
      {
        GoModal((__int64)hwnd, (__int64)a2, 1LL);
        LoadStringW(g_hinst, 0x1001u, Buffer, 256);
        StringCchPrintfW(v26, 256LL, Buffer, v12);
        memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.cbSize = 160;
        pTaskConfig.pszMainInstruction = v26;
        pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&unk_18068FF50;
        pTaskConfig.hwndParent = hwnd;
        pTaskConfig.pszWindowTitle = (PCWSTR)4125;
        pTaskConfig.pszContent = (PCWSTR)4124;
        pTaskConfig.cButtons = 1;
        pTaskConfig.dwCommonButtons = 8;
        pTaskConfig.nDefaultButton = 6;
        pnButton = 0;
        MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, &pnButton, v16);
        GoModal((__int64)hwnd, (__int64)a2, 0LL);
        if ( pnButton == 6 )
        {
          GoModal((__int64)hwnd, (__int64)a2, 1LL);
          if ( DriveType(v13) == 5 )
          {
            v17 = (unsigned int)CUdfFormatter::ShowPrepareDiscDialog(hwnd, v13, 0) == 0;
          }
          else
          {
            v17 = ((SHFormatDrive(hwnd, v13, 0xFFFFu, 0) + 3) & 0xFFFFFFFD) == 0;
          }
          v18 = v17;
          GoModal((__int64)hwnd, (__int64)a2, 0LL);
          if ( v18 )
          {
            GoModal((__int64)hwnd, (__int64)a2, 1LL);
            LoadStringW(g_hinst, 0x100Au, Buffer, 256);
            StringCchPrintfW(v26, 256LL, Buffer, pszRoot);
            memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.cbSize = 160;
            pTaskConfig.pszMainInstruction = v26;
            pTaskConfig.hwndParent = hwnd;
            pTaskConfig.pszWindowTitle = (PCWSTR)4219;
            pTaskConfig.pszContent = (PCWSTR)4107;
            pTaskConfig.dwCommonButtons = 32;
            pTaskConfig.nDefaultButton = 8;
            MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, 0LL, v19);
            GoModal((__int64)hwnd, (__int64)a2, 0LL);
            return (unsigned int)-2147467259;
          }
          else
          {
            return 0;
          }
        }
      }
    }
  }
  return (unsigned int)IsLocalUnsupportedFileSystem;
}
