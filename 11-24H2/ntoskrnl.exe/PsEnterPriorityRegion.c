/*
 * XREFs of PsEnterPriorityRegion
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KiAbQueueAutoBoostDpc
 *     KiAbThreadInsertList
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     RtlCaptureStackBackTrace
 */

void PsEnterPriorityRegion()
{
  struct _KTHREAD *CurrentThread; // rdi
  signed __int32 v1; // ebx
  struct _KTHREAD *Pool2; // rax
  struct _KTHREAD *v3; // r14
  unsigned __int64 v4; // rbp
  struct _KTHREAD **v5; // rcx
  unsigned __int8 CurrentIrql; // bl
  _KDPC *CurrentPrcb; // rsi
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  CurrentThread = KeGetCurrentThread();
  if ( PspAlwaysTrackIoBoosting )
  {
    Pool2 = (struct _KTHREAD *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
    v3 = Pool2;
    if ( Pool2 )
    {
      RtlCaptureStackBackTrace(1u, 0xAu, (PVOID *)&Pool2->Header.WaitListHead.Blink, 0LL);
      v3->StateSaveArea = (_XSAVE_FORMAT *)KeGetCurrentThread();
      v3->SchedulingGroup = 0LL;
    }
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&CurrentThread[1].WaitBlockFill11[16]);
    v1 = _InterlockedIncrement((volatile signed __int32 *)&CurrentThread[1].Timer.TimerListEntry);
    if ( v3 )
    {
      v5 = *(struct _KTHREAD ***)&CurrentThread[1].Timer.Processor;
      if ( *v5 != (struct _KTHREAD *)&CurrentThread[1].Timer.Dpc )
      {
        __fastfail(3u);
      }
      *(_QWORD *)&v3->Header.Lock = (char *)CurrentThread + 1520;
      v3->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v5;
      *v5 = v3;
      *(_QWORD *)&CurrentThread[1].Timer.Processor = v3;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)&CurrentThread[1].WaitBlockFill11[16], 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)&CurrentThread[1].WaitBlockFill11[16], retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
    }
    __writecr8(v4);
  }
  else
  {
    v1 = _InterlockedIncrement((volatile signed __int32 *)&CurrentThread[1].Timer.TimerListEntry);
  }
  if ( v1 == 1 && CurrentThread->AbWaitEntryCount )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = (_KDPC *)KeGetCurrentPrcb();
    if ( (unsigned int)KiAbThreadInsertList(
                         (__int64)CurrentThread,
                         &CurrentPrcb[581].DpcData,
                         &CurrentThread->PropagateBoostsEntry.Next) )
    {
      KiAbQueueAutoBoostDpc(CurrentPrcb);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
}
