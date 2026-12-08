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
  unsigned int i; // eax
  char *v8; // r10
  __int64 v9; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  struct _KTHREAD *v12; // rcx
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  if ( (_DWORD)a2 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *(_DWORD *)BugCheckParameter2 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)BugCheckParameter2, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v3);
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
    for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
    {
      v8 = (char *)KernelAbEntries + 88 * i;
      v9 = *((_QWORD *)v8 + 2);
      if ( (v9 & 0x7FFFFFFFFFFFFFFCLL) == (BugCheckParameter2 & 0x7FFFFFFFFFFFFFFCLL) && v8[26] && (v9 & 1) == 0 )
      {
        v8[26] = 0;
        KiAbEntryFreeAndEnableInterrupts((__int64)(v8 + 16), (__int64)CurrentThread, BugCheckParameter2, 1, 0LL);
        goto LABEL_17;
      }
    }
    if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, BugCheckParameter2, 0LL, 0LL);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v14 = *SchedulerAssist;
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange(SchedulerAssist, v14 & 0xFFDFFFFF, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
LABEL_17:
    v12 = KeGetCurrentThread();
    if ( v12->SpecialApcDisable++ == -1
      && ($782CF2A81CAEA01CE164638178FA3227 *)v12->ApcState.ApcListHead[0].Flink != &v12->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}
