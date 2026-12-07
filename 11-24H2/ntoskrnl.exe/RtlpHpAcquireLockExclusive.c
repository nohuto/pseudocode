/*
 * XREFs of RtlpHpAcquireLockExclusive
 * Callers:
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpFixedVsAllocate
 *     RtlpHpFixedVsFree
 *     RtlpHpHeapExtendContext
 *     RtlpHpLargeLockAcquire
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhContextLockExtension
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
 *     RtlpHpSegLockAcquire
 *     RtlpHpSegMgrCommitInitiate
 *     RtlpHpSegMgrLock
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxAllocatorReference
 *     RtlpHpVaMgrCtxFree
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeAbPreAcquire
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 */

char __fastcall RtlpHpAcquireLockExclusive(int *a1, int a2)
{
  unsigned __int8 CurrentIrql; // si
  unsigned int v4; // edi
  int i; // eax
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v8; // rax
  __int64 *v9; // rdi

  if ( a2 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v4 = 0;
      if ( _interlockedbittestandset(a1, 0x1Fu) )
      {
        v4 = ExpWaitForSpinLockExclusiveAndAcquire(a1, CurrentIrql);
      }
      for ( i = *a1; (*a1 & 0xBFFFFFFF) != 0x80000000; i = *a1 )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr(a1, 0x40000000u);
        }
        if ( (++v4 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v4);
        }
        else
        {
          _mm_pause();
        }
      }
      return CurrentIrql;
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(a1, CurrentIrql);
      return CurrentIrql;
    }
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v8 = KeAbPreAcquire((__int64)a1, 0LL, 0LL);
    v9 = v8;
    if ( _interlockedbittestandset64(a1, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a1, (char *)v8, (__int64)a1);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
    return -1;
  }
}
