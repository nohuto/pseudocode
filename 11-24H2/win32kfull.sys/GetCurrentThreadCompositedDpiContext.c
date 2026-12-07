/*
 * XREFs of ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 * Callers:
 *     ?CheckPlacementBounds@@YAXPEAUtagRECT@@PEAUtagPOINT@@1PEAUtagMONITOR@@@Z
 *     ?TryRect@@YAHIHHHHPEAUtagRECT@@PEAUtagPOINT@@PEAUtagMONITOR@@@Z
 *     _GetClientRect
 *     _GetWindowPlacement
 *     GetMonitorMenuRect
 *     GetMonitorRect
 *     GetMonitorWorkRect
 *     RemapHimetricPointsForMultiMonDigitizers
 *     xxxDesktopPaintCallback
 *     xxxSendSizeMessage
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 GetCurrentThreadCompositedDpiContext(void)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx

  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  v2 = CurrentThreadDpiAwarenessContext;
  v3 = CurrentThreadDpiAwarenessContext;
  if ( (CurrentThreadDpiAwarenessContext & 0xF) != 2 )
  {
    LOBYTE(v2) = CurrentThreadDpiAwarenessContext & 0xF;
    if ( !*((_QWORD *)PtiCurrent(v2, v1) + 62)
      || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v6, v5) + 62) + 8LL) + 64LL) & 1) == 0 )
    {
      return 18;
    }
  }
  return v3;
}
