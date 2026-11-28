/*
 * XREFs of ?GetEffectiveDpi@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x1800D9000
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x18010EA80 (-GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetEffectiveDpi(
        CImmersiveProxyMonitor *this,
        unsigned int *a2,
        unsigned int *a3)
{
  AcquireSRWLockShared(&stru_1804D1C28);
  LODWORD(a3) = CImmersiveProxyMonitor::GetEffectiveDpiNoLock(this, a2, a3);
  ReleaseSRWLockShared(&stru_1804D1C28);
  return (unsigned int)a3;
}
