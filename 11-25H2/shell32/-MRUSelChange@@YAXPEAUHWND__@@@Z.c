/*
 * XREFs of ?MRUSelChange@@YAXPEAUHWND__@@@Z @ 0x1802B8D9C
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD8F0 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     EnableOKButtonFromString @ 0x180546A68 (EnableOKButtonFromString.c)
 */

void __fastcall MRUSelChange(HWND hWnd)
{
  HWND DlgItem; // rbx
  int v3; // eax
  WPARAM v4; // rdi
  WCHAR lParam[264]; // [rsp+20h] [rbp-228h] BYREF

  DlgItem = GetDlgItem(hWnd, 12298);
  v3 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
  if ( v3 >= 0 )
  {
    v4 = v3;
    if ( (unsigned __int64)SendMessageW(DlgItem, 0x149u, v3, 0LL) < 0x104 )
    {
      SendMessageW(DlgItem, 0x148u, v4, (LPARAM)lParam);
      EnableOKButtonFromString(hWnd, lParam);
    }
  }
}
