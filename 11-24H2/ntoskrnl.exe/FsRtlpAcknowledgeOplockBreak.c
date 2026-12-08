/*
 * XREFs of FsRtlpAcknowledgeOplockBreak
 * Callers:
 *     FsRtlpOplockFsctrlInternal
 * Callees:
 *     ExAcquireFastMutexUnsafe
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpClearOwner
 *     FsRtlpModifyThreadPriorities
 *     FsRtlpOplockPerfSendData
 *     FsRtlpOplockUpperLowerCompatible
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpSyncWithAckTimeout
 *     IofCompleteRequest
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall FsRtlpAcknowledgeOplockBreak(__int64 a1, struct _IO_STACK_LOCATION *a2, PIRP a3, char a4, int a5)
{
  char v10; // si
  int v11; // r10d
  int v12; // eax
  unsigned int v13; // eax
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // rcx
  struct _LIST_ENTRY *v15; // rax
  struct _LIST_ENTRY *v16; // rdx
  int v17; // eax
  _QWORD *v18; // rcx
  unsigned int v19; // r14d
  int v20; // [rsp+24h] [rbp-24h]
  int v21; // [rsp+28h] [rbp-20h]

  if ( !a1 )
  {
    a3->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
    IofCompleteRequest(a3, 1);
    return 3221225699LL;
  }
  ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  v10 = 1;
  if ( *(PFILE_OBJECT *)(a1 + 8) == a2->FileObject )
  {
    if ( !FsRtlpOplockUpperLowerCompatible(16, a5) )
    {
      v12 = *(_DWORD *)(a1 + 144);
      if ( (v12 & 0x100) != 0 )
      {
        v13 = v12 & 0xFFFFFEFF;
        *(_DWORD *)(a1 + 144) = v13;
        *(_DWORD *)(a1 + 144) = v13 | 0x400;
      }
    }
    if ( a4 && (*(_DWORD *)(a1 + 144) & 0x100) != 0 )
    {
      a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      a3->IoStatus.Status = 0;
      p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&a3->Tail.Overlay.ListEntry;
      v15 = (struct _LIST_ENTRY *)(a1 + 40);
      v16 = *(struct _LIST_ENTRY **)(a1 + 40);
      if ( v16->Blink != (struct _LIST_ENTRY *)(a1 + 40) )
      {
        __fastfail(3u);
      }
      p_ListEntry->ListEntry.Flink = v16;
      a3->Tail.Overlay.ListEntry.Blink = v15;
      v16->Blink = &p_ListEntry->ListEntry;
      v15->Flink = &p_ListEntry->ListEntry;
      a3->IoStatus.Information = a1;
      v10 = 0;
      v20 = v11;
      a3->CancelIrql = KeAcquireQueuedSpinLock(7uLL);
      if ( a3->Cancel )
      {
        FsRtlpCancelReadOnlyOplockIrp((__int64)a3, 1);
      }
      else
      {
        _InterlockedExchange64((volatile __int64 *)&a3->CancelRoutine, (__int64)FsRtlpReadOnlyOplockIrpCancelRoutine);
        KeReleaseQueuedSpinLock(7uLL, a3->CancelIrql);
      }
      v21 = 259;
      goto LABEL_20;
    }
    v17 = *(_DWORD *)(a1 + 144);
    if ( (v17 & 0x300) != 0 )
    {
      v21 = 0;
LABEL_19:
      a3->IoStatus.Status = 0;
      IofCompleteRequest(a3, 1);
      v20 = 1;
LABEL_20:
      while ( 1 )
      {
        v18 = *(_QWORD **)(a1 + 88);
        if ( v18 == (_QWORD *)(a1 + 88) )
        {
          break;
        }
        FsRtlpRemoveAndCompleteWaitingIrp(v18);
      }
      if ( v10 )
      {
        ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 8), 'tlfD');
      }
      *(_QWORD *)(a1 + 8) = 0LL;
      FsRtlpModifyThreadPriorities(a1, 0LL, 0);
      FsRtlpClearOwner(a1, 0LL);
      *(_BYTE *)(a1 + 32) = 0;
      *(_DWORD *)(a1 + 144) = v20 | *(_DWORD *)(a1 + 144) & 0x20;
      FsRtlpSyncWithAckTimeout((PVOID *)(a1 + 184));
      FsRtlpOplockPerfSendData((_QWORD *)(a1 + 168));
      v19 = v21;
      goto LABEL_26;
    }
    if ( (v17 & 0x400) != 0 )
    {
      v21 = 0;
      a3->IoStatus.Information = 8LL;
      goto LABEL_19;
    }
  }
  v19 = -1073741597;
  a3->IoStatus.Status = STATUS_INVALID_OPLOCK_PROTOCOL;
  IofCompleteRequest(a3, 1);
LABEL_26:
  ExReleaseFastMutexUnsafe(*(PFAST_MUTEX *)(a1 + 152));
  return v19;
}
