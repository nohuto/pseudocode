/*
 * XREFs of ?OnMouseLeave@BadgeWindow@@AEAAXXZ @ 0x1801DCBEC
 * Callers:
 *     ?Hide@BadgeWindow@@UEAAJXZ @ 0x1801DC530 (-Hide@BadgeWindow@@UEAAJXZ.c)
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DD900 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindow::OnMouseLeave(BadgeWindow *this)
{
  HWND v2; // rax
  HWND v3; // rcx
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 161) )
  {
    EventTrack.cbSize = 24;
    *(&EventTrack.dwHoverTime + 1) = 0;
    v2 = (HWND)*((_QWORD *)this + 3);
    EventTrack.dwHoverTime = 0;
    EventTrack.hwndTrack = v2;
    EventTrack.dwFlags = -2147483646;
    TrackMouseEvent(&EventTrack);
    v3 = (HWND)*((_QWORD *)this + 3);
    *((_BYTE *)this + 161) = 0;
    InvalidateRect(v3, 0LL, 0);
  }
}
