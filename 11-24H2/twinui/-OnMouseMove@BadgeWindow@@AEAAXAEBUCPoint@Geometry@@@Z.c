/*
 * XREFs of ?OnMouseMove@BadgeWindow@@AEAAXAEBUCPoint@Geometry@@@Z @ 0x1801DD930
 * Callers:
 *     ?v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DE5D0 (-v_WndProc@BadgeWindow@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?GetRect@BadgeWindow@@UEAA?AUCRect@Geometry@@XZ @ 0x1801DD180 (-GetRect@BadgeWindow@@UEAA-AUCRect@Geometry@@XZ.c)
 *     ?SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z @ 0x1801DE220 (-SetRectInternal@BadgeWindow@@AEAAJAEBUCRect@Geometry@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall BadgeWindow::OnMouseMove(BadgeWindow *this, const struct Geometry::CPoint *a2)
{
  _DWORD *v4; // rsi
  int v5; // ebx
  int v6; // ebx
  char v7; // al
  int v8; // eax
  bool v9; // bl
  tagTRACKMOUSEEVENT EventTrack; // [rsp+20h] [rbp-50h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+50h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 160) )
  {
    v4 = (_DWORD *)((char *)this + 164);
    if ( *((_BYTE *)this + 152) )
      goto LABEL_12;
    v5 = *(_DWORD *)a2 - *v4;
    if ( v5 < 0 )
      v5 = *v4 - *(_DWORD *)a2;
    if ( v5 > GetSystemMetrics(68) )
      goto LABEL_10;
    v6 = *((_DWORD *)a2 + 1) - *((_DWORD *)this + 42);
    if ( v6 < 0 )
      v6 = *((_DWORD *)this + 42) - *((_DWORD *)a2 + 1);
    if ( v6 > GetSystemMetrics(69) )
LABEL_10:
      v7 = 1;
    else
      v7 = 0;
    *((_BYTE *)this + 152) = v7;
    if ( v7 )
    {
LABEL_12:
      BadgeWindow::GetRect((__int64)this, (__int64)&v11);
      v8 = *(_DWORD *)a2 - *v4;
      LODWORD(v11) = v8 + v11;
      DWORD2(v11) += v8;
      v12 = 0LL;
      *(_QWORD *)&EventTrack.cbSize = (char *)this + 32;
      EventTrack.hwndTrack = (HWND)((char *)this + 40);
      EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
      v9 = (*(int (__fastcall **)(_QWORD, __int128 *, __int128 *))(**((_QWORD **)this + 4) + 24LL))(
             *((_QWORD *)this + 4),
             &v11,
             &v12) >= 0;
      if ( this != (BadgeWindow *)-40LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)this + 1);
      if ( v9 )
        v11 = v12;
      BadgeWindow::SetRectInternal(this, (const struct Geometry::CRect *)&v11);
    }
  }
  else if ( !*((_BYTE *)this + 161) )
  {
    EventTrack.cbSize = 24;
    memset(&EventTrack.dwFlags, 0, 20);
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = (HWND)*((_QWORD *)this + 3);
    *((_BYTE *)this + 161) = TrackMouseEvent(&EventTrack);
    InvalidateRect(*((HWND *)this + 3), 0LL, 0);
  }
}
