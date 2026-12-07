/*
 * XREFs of RtlpHpLargeAllocSetExtraPresent
 * Callers:
 *     RtlpHpAllocateHeapSlow
 *     RtlpHpReallocMove
 * Callees:
 *     RtlpHpLargeAllocGetMetadata
 *     RtlpHpLargeLockAcquireShared
 *     RtlReleaseSRWLockShared
 */

void __fastcall RtlpHpLargeAllocSetExtraPresent(_RTL_SRWLOCK *a1, unsigned __int64 a2)
{
  unsigned __int64 Metadata; // rbx

  RtlpHpLargeLockAcquireShared(a1);
  Metadata = RtlpHpLargeAllocGetMetadata((__int64)a1, a2);
  RtlReleaseSRWLockShared(a1 + 8);
  *(_QWORD *)(Metadata + 32) |= 1uLL;
}
