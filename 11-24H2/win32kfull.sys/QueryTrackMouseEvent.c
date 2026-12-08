/*
 * XREFs of QueryTrackMouseEvent
 * Callers:
 *     NtUserTrackMouseEvent
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall QueryTrackMouseEvent(tagTRACKMOUSEEVENT *a1, __int64 a2)
{
  struct tagTHREADINFO *v3; // r9
  __int64 v4; // r8

  v3 = PtiCurrent((__int64)a1, a2);
  v4 = *((_QWORD *)v3 + 62);
  *(_OWORD *)&a1->cbSize = 0LL;
  *(_QWORD *)&a1->dwHoverTime = 0LL;
  a1->cbSize = 24;
  if ( (*(_DWORD *)(v4 + 48) & 0xC0) != 0
    && *((_QWORD *)v3 + 59) == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 192) + 16LL) + 472LL) )
  {
    if ( *(_DWORD *)(v4 + 200) != 1 )
    {
      a1->dwFlags |= 0x10u;
    }
    if ( (*(_DWORD *)(v4 + 48) & 0x80u) != 0 )
    {
      a1->dwFlags |= 2u;
    }
    if ( (*(_DWORD *)(v4 + 48) & 0x40) != 0 )
    {
      a1->dwFlags |= 1u;
      a1->dwHoverTime = *(_DWORD *)(v4 + 220);
    }
    a1->hwndTrack = **(HWND **)(v4 + 192);
  }
  return 1LL;
}
