/*
 * XREFs of RtlpHpLargeLockAcquireShared
 * Callers:
 *     RtlpHpLargeAllocSetExtraPresent
 * Callees:
 *     RtlAcquireSRWLockShared
 */

char __fastcall RtlpHpLargeLockAcquireShared(_RTL_SRWLOCK *a1)
{
  RtlAcquireSRWLockShared(a1 + 8);
  return -1;
}
