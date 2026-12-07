/*
 * XREFs of ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EEAAJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z
 */

__int64 __fastcall CImmersiveProxyMonitor::HostDisplaySettingsChangeNoLock(__int64 a1, int a2, unsigned int a3)
{
  __int64 v3; // rax

  v3 = *(_QWORD *)(a1 + 80);
  if ( v3 )
  {
    *(_DWORD *)(v3 + 16) |= a2;
  }
  return CImmersiveProxyMonitor::SendNotificationToConnectedObjectsNoLock(a1, a3);
}
