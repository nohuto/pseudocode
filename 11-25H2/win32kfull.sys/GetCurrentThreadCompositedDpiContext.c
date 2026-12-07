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
  unsigned int CurrentThreadDpiAwarenessContext; // ebx

  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( (CurrentThreadDpiAwarenessContext & 0xF) != 2
    && (!*((_QWORD *)PtiCurrent() + 62)
     || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 64LL) & 1) == 0) )
  {
    return 18;
  }
  return CurrentThreadDpiAwarenessContext;
}
