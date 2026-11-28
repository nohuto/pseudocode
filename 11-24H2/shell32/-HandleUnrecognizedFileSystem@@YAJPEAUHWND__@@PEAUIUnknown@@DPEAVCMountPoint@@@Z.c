/*
 * XREFs of ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x180263044
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem @ 0x180303DD0 (SHELL32_HandleUnrecognizedFileSystem.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18002020C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800D9434 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?IsBitLockerLocked@CMtPtLocal@@QEAAHXZ @ 0x1800DAD9C (-IsBitLockerLocked@CMtPtLocal@@QEAAHXZ.c)
 *     ?GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z @ 0x1801811A8 (-GetLocalMountPoint@CMountPoint@@QEAAJPEAPEAVCMtPtLocal@@@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     WPP_SF_S @ 0x18025EF80 (WPP_SF_S.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short___ @ 0x180261248 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short___unsigned_short___.c)
 *     MessageBoxHelper::TaskDialogIndirectScaled @ 0x180264C10 (MessageBoxHelper--TaskDialogIndirectScaled.c)
 *     ?_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z @ 0x1802659A4 (-_GetIsLocalUnsupportedFileSystem@@YAJPEAVCMountPoint@@PEAHPEAGK@Z.c)
 *     SHFormatDrive @ 0x180266ED0 (SHFormatDrive.c)
 *     ?ShowPrepareDiscDialog@CUdfFormatter@@SA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z @ 0x1803875D0 (-ShowPrepareDiscDialog@CUdfFormatter@@SA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HH@Z.c)
 */

__int64 __fastcall HandleUnrecognizedFileSystem(HWND hwnd, struct IUnknown *a2, char a3, struct CMountPoint *a4)
{
  int IsLocalUnsupportedFileSystem; // esi
  unsigned int v9; // r9d
  BOOL IsBitLockerLocked; // ebx
  CMountPoint *v11; // rcx
  char v12; // dl
  unsigned int v13; // r13d
  unsigned int v14; // ebx
  __int64 v15; // r8
  void *v16; // rcx
  bool v17; // zf
  BOOL v18; // ebx
  TASKDIALOGCONFIG pTaskConfig; // [rsp+40h] [rbp-C0h] BYREF
  int pnButton; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszRoot[4]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int16 v23[16]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Buffer[256]; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int16 v25[256]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR RootPathName[264]; // [rsp+510h] [rbp+410h] BYREF

  *(_QWORD *)pszRoot = 0LL;
  IsLocalUnsupportedFileSystem = 1;
  if ( (int)CMountPoint::GetLocalMountPoint(a4, (struct CMtPtLocal **)pszRoot) < 0
    || (IsBitLockerLocked = CMtPtLocal::IsBitLockerLocked(*(CMtPtLocal **)pszRoot),
        CMountPoint::Release(v11),
        !IsBitLockerLocked) )
  {
    pnButton = 0;
    IsLocalUnsupportedFileSystem = _GetIsLocalUnsupportedFileSystem(a4, &pnButton, v23, v9);
    if ( IsLocalUnsupportedFileSystem >= 0 )
    {
      v12 = a3;
      if ( (unsigned int)(a3 - 65) > 0x19 )
        v12 = a3 - 32;
      v13 = v12;
      v14 = v12 - 65;
      PathBuildRootW(pszRoot, v14);
      pszRoot[1] = 0;
      if ( pnButton )
      {
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_S(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0xAu,
            (__int64)&WPP_87a18d9fa93330302c1782f4e9546fbc_Traceguids,
            v23);
        MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short___((__int64)v16, hwnd, v15);
      }
      else if ( (int)StringCchCopyW((char *)RootPathName, 260LL, (char *)a4 + 52) >= 0
             && CMountPoint::IsDriveLetter(RootPathName)
             && !GetVolumeInformationW(RootPathName, 0LL, 0, 0LL, 0LL, 0LL, 0LL, 0)
             && GetLastError() == 1005 )
      {
        GoModal(hwnd, a2, 1LL);
        LoadStringW(g_hinst, 0x1001u, Buffer, 256);
        StringCchPrintfW(v25, 256LL, Buffer, v13);
        memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
        pTaskConfig.hInstance = g_hinst;
        pTaskConfig.cbSize = 160;
        pTaskConfig.pszMainInstruction = v25;
        pTaskConfig.pButtons = (const TASKDIALOG_BUTTON *)&unk_180678A20;
        pTaskConfig.hwndParent = hwnd;
        pTaskConfig.pszWindowTitle = (PCWSTR)4125;
        pTaskConfig.pszContent = (PCWSTR)4124;
        pTaskConfig.cButtons = 1;
        pTaskConfig.dwCommonButtons = 8;
        pTaskConfig.nDefaultButton = 6;
        pnButton = 0;
        MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, &pnButton);
        GoModal(hwnd, a2, 0LL);
        if ( pnButton == 6 )
        {
          GoModal(hwnd, a2, 1LL);
          if ( DriveType(v14) == 5 )
            v17 = (unsigned int)CUdfFormatter::ShowPrepareDiscDialog(hwnd, v14, 0LL) == 0;
          else
            v17 = ((SHFormatDrive(hwnd, v14, 0xFFFFu, 0) + 3) & 0xFFFFFFFD) == 0;
          v18 = v17;
          GoModal(hwnd, a2, 0LL);
          if ( v18 )
          {
            GoModal(hwnd, a2, 1LL);
            LoadStringW(g_hinst, 0x100Au, Buffer, 256);
            StringCchPrintfW(v25, 256LL, Buffer, pszRoot);
            memset_0(&pTaskConfig, 0, sizeof(pTaskConfig));
            pTaskConfig.hInstance = g_hinst;
            pTaskConfig.cbSize = 160;
            pTaskConfig.pszMainInstruction = v25;
            pTaskConfig.hwndParent = hwnd;
            pTaskConfig.pszWindowTitle = (PCWSTR)4219;
            pTaskConfig.pszContent = (PCWSTR)4107;
            pTaskConfig.dwCommonButtons = 32;
            pTaskConfig.nDefaultButton = 8;
            MessageBoxHelper::TaskDialogIndirectScaled(&pTaskConfig, 0LL);
            GoModal(hwnd, a2, 0LL);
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
