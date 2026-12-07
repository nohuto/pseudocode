/*
 * XREFs of ViIrpDatabaseReleaseLockExclusive
 * Callers:
 *     IovFreeIrpPrivate
 *     IovpCompleteRequest2
 *     VfIrpDatabaseEntryInsertAndLock
 *     VfIrpDatabaseEntryReleaseLock
 *     VfPendingMoreProcessingRequired
 *     ViPendingCompleteAfterWait
 * Callees:
 *     ExReleaseSpinLockExclusive
 */

void __fastcall ViIrpDatabaseReleaseLockExclusive(KIRQL a1)
{
  ExReleaseSpinLockExclusive(&ViIrpDatabaseLock, a1);
}
