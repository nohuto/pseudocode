/*
 * XREFs of xxxHotTrack
 * Callers:
 *     xxxCancelMouseMoveTracking
 *     xxxTrackMouseMove
 * Callees:
 *     ?xxxHotTrackMenu@@YAHPEAUtagWND@@IH@Z
 */

__int64 __fastcall xxxHotTrack(HWND a1, int a2, int a3)
{
  if ( (_WORD)a2 == 69 )
  {
    return xxxHotTrackMenu(a1, HIWORD(a2), a3);
  }
  else
  {
    return 0LL;
  }
}
