/*
 * XREFs of RtlpHpReleaseLockExclusive
 * Callers:
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpFixedVsAllocate
 *     RtlpHpFixedVsFree
 *     RtlpHpHeapExtendContext
 *     RtlpHpLargeLockRelease
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhContextUnlockExtension
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerListCompact
 *     RtlpHpLfhPrivateSlotCreate
 *     RtlpHpLfhPrivateSlotListCompact
 *     RtlpHpLfhPrivateSlotShutdown
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpLfhSubsegmentCommitBlock
 *     RtlpHpLfhSubsegmentDelayFreeListProcess
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlpHpRegisterEnvironment
 *     RtlpHpSegLockRelease
 *     RtlpHpSegMgrCommitComplete
 *     RtlpHpSegMgrCommitInitiate
 *     RtlpHpSegMgrUnlock
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxAllocatorReference
 *     RtlpHpVaMgrCtxFree
 * Callees:
 *     ExfTryToWakePushLock
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KeBugCheckEx
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall RtlpHpReleaseLockExclusive(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned __int8 a3)
{
  unsigned __int64 v3; // rbx
  struct _KTHREAD *CurrentThread; // rbx
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  __int64 v7; // r9
  unsigned int i; // eax
  char *v9; // r10
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  struct _KTHREAD *v12; // rcx
  unsigned __int32 v14; // eax
  unsigned __int32 v15; // ett
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  if ( (_DWORD)a2 )
  {
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      *(_DWORD *)BugCheckParameter2 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)BugCheckParameter2, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v3);
    }
    __writecr8(v3);
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
    }
    CurrentThread = KeGetCurrentThread();
    _disable();
    KernelAbEntries = CurrentThread->KernelAbEntries;
    v7 = 0LL;
    for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
    {
      v9 = (char *)KernelAbEntries + 88 * i;
      a2 = *((_QWORD *)v9 + 2);
      if ( (a2 & 0x7FFFFFFFFFFFFFFCLL) == (BugCheckParameter2 & 0x7FFFFFFFFFFFFFFCLL) && v9[26] && (a2 & 1) == 0 )
      {
        v9[26] = 0;
        KiAbEntryFreeAndEnableInterrupts(v9 + 16, CurrentThread, BugCheckParameter2, 1LL, 0LL);
        goto LABEL_17;
      }
    }
    if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, BugCheckParameter2, 0LL, 0LL);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v14 = *SchedulerAssist;
      do
      {
        a2 = v14;
        LODWORD(a2) = v14 & 0xFFDFFFFF;
        v15 = v14;
        v14 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v14 & 0xFFDFFFFF, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, a2, SchedulerAssist);
      }
    }
    _enable();
LABEL_17:
    v12 = KeGetCurrentThread();
    if ( v12->SpecialApcDisable++ == -1
      && ($782CF2A81CAEA01CE164638178FA3227 *)v12->ApcState.ApcListHead[0].Flink != &v12->152 )
    {
      KiCheckForKernelApcDelivery(v12, a2, SchedulerAssist, v7);
    }
  }
}
