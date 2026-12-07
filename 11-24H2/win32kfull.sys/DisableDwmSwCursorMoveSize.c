/*
 * XREFs of ?DisableDwmSwCursorMoveSize@@YAHH@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxCancelTrackingForThread
 * Callees:
 *     ChangeComposableCursor
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DisableDwmSwCursorMoveSize(int a1)
{
  __int64 v2; // rcx

  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(W32GetUserSessionState(v2) + 37484) = 0;
  }
  else if ( a1 )
  {
    ChangeComposableCursor(0LL);
  }
  return 1LL;
}
