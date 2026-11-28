/*
 * XREFs of ?ScanDskW_OnOk@@YAXPEAUHWND__@@@Z @ 0x180260D90
 * Callers:
 *     ?ScanDskW_DlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180260A80 (-ScanDskW_DlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     SHChkDskDriveEx @ 0x180263504 (SHChkDskDriveEx.c)
 */

void __fastcall ScanDskW_OnOk(HWND hWnd)
{
  HWND DlgItem; // rdi
  int lParam; // [rsp+20h] [rbp-78h] BYREF
  int lParam_4; // [rsp+24h] [rbp-74h]
  int v5; // [rsp+28h] [rbp-70h]
  int iDrive; // [rsp+48h] [rbp-50h]
  WCHAR pszRoot; // [rsp+80h] [rbp-18h] BYREF

  DlgItem = GetDlgItem(hWnd, 101);
  memset_0(&lParam, 0, 0x58uLL);
  lParam_4 = SendMessageW(DlgItem, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
  if ( lParam_4 >= 0 )
  {
    v5 = 0;
    lParam = 4;
    if ( (unsigned int)SendMessageW(DlgItem, 0x104Bu, 0LL, (LPARAM)&lParam) )
    {
      PathBuildRootW(&pszRoot, iDrive);
      SHChkDskDriveEx(hWnd, &pszRoot);
    }
  }
}
