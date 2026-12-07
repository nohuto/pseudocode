/*
 * XREFs of IoWriteErrorLogEntry
 * Callers:
 *     DifIoWriteErrorLogEntryWrapper
 *     FsRtlLogCcFlushError
 *     IopDisassociateThreadIrp
 *     IopLogBlockedDriverEvent
 *     MiBadMemoryLogger
 *     MiLogFailedDriverLoad
 *     PnpLogEvent
 * Callees:
 *     ExFreePoolWithTag
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 */

void __stdcall IoWriteErrorLogEntry(PVOID ElEntry)
{
  char *v1; // rbx
  KIRQL v2; // al
  _QWORD *v3; // rcx
  KIRQL v4; // di
  _QWORD *v5; // rbx
  bool v6; // zf
  void *v7; // rcx
  void *v8; // rcx

  v1 = (char *)ElEntry - 48;
  if ( IopErrorLogDisabledThisBoot )
  {
    v7 = (void *)*((_QWORD *)v1 + 3);
    if ( v7 )
    {
      ObfDereferenceObjectWithTag(v7, 'tlfD');
    }
    v8 = (void *)*((_QWORD *)v1 + 4);
    if ( v8 )
    {
      ObfDereferenceObjectWithTag(v8, 'tlfD');
    }
    _InterlockedAdd(&IopErrorLogAllocation, -*((unsigned __int16 *)v1 + 1));
    ExFreePoolWithTag(v1, 0);
  }
  else
  {
    *((_QWORD *)v1 + 5) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v2 = KeAcquireSpinLockRaiseToDpc(&IopErrorLogLock);
    v3 = (_QWORD *)qword_140F8D898;
    v4 = v2;
    v5 = v1 + 8;
    if ( *(__int64 **)qword_140F8D898 != &IopErrorLogListHead )
    {
      __fastfail(3u);
    }
    v6 = IopErrorLogSessionPending == 0;
    *v5 = &IopErrorLogListHead;
    v5[1] = v3;
    *v3 = v5;
    qword_140F8D898 = (__int64)v5;
    if ( v6 )
    {
      IopErrorLogWorkItem.Parameter = 0LL;
      IopErrorLogWorkItem.List.Flink = 0LL;
      IopErrorLogWorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopErrorLogThread;
      IopErrorLogSessionPending = 1;
      ExQueueWorkItem(&IopErrorLogWorkItem, DelayedWorkQueue);
    }
    KeReleaseSpinLock(&IopErrorLogLock, v4);
  }
}
