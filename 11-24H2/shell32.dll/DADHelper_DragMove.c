/*
 * XREFs of ?DADHelper_DragMove@@YAXPEAUHWND__@@U_POINTL@@@Z
 * Callers:
 *     ?DragOver@CDelegateDropTarget@@UEAAJKU_POINTL@@PEAK@Z
 *     ?DragOver@CRunDlg@@UEAAJKU_POINTL@@PEAK@Z
 * Callees:
 *     __security_check_cookie
 *     DAD_DragMove
 */

void __fastcall DADHelper_DragMove(HWND hWnd, struct _POINTL a2)
{
  LONG x; // ebx
  POINT pt; // [rsp+20h] [rbp-38h]
  LONG y; // [rsp+2Ch] [rbp-2Ch]
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  x = a2.x;
  y = a2.y;
  Rect = 0LL;
  GetWindowRect(hWnd, &Rect);
  if ( (GetWindowLongW(hWnd, -20) & 0x400000) != 0 )
  {
    pt.x = Rect.right - x;
  }
  else
  {
    pt.x = x - Rect.left;
  }
  pt.y = y - Rect.top;
  DAD_DragMove(pt);
}
