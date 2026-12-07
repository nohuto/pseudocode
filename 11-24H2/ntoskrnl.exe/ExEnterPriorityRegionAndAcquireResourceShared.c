/*
 * XREFs of ExEnterPriorityRegionAndAcquireResourceShared
 * Callers:
 *     DifExEnterPriorityRegionAndAcquireResourceSharedWrapper
 * Callees:
 *     ExAcquireFastResourceShared
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExIsFastResourceHeldExclusive
 *     ExpAcquireResourceSharedLite
 *     ExpAllocateOwnerEntryForLegacyShim
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KiAbQueueAutoBoostDpc
 *     KiAbThreadInsertList
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     RtlCaptureStackBackTrace
 */

PVOID __fastcall ExEnterPriorityRegionAndAcquireResourceShared(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        unsigned __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rdi
  signed __int32 v5; // ebx
  __int16 v6; // cx
  _OWORD *OwnerEntryForLegacyShim; // rbx
  struct _KTHREAD *Pool2; // rax
  struct _KTHREAD *v10; // r15
  unsigned __int64 v11; // r14
  struct _KTHREAD **v12; // rcx
  unsigned __int8 CurrentIrql; // bl
  _KDPC *CurrentPrcb; // rbp
  unsigned __int8 v15; // cl
  struct _KTHREAD *v16; // rdx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  CurrentThread = KeGetCurrentThread();
  if ( PspAlwaysTrackIoBoosting )
  {
    Pool2 = (struct _KTHREAD *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
    v10 = Pool2;
    if ( Pool2 )
    {
      RtlCaptureStackBackTrace(1u, 0xAu, (PVOID *)&Pool2->Header.WaitListHead.Blink, 0LL);
      v10->StateSaveArea = (_XSAVE_FORMAT *)KeGetCurrentThread();
      v10->SchedulingGroup = 0LL;
    }
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&CurrentThread[1].WaitBlockFill11[16]);
    v5 = _InterlockedIncrement((volatile signed __int32 *)&CurrentThread[1].Timer.TimerListEntry);
    if ( v10 )
    {
      v12 = *(struct _KTHREAD ***)&CurrentThread[1].Timer.Processor;
      if ( *v12 != (struct _KTHREAD *)&CurrentThread[1].Timer.Dpc )
      {
        __fastfail(3u);
      }
      *(_QWORD *)&v10->Header.Lock = (char *)CurrentThread + 1520;
      v10->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v12;
      *v12 = v10;
      *(_QWORD *)&CurrentThread[1].Timer.Processor = v10;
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
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(v11);
  }
  else
  {
    v5 = _InterlockedIncrement((volatile signed __int32 *)&CurrentThread[1].Timer.TimerListEntry);
  }
  if ( v5 == 1 && CurrentThread->AbWaitEntryCount )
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
  --CurrentThread->KernelApcDisable;
  v6 = *(_WORD *)(BugCheckParameter2 + 26);
  if ( (v6 & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( (v6 & 1) != 0 )
  {
    v15 = KeGetCurrentIrql();
    v16 = KeGetCurrentThread();
    if ( v15 > 1u )
    {
      KeBugCheckEx(0x1C6u, 0LL, v15, 1uLL, 0LL);
    }
    if ( (v16->ApcState.InProgressFlags & 2) != 0 )
    {
      KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
    }
    if ( !v15 && (v16->MiscFlags & 0x400) == 0 && !v16->WaitBlock[3].SpareLong )
    {
      KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 26) & 1) != 0 )
  {
    OwnerEntryForLegacyShim = ExpAllocateOwnerEntryForLegacyShim();
    if ( !ExAcquireFastResourceShared((_QWORD *)BugCheckParameter2, (ULONG_PTR)OwnerEntryForLegacyShim, 1)
      || ExIsFastResourceHeldExclusive(BugCheckParameter2) )
    {
      ExFreePoolWithTag(OwnerEntryForLegacyShim, 0);
    }
  }
  else
  {
    ExpAcquireResourceSharedLite(BugCheckParameter2, 1, a3);
  }
  return CurrentThread->WaitBlock[2].SparePtr;
}
