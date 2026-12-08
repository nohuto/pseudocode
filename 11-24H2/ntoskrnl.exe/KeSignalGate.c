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
 *     sub_140BFA1D0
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
  char v1; // dl
  char v2; // bp
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // rsi
  volatile signed __int32 *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rax
  _QWORD *v9; // rcx
  char v10; // cl
  __int64 result; // rax

  v2 = v1;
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
    v6 = (volatile signed __int32 *)*((_QWORD *)SystemArgument1 + 1);
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v6 == SystemArgument1 + 2 )
        {
          goto LABEL_12;
        }
        v7 = *(_QWORD *)v6;
        v8 = (__int64)v6;
        v6 = (volatile signed __int32 *)v7;
        v9 = *(_QWORD **)(v8 + 8);
        if ( *(_QWORD *)(v7 + 8) != v8 || *v9 != v8 )
        {
          __fastfail(3u);
        }
        *v9 = v7;
        *(_QWORD *)(v7 + 8) = v9;
        v10 = *(_BYTE *)(v8 + 16);
        if ( v10 != 1 )
        {
          break;
        }
        if ( (unsigned __int8)KiTryUnwaitThread(CurrentPrcb, v8, *(unsigned __int16 *)(v8 + 18), 0LL) )
        {
LABEL_11:
          if ( (*((_DWORD *)SystemArgument1 + 1))-- == 1 )
          {
            goto LABEL_12;
          }
        }
      }
      if ( v10 == 2 )
      {
        *(_BYTE *)(v8 + 17) = 5;
        KiInsertQueueInternal(*(_QWORD *)(v8 + 24), (__int64 *)v8);
        goto LABEL_11;
      }
      if ( v10 == 4 )
      {
        *(_BYTE *)(v8 + 17) = 5;
        *((_DWORD *)SystemArgument1 + 1) = 0;
        KeInsertQueueDpc(*(PRKDPC *)(v8 + 24), (PVOID)SystemArgument1, (PVOID)v8);
      }
      else
      {
        KiTryUnwaitThread(CurrentPrcb, v8, 256LL, 0LL);
      }
    }
  }
LABEL_12:
  _InterlockedAnd(SystemArgument1, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, 0, 1, v2, CurrentIrql);
  return result;
}
