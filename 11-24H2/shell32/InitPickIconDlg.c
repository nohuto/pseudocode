/*
 * XREFs of InitPickIconDlg @ 0x18024657C
 * Callers:
 *     PickIconDlgProc @ 0x180164C50 (PickIconDlgProc.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     PutIconsInList @ 0x180246904 (PutIconsInList.c)
 */

__int64 __fastcall InitPickIconDlg(HWND hDlg, __int64 a2)
{
  char *v2; // r8
  const WCHAR *v5; // rdx
  HWND v6; // rcx
  HWND DlgItem; // rax
  int v8; // edx
  int v9; // eax
  int SystemMetrics; // eax
  HWND v11; // rsi
  int v12; // ebx
  int v13; // eax
  int v14; // edi
  int v15; // eax
  HWND v16; // rax
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  v2 = *(char **)(a2 + 16);
  *(_QWORD *)(a2 + 32) = hDlg;
  Rect = 0LL;
  StringCchCopyW((char *)(a2 + 44), 260LL, v2);
  v5 = *(const WCHAR **)a2;
  *(_DWORD *)(a2 + 40) = 1;
  if ( v5 && *v5 )
    SetWindowTextW(hDlg, v5);
  v6 = *(HWND *)(a2 + 32);
  if ( *(_DWORD *)(a2 + 8) )
  {
    DlgItem = GetDlgItem(v6, 12323);
    v8 = 5;
  }
  else
  {
    DlgItem = GetDlgItem(v6, 12323);
    v8 = 0;
  }
  ShowWindow(DlgItem, v8);
  SetDlgItemTextW(hDlg, 12290, *(LPCWSTR *)(a2 + 16));
  v9 = *(_DWORD *)(a2 + 24) - 1;
  if ( v9 <= 1 )
    v9 = 1;
  SendDlgItemMessageW(hDlg, 12290, 0xC5u, v9, 0LL);
  SystemMetrics = GetSystemMetrics(11);
  SendDlgItemMessageW(hDlg, 12297, 0x195u, SystemMetrics + 4, 0LL);
  v11 = GetDlgItem(hDlg, 12297);
  GetClientRect(v11, &Rect);
  v12 = 4 * GetSystemMetrics(12) + 48;
  v13 = GetSystemMetrics(46);
  v14 = v13 + v12 + 2 * v13;
  v15 = GetSystemMetrics(3);
  SetWindowPos(v11, 0LL, 0, 0, Rect.right, v14 + v15, 0x16u);
  v16 = GetDlgItem(hDlg, 12290);
  SHAutoComplete(v16, 0);
  return PutIconsInList(a2);
}
