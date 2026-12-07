/*
 * XREFs of MmAcquireLoadLockShared
 * Callers:
 *     MiSplitDriverPage
 *     MmFreeDriverInitialization
 * Callees:
 *     MiAcquireLoadLock
 */

void __noreturn MmAcquireLoadLockShared()
{
  MiAcquireLoadLock(0);
}
