/*
 * XREFs of ?GetFilterFlags@CImmersiveProxyMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFilterFlagsNoLock@CImmersiveProxyMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z
 */

__int64 __fastcall CImmersiveProxyMonitor::GetFilterFlags(
        CImmersiveProxyMonitor *this,
        enum IMMERSIVE_MONITOR_FILTER_FLAGS *a2)
{
  AcquireSRWLockShared(&stru_1804D2BB8);
  LODWORD(a2) = CImmersiveProxyMonitor::GetFilterFlagsNoLock(this, a2);
  ReleaseSRWLockShared(&stru_1804D2BB8);
  return (unsigned int)a2;
}
