/*
 * XREFs of ?_DiskToolsPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x18031259C
 * Callers:
 *     ?_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801B4420 (-_DiskToolsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall _DiskToolsPrshtInit(HWND *a1)
{
  HWND DlgItem; // rax
  HWND v3; // rax
  HWND v4; // rax
  HWND v5; // rax
  int v6; // eax
  HWND v7; // rax
  HWND v8; // rax
  _DWORD v9[4]; // [rsp+30h] [rbp-2C8h] BYREF
  WCHAR Buffer[56]; // [rsp+40h] [rbp-2B8h] BYREF
  _WORD v11[280]; // [rsp+B0h] [rbp-248h] BYREF

  v9[0] = 560;
  if ( (int)SKGetValueW(2LL, L"MyComputer\\backuppath", 0LL, 0LL, v11, v9) < 0 )
  {
    DlgItem = GetDlgItem(a1[16], 14418);
    DestroyWindow(DlgItem);
    v3 = GetDlgItem(a1[16], 14424);
    DestroyWindow(v3);
    v4 = GetDlgItem(a1[16], 14421);
    DestroyWindow(v4);
    v5 = GetDlgItem(a1[16], 14423);
    DestroyWindow(v5);
  }
  v9[0] = 560;
  if ( (int)SKGetValueW(2LL, L"MyComputer\\defragpath", 0LL, 0LL, v11, v9) < 0 || (v6 = 1, !v11[0]) )
    v6 = 0;
  if ( !v6 )
  {
    LoadStringW(g_hinst, 0x246Au, Buffer, 50);
    SetDlgItemTextW(a1[16], 14422, Buffer);
    v7 = GetDlgItem(a1[16], 14420);
    EnableWindow(v7, 0);
  }
  v8 = GetDlgItem(a1[16], 14416);
  SendMessageW(v8, 0x160Cu, 0LL, 1LL);
}
