/*
 * XREFs of ?GetIdentity@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1802724E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIdentityNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1800CCB00 (-GetIdentityNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetIdentity(CImmersiveProxyMonitor *this, unsigned int *a2)
{
  AcquireSRWLockShared(&stru_1804D2BB8);
  LODWORD(a2) = CImmersiveProxyMonitor::GetIdentityNoLock(this, a2);
  ReleaseSRWLockShared(&stru_1804D2BB8);
  return (unsigned int)a2;
}
