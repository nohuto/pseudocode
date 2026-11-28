/*
 * XREFs of ?GetOrientation@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1802726C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrientationNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x180272740 (-GetOrientationNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetOrientation(CImmersiveProxyMonitor *this, unsigned int *a2)
{
  AcquireSRWLockShared(&stru_1804D2BB8);
  LODWORD(a2) = CImmersiveProxyMonitor::GetOrientationNoLock(this, a2);
  ReleaseSRWLockShared(&stru_1804D2BB8);
  return (unsigned int)a2;
}
