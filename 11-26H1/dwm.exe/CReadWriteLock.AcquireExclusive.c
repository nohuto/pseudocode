/*
 * XREFs of ?AcquireExclusive@CReadWriteLock@@QEAAXXZ
 * Callers:
 *     ?Cleanup@CSettingsManager@@QEAAXXZ
 *     ?PropagateUserLogon@CSettingsManager@@QEAAXPEAUHKEY__@@00_N@Z
 * Callees:
 *     <none>
 */

void __fastcall CReadWriteLock::AcquireExclusive(RTL_SRWLOCK *this)
{
  AcquireSRWLockExclusive(this);
  LODWORD(this[1].Ptr) = GetCurrentThreadId();
}
