/*
 * XREFs of ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x180260B40
 * Callers:
 *     ?ScanDskW_DlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180260A80 (-ScanDskW_DlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall ScanDskW_OnInitDialog(HWND hDlg)
{
  LRESULT v2; // rbx
  HWND DlgItem; // rsi
  int v4; // ebx
  __int64 v5; // rdi
  UINT DriveTypeW; // eax
  UINT v7; // eax
  HIMAGELIST phimlSmall; // [rsp+30h] [rbp-D0h] BYREF
  LPARAM v10[4]; // [rsp+40h] [rbp-C0h] BYREF
  int iIcon; // [rsp+64h] [rbp-9Ch]
  __int64 v12; // [rsp+68h] [rbp-98h]
  tagRECT Rect; // [rsp+A0h] [rbp-60h] BYREF
  LPARAM lParam[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v15; // [rsp+C0h] [rbp-40h]
  __int128 v16; // [rsp+D0h] [rbp-30h]
  __int64 v17; // [rsp+E0h] [rbp-20h]
  SHFILEINFOW psfi; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR pszRoot; // [rsp+3B0h] [rbp+2B0h] BYREF

  v2 = SendDlgItemMessageW(hDlg, 100, 0x171u, 0LL, 0LL);
  SendMessageW(hDlg, 0x80u, 1uLL, v2);
  SendMessageW(hDlg, 0x80u, 0LL, v2);
  phimlSmall = 0LL;
  DlgItem = GetDlgItem(hDlg, 101);
  if ( Shell_GetImageLists(0LL, &phimlSmall) )
    SendMessageW(DlgItem, 0x1003u, 1uLL, (LPARAM)phimlSmall);
  Rect = 0LL;
  GetClientRect(DlgItem, &Rect);
  *(_OWORD *)lParam = 0LL;
  v17 = 0LL;
  LODWORD(lParam[1]) = Rect.right;
  v15 = 0LL;
  LODWORD(lParam[0]) = 2;
  v16 = 0LL;
  SendMessageW(DlgItem, 0x1061u, 0LL, (LPARAM)lParam);
  v4 = 0;
  v5 = 0LL;
  do
  {
    PathBuildRootW(&pszRoot, v4);
    DriveTypeW = GetDriveTypeW(&pszRoot);
    if ( DriveTypeW )
    {
      v7 = DriveTypeW - 1;
      if ( v7 )
      {
        if ( v7 - 3 >= 2 )
        {
          memset_0(&psfi, 0, sizeof(psfi));
          if ( SHGetFileInfoW(&pszRoot, 0x10u, &psfi, 0x2B8u, 0x4211u) )
          {
            memset_0(v10, 0, 0x58uLL);
            v10[0] = 0x7FFFFFFF00000007LL;
            v10[3] = (LPARAM)psfi.szDisplayName;
            iIcon = psfi.iIcon;
            v12 = v5;
            SendMessageW(DlgItem, 0x104Du, 0LL, (LPARAM)v10);
          }
        }
      }
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 26 );
  return 1LL;
}
