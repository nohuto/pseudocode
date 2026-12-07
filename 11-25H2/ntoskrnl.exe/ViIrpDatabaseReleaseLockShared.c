/*
 * XREFs of ViIrpDatabaseReleaseLockShared
 * Callers:
 *     VfIrpDatabaseCheckExFreePool
 *     VfIrpDatabaseEntryFindAndLock
 * Callees:
 *     ExReleaseSpinLockShared
 */

void __fastcall ViIrpDatabaseReleaseLockShared(KIRQL a1)
{
  ExReleaseSpinLockShared(&ViIrpDatabaseLock, a1);
}
