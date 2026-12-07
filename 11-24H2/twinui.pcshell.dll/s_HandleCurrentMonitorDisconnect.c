/*
 * XREFs of s_HandleCurrentMonitorDisconnect
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleCurrentMonitorDisconnect@ImmersiveMonitorHelper@@QEAA_NPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 */

// attributes: thunk
char __fastcall s_HandleCurrentMonitorDisconnect(__int64 a1, struct IUnknown *a2, char a3)
{
  return ImmersiveMonitorHelper::HandleCurrentMonitorDisconnect(a1, a2, a3);
}
