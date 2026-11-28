/*
 * XREFs of s_IsSafeToMakeSyncCallouts @ 0x18006F310
 * Callers:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z @ 0x18006DEA0 (-SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EEAAJW4DisplayChangeSource@@@Z.c)
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18006DF48 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     <none>
 */

bool __fastcall s_IsSafeToMakeSyncCallouts(unsigned int a1)
{
  return a1 <= 2 || a1 == 4;
}
