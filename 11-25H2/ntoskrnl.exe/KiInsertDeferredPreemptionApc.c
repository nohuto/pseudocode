/*
 * XREFs of KiInsertDeferredPreemptionApc
 * Callers:
 *     KiBeginThreadAccountingPeriod
 *     KiDeferGroupSchedulingPreemption
 *     KiGroupSchedulingQuantumEnd
 *     KiStartThreadCycleAccumulationContextSwap
 *     KiSwapThread
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInsertQueueApc
 *     KiSignalThreadForApc
 */

void __fastcall KiInsertDeferredPreemptionApc(__int64 a1, struct _KTHREAD *a2, char a3)
{
  unsigned int v5; // edi
  $E25170D0094B6FD5FF84F6EC6CBCA4B2 *v6; // rsi

  if ( a3 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)&a2->116 + 1, 0xBu);
  }
  else if ( (*((_DWORD *)&a2->0 + 1) & 0x400) != 0 )
  {
    return;
  }
  _interlockedbittestandset((volatile signed __int32 *)&a2->116 + 1, 0xAu);
  v5 = 0;
  v6 = &a2->648;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a2->ThreadLock, 0LL) )
  {
    do
    {
      if ( (++v5 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v5);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( a2->ThreadLock );
  }
  if ( (a2->MiscFlags & 0x4000) != 0 && !v6->SchedulerApc.Inserted )
  {
    v6->SchedulerApc.Inserted = 1;
    KiInsertQueueApc((__int64)v6);
    KiSignalThreadForApc((struct _KPRCB *)a1, (__int64)v6, 2, 0);
  }
  a2->ThreadLock = 0LL;
}
