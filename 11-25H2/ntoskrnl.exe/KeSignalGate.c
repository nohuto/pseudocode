/*
 * XREFs of KeSignalGate
 * Callers:
 *     KiEpfComplete
 *     KiGenericCallDpcInitiatorDpc
 *     KiRcuFlushCompleted
 *     KiSrcuFlushCompleted
 *     KiSrcuNotifyWorkerSelectAndQueue
 *     MiAttachThreadDone
 *     MiDeleteExtentPfns
 *     MiFinishVadDeletion
 *     MiScrubMemoryWorker
 *     MiSubsectionProtosCreated
 *     MiUnlinkAccelerator
 *     MiUnlockControlAreaSectionExtend
 *     MiWakeWaitersForAweCacheAttributeChange
 *     MiZeroHugeRangeWorker
 *     MiZeroInParallelWorker
 *     PspDetachSession
 *     PsWatchWorkingSet
 *     sub_140BF61D0
 * Callees:
 *     KeInsertQueueDpc
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTryUnwaitThread
 */

__int64 __fastcall KeSignalGate(volatile signed __int32 *SystemArgument1)
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rsi
  volatile signed __int32 *v4; // r14
  volatile signed __int32 *v5; // rdx
  __int64 v6; // rax
  volatile signed __int32 **v7; // rcx
  char v8; // cl

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe(SystemArgument1);
  if ( !*((_DWORD *)SystemArgument1 + 1) )
  {
    *((_DWORD *)SystemArgument1 + 1) = 1;
    v4 = (volatile signed __int32 *)*((_QWORD *)SystemArgument1 + 1);
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v4 == SystemArgument1 + 2 )
        {
          goto LABEL_12;
        }
        v5 = *(volatile signed __int32 **)v4;
        v6 = (__int64)v4;
        v4 = v5;
        v7 = *(volatile signed __int32 ***)(v6 + 8);
        if ( *((_QWORD *)v5 + 1) != v6 || *v7 != (volatile signed __int32 *)v6 )
        {
          __fastfail(3u);
        }
        *v7 = v5;
        *((_QWORD *)v5 + 1) = v7;
        v8 = *(_BYTE *)(v6 + 16);
        if ( v8 != 1 )
        {
          break;
        }
        if ( (unsigned __int8)KiTryUnwaitThread((__int64)CurrentPrcb, v6, *(unsigned __int16 *)(v6 + 18), 0LL) )
        {
LABEL_11:
          if ( (*((_DWORD *)SystemArgument1 + 1))-- == 1 )
          {
            goto LABEL_12;
          }
        }
      }
      if ( v8 == 2 )
      {
        *(_BYTE *)(v6 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v6 + 24), (__int64 *)v6);
        goto LABEL_11;
      }
      if ( v8 == 4 )
      {
        *(_BYTE *)(v6 + 17) = 5;
        *((_DWORD *)SystemArgument1 + 1) = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v6 + 24), (PVOID)SystemArgument1, (PVOID)v6);
      }
      else
      {
        KiTryUnwaitThread((__int64)CurrentPrcb, v6, 256LL, 0LL);
      }
    }
  }
LABEL_12:
  _InterlockedAnd(SystemArgument1, 0xFFFFFF7F);
  return KiExitDispatcher(CurrentPrcb, CurrentIrql);
}
