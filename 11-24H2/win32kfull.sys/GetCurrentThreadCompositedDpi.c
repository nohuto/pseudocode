/*
 * XREFs of GetCurrentThreadCompositedDpi
 * Callers:
 *     _GetMouseMovePointsEx
 *     _GetPointerDeviceRects
 *     GetHimetricScaleForMonitor
 *     GetScreenRect
 *     RemapHimetricPointsForMultiMonDigitizers
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 GetCurrentThreadCompositedDpi()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  unsigned __int16 v2; // bx
  __int64 v4; // rdx
  __int64 v5; // rcx

  v2 = ((unsigned int)W32GetCurrentThreadDpiAwarenessContext() >> 8) & 0x1FF;
  if ( v2
    && (!*((_QWORD *)PtiCurrent(v1, v0) + 62)
     || (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrent(v5, v4) + 62) + 8LL) + 64LL) & 1) == 0) )
  {
    return 0;
  }
  return v2;
}
