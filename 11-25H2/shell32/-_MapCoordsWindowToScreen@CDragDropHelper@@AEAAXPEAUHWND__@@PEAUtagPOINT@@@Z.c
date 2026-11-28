/*
 * XREFs of ?_MapCoordsWindowToScreen@CDragDropHelper@@AEAAXPEAUHWND__@@PEAUtagPOINT@@@Z @ 0x1800CDF7C
 * Callers:
 *     DAD_DragEnterEx2 @ 0x180290F00 (DAD_DragEnterEx2.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CDragDropHelper::_MapCoordsWindowToScreen(CDragDropHelper *this, HWND a2, struct tagPOINT *a3)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( a2 )
  {
    Rect = 0LL;
    if ( GetWindowRect(a2, &Rect) )
    {
      a3->x += Rect.left;
      a3->y += Rect.top;
    }
  }
}
