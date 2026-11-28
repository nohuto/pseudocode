/*
 * XREFs of ?_DrvPrshtSetVolumeLabel@@YAXPEAUHWND__@@PEAVCDriveProps@@@Z @ 0x180313744
 * Callers:
 *     ?_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180312F44 (-_DrvPrshtInit@@YAXPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall _DrvPrshtSetVolumeLabel(HWND hDlg, struct CDriveProps *a2)
{
  __int64 (__fastcall *v3)(struct CDriveProps *, WCHAR *, __int64, int *, WPARAM *); // rax
  int v4; // esi
  int v5; // edx
  HWND DlgItem; // rbx
  HWND v7; // rax
  HWND v8; // rax
  HWND v9; // rax
  int v10; // [rsp+30h] [rbp-138h] BYREF
  WPARAM wParam; // [rsp+34h] [rbp-134h] BYREF
  WCHAR String[128]; // [rsp+40h] [rbp-128h] BYREF

  v3 = *(__int64 (__fastcall **)(struct CDriveProps *, WCHAR *, __int64, int *, WPARAM *))(*(_QWORD *)a2 + 24LL);
  LODWORD(wParam) = 0;
  v10 = 0;
  v4 = v3(a2, String, 128LL, &v10, &wParam);
  if ( v4 >= 0 )
  {
    v5 = 14401;
    if ( v10 )
      goto LABEL_5;
  }
  else
  {
    String[0] = 0;
    v10 = 0;
  }
  v5 = 14418;
LABEL_5:
  DlgItem = GetDlgItem(hDlg, v5);
  SetWindowTextW(DlgItem, String);
  if ( v10 )
  {
    v9 = GetDlgItem(hDlg, 14418);
    DestroyWindow(v9);
  }
  else
  {
    SendMessageW(DlgItem, 0xCFu, 1uLL, 0LL);
    v7 = GetDlgItem(hDlg, 14401);
    DestroyWindow(v7);
    v8 = GetDlgItem(hDlg, 13095);
    DestroyWindow(v8);
    if ( v4 < 0 )
      EnableWindow(DlgItem, 0);
  }
  SendMessageW(DlgItem, 0xC5u, (unsigned int)wParam, 0LL);
  SendMessageW(DlgItem, 0xB9u, 0LL, 0LL);
}
