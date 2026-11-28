/*
 * XREFs of ?_DoNCPaint@CMenuDeskBar@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x18055FD64
 * Callers:
 *     ?v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180560B30 (-v_WndProc@CMenuDeskBar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z @ 0x1805647F0 (-SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z.c)
 */

void __fastcall CMenuDeskBar::_DoNCPaint(CMenuDeskBar *this, HWND a2, HDC a3)
{
  DWORD SysColor; // eax
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 64) )
  {
    Rect = 0LL;
    GetWindowRect(a2, &Rect);
    OffsetRect(&Rect, -Rect.left, -Rect.top);
    if ( a3 )
    {
      if ( (*((_BYTE *)this + 252) & 4) != 0 )
      {
        SysColor = GetSysColor(16);
        SHOutlineRect(a3, &Rect, SysColor);
      }
      else
      {
        DrawEdge(a3, &Rect, 1u, 0xFu);
      }
    }
  }
}
