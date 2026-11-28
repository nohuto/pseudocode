/*
 * XREFs of ?_ApplyLayout@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180321384
 * Callers:
 *     ?AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18031A940 (-AboutDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180321448 (-_InitAboutDlg@@YAXPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z @ 0x180320FB0 (-LoadAboutBitmaps@@YAHPEAUHWND__@@PEAUABOUT_PARAMS@@@Z.c)
 *     ?_MoveChildren@@YAXPEAUHWND__@@HH@Z @ 0x180327CF0 (-_MoveChildren@@YAXPEAUHWND__@@HH@Z.c)
 */

void __fastcall _ApplyLayout(HWND hWnd, struct ABOUT_PARAMS *a2)
{
  int v4; // ebx
  int v5; // r14d
  int v6; // ebp
  tagRECT v7; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  if ( (unsigned int)LoadAboutBitmaps(hWnd, a2) )
  {
    v5 = *((_DWORD *)a2 + 13);
    v6 = *((_DWORD *)a2 + 12);
    Rect = 0LL;
    v7 = 0LL;
    GetWindowRect(hWnd, &Rect);
    GetClientRect(hWnd, &v7);
    if ( v6 > v7.right )
      v4 = v6 - v7.right;
    _MoveChildren(hWnd, v4 - *((_DWORD *)a2 + 14), v5 - *((_DWORD *)a2 + 15));
    *((_DWORD *)a2 + 14) = v4;
    *((_DWORD *)a2 + 15) = v5;
  }
}
