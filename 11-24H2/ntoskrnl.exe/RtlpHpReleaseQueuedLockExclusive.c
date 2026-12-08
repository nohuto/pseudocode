/*
 * XREFs of RtlpHpReleaseQueuedLockExclusive
 * Callers:
 *     RtlpHpVsChunkFree
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsContextMultiAlloc
 *     RtlpHpVsSlotAllocate
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 *     RtlpHpVsSubsegmentCommitPages
 * Callees:
 *     ExfTryToWakePushLock
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KeBugCheckEx
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall RtlpHpReleaseQueuedLockExclusive(int a1, __int64 a2)
{
  ULONG_PTR v2; // rsi
  struct _KTHREAD *CurrentThread; // r11
  _KLOCK_ENTRIES *KernelAbEntries; // r8
  unsigned int i; // eax
  char *v7; // r10
  __int64 v8; // rdx
  unsigned __int64 v9; // rbp
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  struct _KTHREAD *v12; // rcx
  bool v13; // zf
  signed __int32 v14; // eax
  signed __int32 v15; // ett
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  v2 = *(_QWORD *)(a2 + 8);
  if ( a1 )
  {
    v9 = *(unsigned __int8 *)(a2 + 16);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *(_DWORD *)v2 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)v2, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
    }
    __writecr8(v9);
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v2);
    }
    CurrentThread = KeGetCurrentThread();
    _disable();
    KernelAbEntries = CurrentThread->KernelAbEntries;
    for ( i = 0; i < KernelAbEntries->EntryCount; ++i )
    {
      v7 = (char *)KernelAbEntries + 88 * i;
      v8 = *((_QWORD *)v7 + 2);
      if ( (v8 & 0x7FFFFFFFFFFFFFFCLL) == (v2 & 0x7FFFFFFFFFFFFFFCLL) && v7[26] && (v8 & 1) == 0 )
      {
        v7[26] = 0;
        KiAbEntryFreeAndEnableInterrupts((__int64)(v7 + 16), (__int64)CurrentThread, v2, 1, 0LL);
        goto LABEL_17;
      }
    }
    if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x10000) == 0 )
    {
      KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, v2, 0LL, 0LL);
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
    v13 = v12->SpecialApcDisable++ == -1;
    if ( v13 && ($782CF2A81CAEA01CE164638178FA3227 *)v12->ApcState.ApcListHead[0].Flink != &v12->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  *(_QWORD *)(a2 + 8) = 0LL;
}
