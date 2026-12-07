/*
 * XREFs of ViDeadlockDetectionTryConvertSharedToExclusive
 * Callers:
 *     ViDeadlockRemoveMemoryRangeResources
 *     ViDeadlockRemoveMemoryRangeThreads
 * Callees:
 *     ExTryConvertSharedSpinLockExclusive
 */

LOGICAL ViDeadlockDetectionTryConvertSharedToExclusive()
{
  LOGICAL result; // eax

  result = ExTryConvertSharedSpinLockExclusive(&ViDeadlockDatabaseLock);
  if ( result )
  {
    ViDeadlockDatabaseOwner = (__int64)KeGetCurrentThread();
  }
  return result;
}
