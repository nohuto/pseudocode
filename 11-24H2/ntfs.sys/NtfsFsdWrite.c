/*
 * XREFs of NtfsFsdWrite
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonWrite
 *     NtfsCommonWriteOnNewStack
 *     NtfsCompleteMdl
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeIoContext
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPagingFileIo
 *     NtfsPagingFileIoOnNewStack
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsRestoreTopLevelIrpWithoutContext
 *     NtfsSetTopLevelWithoutIrpContext
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWaitForOplockCompletionEvent
 */

__int64 __fastcall NtfsFsdWrite(__int64 a1, _IRP *a2)
{
  int v3; // edi
  ULONG_PTR v4; // rsi
  bool v5; // r15
  __int64 *v6; // r12
  $F82DC81B3171F0EF43F9CA834AE6C12A *p_CurrentStackLocation; // rdx
  unsigned __int64 FsContext; // rcx
  PDEVICE_OBJECT DeviceObject; // rbx
  USHORT Size; // ax
  __int64 p_Flags; // rbx
  BOOLEAN IsOperationSynchronous; // al
  NTSTATUS v13; // esi
  __int64 *v14; // rdi
  char v15; // al
  __int64 v16; // r8
  PIRP v17; // rsi
  _LIST_ENTRY *Flink; // rax
  int Blink_high; // eax
  unsigned int v20; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v22; // rax
  PIRP v23; // rbx
  NTSTATUS v24; // eax
  __int64 v25; // rcx
  char v26; // bl
  void *v28; // rsp
  NTSTATUS v29; // ebx
  __int64 v30[81]; // [rsp+0h] [rbp-290h] BYREF
  NTSTATUS Status; // [rsp+290h] [rbp+0h]
  bool v32; // [rsp+294h] [rbp+4h]
  ULONG_PTR BugCheckParameter2; // [rsp+298h] [rbp+8h] BYREF
  unsigned __int64 v34; // [rsp+2A0h] [rbp+10h]
  _CC_ERROR_CALLBACK_CONTEXT Context; // [rsp+2A8h] [rbp+18h] BYREF
  unsigned __int64 v36; // [rsp+2B0h] [rbp+20h]
  __int64 *v37; // [rsp+2B8h] [rbp+28h]
  __int64 *v38; // [rsp+2C0h] [rbp+30h] BYREF
  PIRP Irp; // [rsp+2C8h] [rbp+38h]
  unsigned __int64 v40; // [rsp+2D0h] [rbp+40h] BYREF
  unsigned __int64 v41; // [rsp+2D8h] [rbp+48h] BYREF
  __int64 *v42; // [rsp+2E0h] [rbp+50h]
  unsigned __int64 HighLimit; // [rsp+2E8h] [rbp+58h] BYREF
  unsigned __int64 LowLimit; // [rsp+2F0h] [rbp+60h] BYREF
  _IRP *v45; // [rsp+2F8h] [rbp+68h]
  unsigned __int64 v46; // [rsp+300h] [rbp+70h]
  _OWORD v47[2]; // [rsp+308h] [rbp+78h] BYREF
  __int64 v48; // [rsp+328h] [rbp+98h]

  v45 = a2;
  memset(v47, 0, sizeof(v47));
  v48 = 0LL;
  v3 = 0;
  Status = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v5 = 0;
  v32 = 0;
  LOWORD(Context.ErrorCode) = 0;
  *(_DWORD *)&Context.NodeByteSize = 0;
  v6 = 0LL;
  v37 = 0LL;
  p_CurrentStackLocation = ($F82DC81B3171F0EF43F9CA834AE6C12A *)&a2->Tail.Overlay.CurrentStackLocation;
  v42 = (__int64 *)p_CurrentStackLocation;
  FsContext = (unsigned __int64)p_CurrentStackLocation->CurrentStackLocation->FileObject->FsContext;
  v36 = FsContext;
  v46 = FsContext;
  if ( FsContext )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(FsContext + 184) + 4LL) & 4) != 0 )
    {
      v5 = (*(_DWORD *)(FsContext + 200) & 0x10) != 0;
    }
    v6 = v37;
    v4 = BugCheckParameter2;
    v3 = Status;
    v32 = v5;
  }
  DeviceObject = p_CurrentStackLocation->CurrentStackLocation->DeviceObject;
  Size = DeviceObject->Size;
  p_Flags = (__int64)&DeviceObject[1].Flags;
  if ( Size < 0x33C0u )
  {
    p_Flags = 0LL;
  }
  Irp = (PIRP)NtfsInitializeTopLevelIrp((__int64)v47, 0, p_Flags);
  if ( !v5 )
  {
    IsOperationSynchronous = IoIsOperationSynchronous(a2);
    v13 = NtfsInitializeIrpContextInternal(a2, IsOperationSynchronous, 0, (__int64 *)&BugCheckParameter2);
    Status = v13;
    v34 = 12288LL;
    if ( v13 == STATUS_INSUFFICIENT_RESOURCES
      && (v34 = 12288LL, IoIsOperationSynchronous(a2))
      && (v34 = 12288LL, (a2->Flags & 2) != 0)
      && (v34 = 12288LL, *(_DWORD *)(*v42 + 8) <= 0x1000u) )
    {
      v28 = alloca(656LL);
      v14 = v30;
      BugCheckParameter2 = (ULONG_PTR)v30;
      v38 = v30;
      v34 = 648LL;
      memset(v30, 0, sizeof(v30));
      v13 = NtfsInitializeIrpContextInternal(a2, 1, 0, (__int64 *)&v38);
      if ( !v13 )
      {
        *((_WORD *)v38 + 1) = 648;
      }
      Status = v13;
    }
    else
    {
      v14 = (__int64 *)BugCheckParameter2;
    }
    if ( v13 < 0 )
    {
      v29 = Status;
      if ( NtfsStatusDebugFlags
        && (unsigned int)Status < 0xFFFFFFED
        && Status != STATUS_MORE_PROCESSING_REQUIRED
        && Status != STATUS_END_OF_FILE
        && (unsigned int)(Status + 2147483643) > 1
        && Status != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(0LL, Status, 0x260327u);
      }
      NtfsExtendedCompleteRequestInternal(0LL, a2, v29, a2 != 0LL, v29 >= 0);
      return (unsigned int)v29;
    }
    v15 = *((_BYTE *)v14 + 29);
    if ( (v15 & 2) != 0 && (v15 & 4) == 0 )
    {
      a2->MdlAddress = 0LL;
    }
    KeEnterCriticalRegion();
    v17 = Irp;
    Flink = Irp->ThreadListEntry.Flink;
    if ( Flink )
    {
      Blink_high = HIDWORD(Flink[26].Blink);
    }
    else
    {
      *(_DWORD *)(&Irp->Size + 1) = 1397118030;
      v17->ThreadListEntry.Flink = (_LIST_ENTRY *)v14;
      *((_DWORD *)v14 + 3) |= 0x100000u;
      IoSetTopLevelIrp(v17);
      if ( !HIBYTE(v17->Type) )
      {
LABEL_16:
        v20 = v14[53] & 0xFFFFFBFF;
        *((_DWORD *)v14 + 106) = v20;
        *((_DWORD *)v14 + 107) |= v20;
        v14[17] = (__int64)v17->ThreadListEntry.Flink;
        if ( *(_BYTE *)(p_Flags + 10496) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v4 = BugCheckParameter2;
          *(LARGE_INTEGER *)(BugCheckParameter2 + 488) = PerformanceCounter;
        }
        else
        {
          v4 = BugCheckParameter2;
        }
        v3 = Status;
        v6 = v37;
        v22 = v34;
        goto LABEL_19;
      }
      Blink_high = HIDWORD(v17->AssociatedIrp.MasterIrp->ThreadListEntry.Flink[26].Blink);
    }
    *((_DWORD *)v14 + 106) |= Blink_high;
    goto LABEL_16;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v36 + 184) + 4LL) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x26034Du);
    }
    NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741533, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x26034Eu);
    }
    return 3221225763LL;
  }
  KeEnterCriticalRegion();
  v22 = 12288LL;
  v34 = 12288LL;
LABEL_19:
  v38 = (__int64 *)v22;
  v23 = Irp;
  while ( !v5 )
  {
    if ( v3 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull((_LIST_ENTRY *)v4);
    }
    else if ( v3 == 871 )
    {
      v25 = *v42;
      *(_BYTE *)(v25 + 3) = *(_BYTE *)(*v42 + 3) & 0xFE;
      NtfsWaitForOplockCompletionEvent(v25, a2, v16, (_KEVENT *)(*(_QWORD *)(v4 + 200) + 8LL), v30[80], 0);
      Status = 0;
      NtfsFreeIoContext(v4);
      v3 = a2->IoStatus.Status;
      Status = v3;
      if ( v3 < 0 )
      {
        v3 = Status;
        if ( NtfsStatusDebugFlags
          && (unsigned int)Status < 0xFFFFFFED
          && Status != STATUS_MORE_PROCESSING_REQUIRED
          && Status != STATUS_END_OF_FILE
          && (unsigned int)(Status + 2147483643) > 1
          && Status != STATUS_CANT_WAIT )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)BugCheckParameter2, Status, 0x2603A6u);
        }
        NtfsExtendedCompleteRequestInternal(BugCheckParameter2, a2, v3, v45 != 0LL, 0);
        goto LABEL_54;
      }
    }
    else if ( CcIsCacheManagerCallbackNeeded(v3) )
    {
      *(&Context.NodeByteSize + 1) = 0;
      Context.NodeByteSize = 8;
      Context.ErrorCode = v3;
      CcErrorCallbackRoutine(&Context);
    }
    if ( v4 )
    {
      NtfsPreRequestProcessingExtend(v4, v3);
    }
    if ( (*(_BYTE *)(v4 + 29) & 4) != 0 )
    {
      v24 = NtfsCompleteMdl(v4, a2);
    }
    else
    {
      if ( !v6 )
      {
        v6 = &v30[70];
        v37 = &v30[70];
      }
      HighLimit = 0LL;
      LowLimit = 0LL;
      IoGetStackLimits(&LowLimit, &HighLimit);
      if ( (unsigned __int64)&HighLimit - LowLimit <= v34 )
      {
        v24 = NtfsCommonWriteOnNewStack((_LIST_ENTRY *)v4, a2, (__int64)v6, v36);
      }
      else
      {
        v24 = NtfsCommonWrite(v4, a2, (__int64)v6);
      }
    }
    v3 = v24;
    Status = v24;
    if ( !v24
      || v24 != STATUS_WAIT_FOR_OPLOCK
      && v24 != STATUS_CANT_WAIT
      && v24 != STATUS_LOG_FILE_FULL
      && !CcIsCacheManagerCallbackNeeded(v24)
      || v23 != (PIRP)v47 )
    {
      goto LABEL_54;
    }
  }
  if ( v23 == (PIRP)v47 )
  {
    v26 = 0;
  }
  else
  {
    v26 = NtfsSetTopLevelWithoutIrpContext((__int64)v23);
  }
  v40 = 0LL;
  v41 = 0LL;
  IoGetStackLimits(&v41, &v40);
  if ( (unsigned __int64)&v40 - v41 <= 0x2000 )
  {
    NtfsPagingFileIoOnNewStack((__int64)a2, v36);
  }
  else
  {
    NtfsPagingFileIo(a2, v36);
  }
  if ( v26 )
  {
    NtfsRestoreTopLevelIrpWithoutContext();
  }
  v3 = 259;
  Status = STATUS_PENDING;
LABEL_54:
  KeLeaveCriticalRegion();
  return (unsigned int)v3;
}
