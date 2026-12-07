/*
 * XREFs of RtlpHpReleaseLockShared
 * Callers:
 *     RtlpHpLargeLockReleaseShared
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerListCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentReformatCheck
 * Callees:
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockShared
 *     KeAbPostRelease
 *     KeLeaveGuardedRegion
 */

void __fastcall RtlpHpReleaseLockShared(PEX_SPIN_LOCK SpinLock, int a2, KIRQL a3)
{
  if ( a2 )
  {
    ExReleaseSpinLockShared(SpinLock, a3);
  }
  else
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)SpinLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(SpinLock);
    }
    KeAbPostRelease((ULONG_PTR)SpinLock);
    KeLeaveGuardedRegion();
  }
}
