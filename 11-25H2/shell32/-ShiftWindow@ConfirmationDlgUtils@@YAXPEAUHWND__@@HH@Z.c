/*
 * XREFs of ?ShiftWindow@ConfirmationDlgUtils@@YAXPEAUHWND__@@HH@Z @ 0x180406560
 * Callers:
 *     ?ShiftDialogItem@ConfirmationDlgUtils@@YAXPEAUHWND__@@HHH@Z @ 0x18022DD28 (-ShiftDialogItem@ConfirmationDlgUtils@@YAXPEAUHWND__@@HHH@Z.c)
 *     ?ShiftLeftCallBack@ConfirmationDlgUtils@@YAHPEAUHWND__@@_J@Z @ 0x180406540 (-ShiftLeftCallBack@ConfirmationDlgUtils@@YAHPEAUHWND__@@_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall ConfirmationDlgUtils::ShiftWindow(HWND hWnd, HWND a2, int a3)
{
  int v3; // ebx
  HWND Parent; // rax
  HWND v7; // rax
  tagRECT Rect; // [rsp+40h] [rbp-38h] BYREF

  v3 = (int)a2;
  Rect = 0LL;
  GetWindowRect(hWnd, &Rect);
  Parent = GetParent(hWnd);
  if ( (GetWindowLongW(Parent, -20) & 0x400000) != 0 )
    Rect.left -= v3;
  else
    Rect.left += v3;
  Rect.top += a3;
  v7 = GetParent(hWnd);
  MapWindowPoints(0LL, v7, (LPPOINT)&Rect, 2u);
  SetWindowPos(hWnd, 0LL, Rect.left, Rect.top, 0, 0, 0x15u);
}
