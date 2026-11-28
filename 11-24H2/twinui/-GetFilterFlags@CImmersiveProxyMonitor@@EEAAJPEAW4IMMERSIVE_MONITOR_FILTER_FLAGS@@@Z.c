/*
 * XREFs of ?GetFilterFlags@CImmersiveProxyMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x1802732A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFilterFlagsNoLock@CImmersiveProxyMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x180273320 (-GetFilterFlagsNoLock@CImmersiveProxyMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetFilterFlags(
        CImmersiveProxyMonitor *this,
        enum IMMERSIVE_MONITOR_FILTER_FLAGS *a2)
{
  AcquireSRWLockShared(&stru_1804D1C28);
  LODWORD(a2) = CImmersiveProxyMonitor::GetFilterFlagsNoLock(this, a2);
  ReleaseSRWLockShared(&stru_1804D1C28);
  return (unsigned int)a2;
}
