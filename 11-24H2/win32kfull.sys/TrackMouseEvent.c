/*
 * XREFs of TrackMouseEvent
 * Callers:
 *     NtUserTrackMouseEvent
 *     xxxMNMouseMove
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?ResetMouseHover@@YAXPEAUtagDESKTOP@@UtagPOINT@@@Z
 *     _PostMessage
 *     FindTimer
 */

BOOL TrackMouseEvent(LPTRACKMOUSEEVENT lpEventTrack)
{
  __int64 v1; // rdx
  __int64 v3; // rbx
  struct tagWND *v4; // rax
  struct tagWND *v5; // rdi
  DWORD *p_dwFlags; // rdx
  int v7; // r8d
  _BOOL8 v8; // rcx
  int v9; // edx
  DWORD dwHoverTime; // eax

  v3 = *((_QWORD *)PtiCurrent((__int64)lpEventTrack, v1) + 62);
  v4 = (struct tagWND *)ValidateHwnd((__int64)lpEventTrack->hwndTrack);
  v5 = v4;
  if ( v4 )
  {
    p_dwFlags = &lpEventTrack->dwFlags;
    if ( v4 == *(struct tagWND **)(v3 + 192) && (v8 = *(_DWORD *)(v3 + 200) != 1, v8 == ((*p_dwFlags >> 4) & 1)) )
    {
      v7 = *p_dwFlags;
      if ( (*p_dwFlags & 0x80000000) != 0 )
      {
        if ( (v7 & 2) != 0 )
        {
          *(_DWORD *)(v3 + 48) &= ~0x80u;
        }
        if ( (*p_dwFlags & 1) != 0 && (*(_DWORD *)(v3 + 48) & 0x40) != 0 )
        {
          FindTimer((__int64)v4, 65530LL, 2u, 1, 0LL);
          *(_DWORD *)(v3 + 48) &= ~0x40u;
        }
      }
      else
      {
        if ( (v7 & 2) != 0 )
        {
          *(_DWORD *)(v3 + 48) |= 0x80u;
        }
        if ( (*p_dwFlags & 1) != 0 )
        {
          *(_DWORD *)(v3 + 48) |= 0x40u;
          dwHoverTime = lpEventTrack->dwHoverTime;
          *(_DWORD *)(v3 + 220) = dwHoverTime;
          if ( ((dwHoverTime + 1) & 0xFFFFFFFE) == 0 )
          {
            *(_DWORD *)(v3 + 220) = *(_DWORD *)(W32GetUserSessionState(v8) + 17308);
          }
          ResetMouseHover((struct tagDESKTOP *)v3, *(struct tagPOINT *)(*((_QWORD *)v5 + 2) + 804LL));
        }
      }
    }
    else
    {
      v9 = *p_dwFlags;
      if ( (v9 & 2) != 0 && v9 >= 0 )
      {
        PostMessage(v4, ((v9 & 0x10) == 0) | 0x2A2, 0LL, 0LL);
      }
    }
    LODWORD(v4) = 1;
  }
  return (int)v4;
}
