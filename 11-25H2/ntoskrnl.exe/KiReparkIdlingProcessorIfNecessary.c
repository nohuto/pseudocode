/*
 * XREFs of KiReparkIdlingProcessorIfNecessary
 * Callers:
 *     KiSearchForNewThread
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiDowngradeIsolationUnitLockHandle
 *     KiParkCurrentProcessor
 */

_KTHREAD *__fastcall KiReparkIdlingProcessorIfNecessary(struct _KPRCB *a1, __int64 *a2)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r14
  unsigned __int64 GroupSetMember; // r8
  _KCORE_CONTROL_BLOCK *CoreControlBlock; // rax
  _KPRCB **Prcbs; // rsi
  __int64 ProcessorCount; // rbp
  _KPRCB *v10; // rbx
  unsigned int v11; // edi
  _KTHREAD *NextThread; // rbx

  SchedulerSubNode = a1->SchedulerSubNode;
  GroupSetMember = a1->GroupSetMember;
  if ( (GroupSetMember & SchedulerSubNode->NonParkedSet) == 0
    || (GroupSetMember & SchedulerSubNode->SoftParkRequestSet) == 0 )
  {
    return 0LL;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&SchedulerSubNode->ParkLock);
  *a2 = (unsigned __int64)a1 | 1;
  CoreControlBlock = a1->CoreControlBlock;
  Prcbs = CoreControlBlock->Prcbs;
  if ( CoreControlBlock->ProcessorCount )
  {
    ProcessorCount = CoreControlBlock->ProcessorCount;
    do
    {
      v10 = *Prcbs;
      v11 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&v10->PrcbLock, 0LL) )
      {
        do
        {
          if ( (++v11 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v11);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( v10->PrcbLock );
      }
      ++Prcbs;
      --ProcessorCount;
    }
    while ( ProcessorCount );
  }
  NextThread = a1->NextThread;
  if ( !NextThread || NextThread == a1->IdleThread )
  {
    KiParkCurrentProcessor(a1, (__int64)SchedulerSubNode, a2, 0, 2, 1);
    return 0LL;
  }
  else
  {
    KiDowngradeIsolationUnitLockHandle((unsigned __int64 *)a2, 0);
    ExReleaseSpinLockExclusiveFromDpcLevel(&SchedulerSubNode->ParkLock);
    return NextThread;
  }
}
