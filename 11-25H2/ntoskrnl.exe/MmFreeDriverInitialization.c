/*
 * XREFs of MmFreeDriverInitialization
 * Callers:
 *     IopLoadDriver
 * Callees:
 *     MiFreeDriverInitialization
 *     MiLockLoaderEntry
 *     MiUnlockLoaderEntry
 *     MmAcquireLoadLockShared
 *     MmReleaseLoadLockShared
 */

void __noreturn MmFreeDriverInitialization()
{
  MmAcquireLoadLockShared();
}
