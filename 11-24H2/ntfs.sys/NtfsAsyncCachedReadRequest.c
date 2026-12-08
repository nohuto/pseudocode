/*
 * XREFs of NtfsAsyncCachedReadRequest
 * Callers:
 *     NtfsCachedRead
 * Callees:
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsLockUserBuffer
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDereferenceTransaction
 */

__int64 __fastcall NtfsAsyncCachedReadRequest(
        __int64 a1,
        _FILE_OBJECT *a2,
        _IRP *a3,
        __int64 a4,
        LARGE_INTEGER FileOffset,
        ULONG Length,
        _BYTE *a7,
        PVOID Buffer)
{
  char v11; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v13; // rdx
  _CC_ASYNC_READ_CONTEXT *v14; // rbx
  __int64 v15; // r8
  PIRP TopLevelIrp; // rax
  _IO_STACK_LOCATION *v17; // rdx
  char v18; // cl
  ULONG LowPart; // eax
  ULONG Options; // r9d
  void *v21; // rdx

  v11 = 0;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  v14 = (_CC_ASYNC_READ_CONTEXT *)ExAllocateFromLookasideListEx(&NtfsAsyncCachedReadCtxLookasideList);
  if ( !v14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1C0F23u);
    }
    return 3221225626LL;
  }
  if ( *(_DWORD *)(a1 + 24) )
  {
    NtfsCleanupFailedTransaction(a1, v13, v15);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    TopLevelIrp->ThreadListEntry.Flink = 0LL;
    if ( !LOBYTE(TopLevelIrp->Size) )
    {
      *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
      IoSetTopLevelIrp(TopLevelIrp->AssociatedIrp.MasterIrp);
    }
    *(_DWORD *)(a1 + 12) &= ~0x100000u;
  }
  if ( *(_QWORD *)(a1 + 392) )
  {
    TxfDereferenceTransaction((CLFS_WRITE_ENTRY *)(a1 + 392), 1);
  }
  *(_DWORD *)(a1 + 4) |= 0x400u;
  NtfsCleanupIrpContext(a1, 0);
  *(_QWORD *)(a1 + 104) = a3;
  if ( a3->Type == 6 )
  {
    v17 = a3->Tail.Overlay.CurrentStackLocation;
    v18 = *(_BYTE *)(a1 + 28);
    if ( (unsigned __int8)(v18 - 3) <= 1u )
    {
      *(_BYTE *)(a1 + 29) &= ~1u;
    }
    else
    {
      if ( v18 == 12 && *(_BYTE *)(a1 + 29) == 1 )
      {
        Options = v17->Parameters.Read.Length;
        goto LABEL_17;
      }
      if ( v18 == 13 && !*(_BYTE *)(a1 + 29) )
      {
        LowPart = v17->Parameters.Read.ByteOffset.LowPart;
        if ( LowPart == 590011 || LowPart == 589939 )
        {
          Options = v17->Parameters.Read.Length;
LABEL_17:
          NtfsLockUserBuffer(a1, a3, IoWriteAccess, Options);
          goto LABEL_18;
        }
      }
      if ( v18 == 20 )
      {
        Options = v17->Parameters.Create.Options;
        if ( Options )
        {
          goto LABEL_17;
        }
      }
    }
  }
LABEL_18:
  if ( !a3->MdlAddress )
  {
    if ( IoAllocateMdl(a3->UserBuffer, CurrentStackLocation->Parameters.Read.Length, 0, 0, a3) )
    {
      v11 = 1;
      goto LABEL_21;
    }
    ExFreeToLookasideListEx(&NtfsAsyncCachedReadCtxLookasideList, v14);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1C0F48u);
    }
    return 3221225626LL;
  }
LABEL_21:
  a3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
  v21 = (void *)((unsigned __int64)&v14[1] | 3);
  v14->CompletionRoutine = 0LL;
  v14->Mdl = 0LL;
  v14[1].CompletionRoutine = 0LL;
  v14[1].Context = 0LL;
  v14[1].Mdl = 0LL;
  *(_QWORD *)&v14[1].RequestorMode = 0LL;
  v14[2].CompletionRoutine = 0LL;
  v14->Context = (PVOID)a1;
  *(_QWORD *)&v14->RequestorMode = v21;
  v14->Mdl = *(PMDL *)(a4 + 16);
  if ( v11 )
  {
    LODWORD(v14[2].CompletionRoutine) |= 1u;
  }
  v14[1].CompletionRoutine = (PASYNC_READ_COMPLETION_CALLBACK)NtfsAsyncCachedReadCompletionCallBack;
  v14[1].Context = v14;
  v14[1].Mdl = a3->MdlAddress;
  v14[1].RequestorMode = a3->RequestorMode;
  v14[1].NestingLevel = *(_DWORD *)(*(_QWORD *)(a4 + 192) + 8000LL);
  ExSetResourceOwnerPointerEx(*(PERESOURCE *)(a4 + 16), v21, 0);
  *a7 &= ~1u;
  if ( !CcAsyncCopyRead(
          a2,
          &FileOffset,
          Length,
          *(_BYTE *)(a1 + 12) & 1,
          Buffer,
          &a3->IoStatus,
          a3->Tail.Overlay.Thread,
          v14 + 1) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000E5, 0x1C0F99u);
    }
    NtfsRaiseStatusInternal(a1, 0xC00000E5, 0LL, 0LL, 1839001LL);
  }
  return 259LL;
}
