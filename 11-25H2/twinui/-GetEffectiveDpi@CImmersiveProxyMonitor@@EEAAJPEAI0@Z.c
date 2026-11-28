/*
 * XREFs of ?GetEffectiveDpi@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x1800D8F50
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z @ 0x18010E790 (-GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EEAAJPEAI0@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetEffectiveDpi(
        CImmersiveProxyMonitor *this,
        unsigned int *a2,
        unsigned int *a3)
{
  AcquireSRWLockShared(&stru_1804D2BB8);
  LODWORD(a3) = CImmersiveProxyMonitor::GetEffectiveDpiNoLock(this, a2, a3);
  ReleaseSRWLockShared(&stru_1804D2BB8);
  return (unsigned int)a3;
}
