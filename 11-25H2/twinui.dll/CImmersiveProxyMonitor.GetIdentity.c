/*
 * XREFs of ?GetIdentity@CImmersiveProxyMonitor@@EEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIdentityNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z
 */

__int64 __fastcall CImmersiveProxyMonitor::GetIdentity(CImmersiveProxyMonitor *this, unsigned int *a2)
{
  AcquireSRWLockShared(&stru_1804D2BB8);
  LODWORD(a2) = CImmersiveProxyMonitor::GetIdentityNoLock(this, a2);
  ReleaseSRWLockShared(&stru_1804D2BB8);
  return (unsigned int)a2;
}
