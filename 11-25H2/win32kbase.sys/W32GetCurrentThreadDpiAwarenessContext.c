/*
 * XREFs of W32GetCurrentThreadDpiAwarenessContext
 * Callers:
 *     ?bDynamicMatchEnoughForModeChange@@YAHPEAUHDEV__@@0@Z
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     ?GetMouseCoord@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUtagPOINT@@PEAU_SUBPIXELS@@@Z
 *     ?ulLogPixelsX@PDEVOBJ@@QEBAKXZ
 *     ?ulLogPixelsY@PDEVOBJ@@QEBAKXZ
 *     ?vMakeIso@DC@@QEAAXXZ
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     GetCurrentThreadCompositedDpi
 *     LogicalToPhysicalDPIPoint
 *     LogicalToPhysicalDPIRect
 *     NtUserClipCursor
 *     NtUserGetClipCursor
 *     NtUserGetDpiForMonitor
 *     NtUserGetProcessDpiAwarenessContext
 *     NtUserLockCursor
 *     PhysicalToLogicalDPIRect
 *     TransformPointBetweenCoordinateSpaces
 *     TransformRectBetweenCoordinateSpaces
 *     UserIsCurrentThreadGdiScaled
 *     xxxEnumDisplayMonitors
 * Callees:
 *     CaptureAndValidateUserModeDpiAwarenessContext
 */

__int64 W32GetCurrentThreadDpiAwarenessContext()
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 CurrentProcessWin32Process; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread();
  if ( !CurrentThreadWin32Thread )
  {
    return 18LL;
  }
  v4 = *CurrentThreadWin32Thread;
  if ( !*CurrentThreadWin32Thread )
  {
    return 18LL;
  }
  if ( *(_QWORD *)(v4 + 408) )
  {
    CaptureAndValidateUserModeDpiAwarenessContext(*CurrentThreadWin32Thread, v1, v3);
  }
  result = *(unsigned int *)(v4 + 400);
  if ( !(_DWORD)result )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
    if ( CurrentProcessWin32Process && *(_QWORD *)CurrentProcessWin32Process )
    {
      return *(unsigned int *)(CurrentProcessWin32Process + 268);
    }
    return 18LL;
  }
  return result;
}
