/*
 * XREFs of ViIrpDatabaseAcquireLockExclusive
 * Callers:
 *     IovFreeIrpPrivate
 *     IovpCompleteRequest2
 *     VfIrpDatabaseEntryInsertAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     VfPendingMoreProcessingRequired
 *     ViPendingCompleteAfterWait
 * Callees:
 *     ExAcquireSpinLockExclusive
 */

KIRQL __fastcall ViIrpDatabaseAcquireLockExclusive(KIRQL *a1)
{
  KIRQL result; // al

  result = ExAcquireSpinLockExclusive(&ViIrpDatabaseLock);
  *a1 = result;
  return result;
}
