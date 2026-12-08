/*
 * XREFs of TxfWaitForEnlistmentCompletion
 * Callers:
 *     TxfFsctlModifyRm
 *     TxfKtmNotification
 *     TxfShutdownRm
 *     TxfTransMgrSearchAddTrans
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 *     TxfSearchAddTxfFcbCleanupList
 */

__int64 __fastcall TxfWaitForEnlistmentCompletion(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4, _BYTE *a5)
{
  _KEVENT *PoolWithTag; // rax
  char v10; // cl
  unsigned __int32 v11; // ebx
  _BYTE *v12; // rdi
  _DWORD *v13; // rax
  CLFS_WRITE_ENTRY v15; // [rsp+48h] [rbp+10h] BYREF

  v15.Buffer = (PVOID)a2;
  if ( !*(_QWORD *)(a2 + 392) )
  {
    PoolWithTag = (_KEVENT *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x18uLL, 'WfxT');
    *(_QWORD *)(a2 + 392) = PoolWithTag;
    if ( !PoolWithTag )
    {
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
      v10 = NtfsStatusDebugFlags;
      v11 = -1073741670;
      *a3 = 0;
      if ( v10 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x318B49u);
      }
      return v11;
    }
    KeInitializeEvent(PoolWithTag, NotificationEvent, 0);
  }
  ++*(_DWORD *)(a2 + 4);
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL));
  *a3 = 0;
  v12 = a5;
  if ( *a5 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(a4 + 16));
    *v12 = 0;
  }
  if ( a1 )
  {
    v13 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a1 + 136), 0LL, 5, 0, 1);
    v13[4] |= 0x20000u;
    *((_QWORD *)v13 + 3) = a2;
    ExRaiseStatus(STATUS_CANT_WAIT);
  }
  v11 = KeWaitForSingleObject(*(PVOID *)(a2 + 392), Executive, 0, 0, 0LL);
  TxfDereferenceTransaction(&v15, 0);
  return v11;
}
