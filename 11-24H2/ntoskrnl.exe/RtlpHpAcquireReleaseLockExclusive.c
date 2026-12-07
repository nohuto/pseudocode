/*
 * XREFs of RtlpHpAcquireReleaseLockExclusive
 * Callers:
 *     RtlpHpHeapExtendContext
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 */

void __fastcall RtlpHpAcquireReleaseLockExclusive(LONG *BugCheckParameter2, int a2)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v4; // rax
  __int64 *v5; // rsi
  KIRQL v6; // al

  if ( a2 )
  {
    v6 = ExAcquireSpinLockExclusive(BugCheckParameter2);
    ExReleaseSpinLockExclusive(BugCheckParameter2, v6);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v4 = KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL);
    v5 = v4;
    if ( _interlockedbittestandset64(BugCheckParameter2, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, (char *)v4, (__int64)BugCheckParameter2);
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
    KeLeaveGuardedRegion();
  }
}
