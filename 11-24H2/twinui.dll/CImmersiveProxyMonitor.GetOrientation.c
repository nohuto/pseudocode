/*
 * XREFs of ?GetOrientation@CImmersiveProxyMonitor@@EEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrientationNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z
 */

__int64 __fastcall CImmersiveProxyMonitor::GetOrientation(CImmersiveProxyMonitor *this, unsigned int *a2)
{
  AcquireSRWLockShared(&stru_1804D1C28);
  LODWORD(a2) = CImmersiveProxyMonitor::GetOrientationNoLock(this, a2);
  ReleaseSRWLockShared(&stru_1804D1C28);
  return (unsigned int)a2;
}
