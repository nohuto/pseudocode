/*
 * XREFs of ?EnableDwmSwCursorMoveSize@@YAXPEAH@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ChangeComposableCursor
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledDeviceUsageNoInline
 *     IsRemoteConnection
 */

void __fastcall EnableDwmSwCursorMoveSize(int *a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v3 = 0;
  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !IsRemoteConnection(v2) )
    {
      v3 = 1;
      *(_DWORD *)(W32GetUserSessionState(v4) + 37484) = 1;
    }
  }
  else
  {
    if ( (unsigned int)Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( IsRemoteConnection(v5) && !*(_DWORD *)(W32GetUserSessionState(v6) + 56632) )
      {
        goto LABEL_11;
      }
    }
    else if ( IsRemoteConnection(v5) )
    {
      goto LABEL_11;
    }
    if ( !*(_DWORD *)(W32GetUserSessionState(v6) + 56184) )
    {
      v3 = 1;
      ChangeComposableCursor(1LL);
    }
  }
LABEL_11:
  *a1 = v3;
}
