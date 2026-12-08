/*
 * XREFs of RtlpHpTryAcquireQueuedLockExclusive
 * Callers:
 *     RtlpHpVsContextAllocate
 * Callees:
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall RtlpHpTryAcquireQueuedLockExclusive(PEX_SPIN_LOCK SpinLock, int a2, __int64 a3)
{
  unsigned __int8 CurrentIrql; // di
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v8; // rax

  *(_QWORD *)(a3 + 8) = SpinLock;
  if ( a2 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    *(_QWORD *)(a3 + 16) = CurrentIrql;
    if ( ExTryAcquireSpinLockExclusiveAtDpcLevel(SpinLock) )
    {
      return 1LL;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v8 = KeAbPreAcquire((__int64)SpinLock, 0LL);
    if ( !_interlockedbittestandset64(SpinLock, 0LL) )
    {
      if ( v8 )
      {
        *((_BYTE *)v8 + 10) = 1;
      }
      return 1LL;
    }
    if ( v8 )
    {
      KeAbPostReleaseEx((ULONG_PTR)SpinLock, (ULONG_PTR)v8);
    }
    KeLeaveGuardedRegion();
  }
  *(_QWORD *)(a3 + 8) = 0LL;
  return 0LL;
}
