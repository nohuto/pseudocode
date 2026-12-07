/*
 * XREFs of NtWriteFile
 * Callers:
 *     ?SmKmIssueFileIo@@YAJPEAU_SMKM_FILE_INFO@@PEAU_SMKM_ISSUE_IO_PARAMS@@PEAT_LARGE_INTEGER@@P6AXPEAXPEAU_IO_STATUS_BLOCK@@K@Z3@Z
 *     DifNtWriteFileWrapper
 * Callees:
 *     ExFastReplenishHandleTableEntry
 *     ExfUnblockPushLock
 *     ExGetHandlePointer
 *     ExHandleLogBadReference
 *     ExpBlockOnLockedHandleEntry
 *     ExpLookupHandleTableEntry
 *     ExSlowReplenishHandleTableEntry
 *     HalPutDmaAdapter
 *     IopWriteFile
 *     KeBugCheckEx
 *     KeLeaveCriticalRegionThread
 *     ObfDereferenceObject
 *     ObpAuditObjectAccess
 *     ObpHandlesToObjectAreRevoked
 *     ObpIncrPointerCountEx
 *     ObpTraceObjectReferenceIfActive
 *     PsIsProcessAppContainer
 */

NTSTATUS __stdcall NtWriteFile(
        HANDLE FileHandle,
        HANDLE Event,
        PIO_APC_ROUTINE ApcRoutine,
        PVOID ApcContext,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER ByteOffset,
        PULONG Key)
{
  ULONG_PTR v9; // rbp
  struct _KTHREAD *CurrentThread; // r13
  _KPROCESS *Process; // rax
  __int64 KernelTime; // r12
  NTSTATUS v13; // ebx
  __int64 *v15; // rax
  __int64 *v16; // rdi
  __int64 v17; // rax
  signed __int64 v18; // r14
  __int64 v19; // rsi
  __int128 v20; // rt0
  unsigned __int8 v21; // tt
  volatile signed __int64 *HandlePointer; // r15
  int v23; // r14d
  __int64 v24; // rsi
  unsigned int v25; // ebx
  char v26; // al
  _DWORD *v27; // rax
  __int64 v28; // r8
  unsigned __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  signed __int32 v32[8]; // [rsp+0h] [rbp-C8h] BYREF
  unsigned __int64 v33[11]; // [rsp+70h] [rbp-58h] BYREF
  char PreviousMode; // [rsp+D0h] [rbp+8h]

  v9 = (ULONG_PTR)FileHandle;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( (int)FileHandle < 0 )
  {
    if ( CurrentThread->PreviousMode || (unsigned __int64)FileHandle > 0xFFFFFFFFFFFFFFFDuLL )
    {
      return STATUS_INVALID_HANDLE;
    }
    KernelTime = ObpKernelHandleTable;
    v9 = (unsigned __int64)FileHandle ^ 0xFFFFFFFF80000000uLL;
  }
  else
  {
    Process = CurrentThread->ApcState.Process;
    KernelTime = Process[1].KernelTime;
    if ( (Process[1].DirectoryTableBase & 0x400000000000000LL) == 0 )
    {
      return STATUS_INVALID_HANDLE;
    }
  }
  --CurrentThread->KernelApcDisable;
  if ( (v9 & 0x3FC) == 0
    || (v15 = (__int64 *)ExpLookupHandleTableEntry((unsigned int *)KernelTime, v9), (v16 = v15) == 0LL) )
  {
LABEL_39:
    if ( v9 )
    {
      ExHandleLogBadReference(KernelTime, v9, KeGetCurrentThread()->PreviousMode);
    }
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    return STATUS_INVALID_HANDLE;
  }
  _m_prefetchw(v15);
  v17 = *v15;
LABEL_11:
  v18 = v16[1];
  v33[0] = v17;
  v19 = v17;
  v33[1] = v18;
  do
  {
    if ( (v19 & 0x1FFFE) == 0 )
    {
      do
      {
        while ( 1 )
        {
          _m_prefetchw(v16);
          v28 = *v16;
          if ( (*v16 & 1) != 0 )
          {
            break;
          }
          if ( !v28 )
          {
            goto LABEL_39;
          }
          ExpBlockOnLockedHandleEntry(KernelTime, v16, v28);
        }
      }
      while ( v28 != _InterlockedCompareExchange64(v16, v28 - 1, v28) );
      HandlePointer = (volatile signed __int64 *)ExGetHandlePointer(v16);
      *(_OWORD *)v33 = *(_OWORD *)v16;
      v29 = (int)(ExSlowReplenishHandleTableEntry((unsigned __int64 *)v16) + 1);
      v30 = _InterlockedExchangeAdd64(HandlePointer, v29);
      if ( v30 <= 0 )
      {
        KeBugCheckEx(0x18u, 0LL, (ULONG_PTR)(HandlePointer + 6), 0x10uLL, v29 + v30);
      }
      _InterlockedIncrement64(v16);
      _InterlockedOr(v32, 0);
      if ( *(_QWORD *)(KernelTime + 48) )
      {
        ExfUnblockPushLock((volatile __int64 *)(KernelTime + 48), 0LL);
      }
LABEL_31:
      LODWORD(v18) = v33[1];
      v19 = v33[0];
      goto LABEL_18;
    }
    if ( (v19 & 1) == 0 )
    {
      ExpBlockOnLockedHandleEntry(KernelTime, v16, v19);
      _m_prefetchw(v16);
      v17 = *v16;
      goto LABEL_11;
    }
    *(_QWORD *)&v20 = v19;
    *((_QWORD *)&v20 + 1) = v18;
    v21 = _InterlockedCompareExchange128(v16, v18, v19 - 2, (signed __int64 *)&v20);
    v19 = v20;
    *(_OWORD *)v33 = v20;
    v18 = *((_QWORD *)&v20 + 1);
  }
  while ( !v21 );
  if ( (unsigned __int16)((unsigned __int64)v19 >> 1) != 16 )
  {
    HandlePointer = (volatile signed __int64 *)ExGetHandlePointer((__int64 *)v33);
    goto LABEL_18;
  }
  v33[0] = v19 & 0xFFFFFFFFFFFE0001uLL | (2LL * (unsigned __int16)(((unsigned __int64)v19 >> 1) - 1));
  HandlePointer = (volatile signed __int64 *)ExGetHandlePointer((__int64 *)v33);
  ObpIncrPointerCountEx(HandlePointer, 32752);
  v31 = ExFastReplenishHandleTableEntry(v16, v33, 32752);
  if ( !v31 )
  {
    goto LABEL_31;
  }
  _InterlockedAdd64(HandlePointer, -v31);
  LODWORD(v18) = v33[1];
  v19 = v33[0];
LABEL_18:
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  ObpTraceObjectReferenceIfActive((int)HandlePointer, 1LL, 1953261124LL);
  if ( (POBJECT_TYPE *)ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *((unsigned __int8 *)HandlePointer + 24) ^ (unsigned __int64)BYTE1(HandlePointer)] != IoFileObjectType )
  {
    v13 = STATUS_OBJECT_TYPE_MISMATCH;
    goto LABEL_35;
  }
  v23 = v18 & 0x1FFFFFF;
  v24 = v19 >> 17;
  v25 = (~*((_BYTE *)HandlePointer + 128) & 0x80 | 0x40u) >> 5;
  if ( (v23 & v25) == 0 )
  {
    v13 = STATUS_ACCESS_DENIED;
LABEL_35:
    HalPutDmaAdapter((PADAPTER_OBJECT)HandlePointer + 3);
    return v13;
  }
  v26 = PreviousMode;
  if ( PreviousMode )
  {
    if ( !ObpHandlesToObjectAreRevoked((__int64)HandlePointer) )
    {
      v26 = PreviousMode;
      goto LABEL_23;
    }
    v13 = STATUS_HANDLE_REVOKED;
    HalPutDmaAdapter((PADAPTER_OBJECT)HandlePointer + 3);
    return v13;
  }
  else
  {
LABEL_23:
    if ( (v24 & 4) != 0
      && v26
      && !ObpAuditObjectAccess((unsigned int *)KernelTime, v9, v16, (__int64)HandlePointer, v25) )
    {
      v13 = STATUS_INVALID_HANDLE;
      HalPutDmaAdapter((PADAPTER_OBJECT)HandlePointer + 3);
      return v13;
    }
    v27 = (_DWORD *)*((_QWORD *)HandlePointer + 32);
    if ( v27 && (*v27 & 4) != 0 && PsIsProcessAppContainer((__int64)KeGetCurrentThread()->ApcState.Process) )
    {
      ObfDereferenceObject((PVOID)(HandlePointer + 6));
      return STATUS_FILE_HANDLE_REVOKED;
    }
    return IopWriteFile(
             (struct _FILE_OBJECT *)(HandlePointer + 6),
             Event,
             (__int64)ApcRoutine,
             (__int64)ApcContext,
             (struct _DRIVER_OBJECT *)IoStatusBlock,
             (__int64)Buffer,
             Length,
             (struct _KTHREAD **)ByteOffset,
             Key,
             v23,
             0LL,
             0LL,
             0,
             0LL);
  }
}
