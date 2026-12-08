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

PVOID __fastcall ExEnterPriorityRegionAndAcquireResourceShared(ULONG_PTR BugCheckParameter2)
{
  struct _KTHREAD *CurrentThread; // rdi
  signed __int32 v3; // ebx
  __int16 v4; // cx
  _OWORD *OwnerEntryForLegacyShim; // rbx
  struct _KTHREAD *Pool2; // rax
  struct _KTHREAD *v8; // r15
  unsigned __int64 v9; // r14
  struct _KTHREAD **v10; // rcx
  unsigned __int8 CurrentIrql; // bl
  _KDPC *CurrentPrcb; // rbp
  unsigned __int8 v13; // cl
  struct _KTHREAD *v14; // rdx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  CurrentThread = KeGetCurrentThread();
  if ( PspAlwaysTrackIoBoosting )
  {
    Pool2 = (struct _KTHREAD *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
    v8 = Pool2;
    if ( Pool2 )
    {
      RtlCaptureStackBackTrace(1u, 0xAu, (PVOID *)&Pool2->Header.WaitListHead.Blink, 0LL);
      v8->StateSaveArea = (_XSAVE_FORMAT *)KeGetCurrentThread();
      v8->SchedulingGroup = 0LL;
    }
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&CurrentThread[1].WaitBlockFill11[16]);
    v3 = _InterlockedIncrement((volatile signed __int32 *)&CurrentThread[1].Timer.TimerListEntry);
    if ( v8 )
    {
      v10 = *(struct _KTHREAD ***)&CurrentThread[1].Timer.Processor;
      if ( *v10 != (struct _KTHREAD *)&CurrentThread[1].Timer.Dpc )
      {
        __fastfail(3u);
      }
      *(_QWORD *)&v8->Header.Lock = (char *)CurrentThread + 1520;
      v8->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v10;
      *v10 = v8;
      *(_QWORD *)&CurrentThread[1].Timer.Processor = v8;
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
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
    }
    __writecr8(v9);
  }
  else
  {
    v3 = _InterlockedIncrement((volatile signed __int32 *)&CurrentThread[1].Timer.TimerListEntry);
  }
  if ( v3 == 1 && CurrentThread->AbWaitEntryCount )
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
  v4 = *(_WORD *)(BugCheckParameter2 + 26);
  if ( (v4 & 0x41) == 1 )
  {
    KeBugCheckEx(0x1C6u, 0xFuLL, BugCheckParameter2, 0LL, 0LL);
  }
  if ( (v4 & 1) != 0 )
  {
    v13 = KeGetCurrentIrql();
    v14 = KeGetCurrentThread();
    if ( v13 > 1u )
    {
      KeBugCheckEx(0x1C6u, 0LL, v13, 1uLL, 0LL);
    }
    if ( (v14->ApcState.InProgressFlags & 2) != 0 )
    {
      KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
    }
    if ( !v13 && (v14->MiscFlags & 0x400) == 0 && !v14->WaitBlock[3].SpareLong )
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
    ExpAcquireResourceSharedLite(BugCheckParameter2, 1);
  }
  return CurrentThread->WaitBlock[2].SparePtr;
}
