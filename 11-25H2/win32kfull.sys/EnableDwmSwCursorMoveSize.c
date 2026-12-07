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
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx

  v2 = 0;
  if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !IsRemoteConnection() )
    {
      v2 = 1;
      *(_DWORD *)(W32GetUserSessionState(v4, v3) + 37484) = 1;
    }
  }
  else
  {
    if ( (unsigned int)Feature_IddCxMonitorSetupHardwareCursor2__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( IsRemoteConnection() && !*(_DWORD *)(W32GetUserSessionState(v6, v5) + 56632) )
      {
        goto LABEL_11;
      }
    }
    else if ( IsRemoteConnection() )
    {
      goto LABEL_11;
    }
    if ( !*(_DWORD *)(W32GetUserSessionState(v6, v5) + 56184) )
    {
      v2 = 1;
      ChangeComposableCursor(1LL, v7);
    }
  }
LABEL_11:
  *a1 = v2;
}
