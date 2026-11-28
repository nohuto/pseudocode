/*
 * XREFs of ?DrawBackground@CRunDlg@@AEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x1802B46E8
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1801E2840 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CRunDlg::DrawBackground(CRunDlg *this, HWND a2, HDC a3)
{
  HWND DlgItem; // rax
  void *v7; // rcx
  void *v8; // rcx
  tagRECT v9; // [rsp+30h] [rbp-29h] BYREF
  tagRECT v10; // [rsp+40h] [rbp-19h] BYREF
  RECT pRect; // [rsp+50h] [rbp-9h] BYREF
  RECT v12; // [rsp+60h] [rbp+7h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp+17h] BYREF
  DTBGOPTS pOptions; // [rsp+80h] [rbp+27h] BYREF

  if ( *((_QWORD *)this + 9) )
  {
    DlgItem = GetDlgItem(a2, 1);
    if ( DlgItem )
    {
      Rect = 0LL;
      v9 = 0LL;
      if ( GetWindowRect(DlgItem, &Rect) )
      {
        if ( GetClientRect(a2, &v9) )
        {
          v10.top = 0;
          v10.left = 0;
          v10.bottom = 9;
          v10.right = 20;
          MapDialogRect(a2, &v10);
          MapWindowPoints(0LL, a2, (LPPOINT)&Rect, 2u);
          v7 = (void *)*((_QWORD *)this + 9);
          pRect.top = Rect.top - v10.bottom;
          pRect.bottom = v9.bottom;
          pRect.left = v9.left;
          pRect.right = v9.right;
          DrawThemeBackground(v7, a3, 15, 0, &pRect, 0LL);
          v8 = (void *)*((_QWORD *)this + 9);
          v12.top = v9.top;
          v12.bottom = pRect.top;
          v12.right = v9.right;
          v12.left = v9.left;
          pOptions.rcClip = 0LL;
          pOptions.dwSize = 24;
          pOptions.dwFlags = 4;
          DrawThemeBackgroundEx(v8, a3, 4, 0, &v12, &pOptions);
        }
      }
    }
  }
}
