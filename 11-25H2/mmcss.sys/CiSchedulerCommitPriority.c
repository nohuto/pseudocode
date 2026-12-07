/*
 * XREFs of CiSchedulerCommitPriority
 * Callers:
 *     CiThreadSetRelativePriority
 * Callees:
 *     CiSchedulerSetPriority
 */

void __fastcall CiSchedulerCommitPriority(__int64 a1)
{
  KeAcquireSpinLockRaiseToDpc(&CiSchedulerLock);
  unk_1400091C8 = KeGetCurrentThread();
  CiSchedulerSetPriority(a1);
  unk_1400091C8 = 0LL;
  KeReleaseSpinLock(&CiSchedulerLock, 0);
}
