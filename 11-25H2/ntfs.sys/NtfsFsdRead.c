/*
 * XREFs of NtfsFsdRead
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckpointForLogFileFull
 *     NtfsCommonRead
 *     NtfsCommonReadOnNewStack
 *     NtfsCompleteMdl
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsPagingFileIo
 *     NtfsPagingFileIoOnNewStack
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsFsdRead(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // ecx
  unsigned __int64 v5; // rsi
  __int64 v6; // rax
  bool v7; // di
  ULONG_PTR v8; // rbx
  BOOLEAN IsOperationSynchronous; // al
  NTSTATUS v10; // edi
  __int64 v11; // rax
  ULONG_PTR v12; // rdi
  int v13; // eax
  unsigned int v14; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  ULONG_PTR v16; // rdi
  unsigned __int32 v17; // ebx
  LARGE_INTEGER *v18; // r14
  ULONG_PTR v19; // rdi
  PIRP TopLevelIrp; // rax
  void *v22; // rsp
  NTSTATUS v23; // ebx
  __int64 v24; // [rsp-30h] [rbp-250h] BYREF
  NTSTATUS v25[136]; // [rsp+0h] [rbp-220h] BYREF
  NTSTATUS Status; // [rsp+220h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+228h] [rbp+8h] BYREF
  _CC_ERROR_CALLBACK_CONTEXT Context; // [rsp+230h] [rbp+10h] BYREF
  unsigned __int64 LowLimit; // [rsp+238h] [rbp+18h] BYREF
  NTSTATUS *v30; // [rsp+240h] [rbp+20h]
  unsigned __int64 HighLimit; // [rsp+248h] [rbp+28h] BYREF
  unsigned __int64 v32; // [rsp+250h] [rbp+30h] BYREF
  __int64 v33; // [rsp+258h] [rbp+38h]
  unsigned __int64 v34; // [rsp+260h] [rbp+40h]
  _OWORD v35[2]; // [rsp+268h] [rbp+48h] BYREF
  __int64 v36; // [rsp+288h] [rbp+68h]

  v33 = a2;
  memset(v35, 0, sizeof(v35));
  v36 = 0LL;
  BugCheckParameter2 = 0LL;
  LOWORD(Context.ErrorCode) = 0;
  *(_DWORD *)&Context.NodeByteSize = 0;
  v30 = 0LL;
  v3 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v4 = 1;
  v5 = *(_QWORD *)(v3 + 24);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v3 + 32);
    if ( v6 )
    {
      v4 = *(unsigned __int8 *)(v6 + 88);
    }
    else
    {
      v4 = 5;
    }
  }
  if ( ((v4 - 2) & 0xFFFFFFFC) != 0 || v4 == 3 || (v34 = v5) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1C02B4u);
    }
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, -1073741808, a2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 0x1C02B5u);
    }
    return 3221225488LL;
  }
  v7 = (*(_DWORD *)(*(_QWORD *)(v5 + 184) + 4LL) & 4) != 0 && (*(_DWORD *)(v5 + 200) & 0x10) != 0;
  v8 = NtfsInitializeTopLevelIrp((__int64)v35, 2 * (*(_BYTE *)(a2 + 16) & 2u), *(_QWORD *)(v5 + 192));
  if ( v7 )
  {
    KeEnterCriticalRegion();
    if ( (_OWORD *)v8 == v35 && !*(_QWORD *)(v8 + 32) )
    {
      *(_BYTE *)(v8 + 2) = 1;
      *(_DWORD *)(v8 + 4) = 1397118030;
      IoSetTopLevelIrp((PIRP)v8);
    }
    v32 = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, &v32);
    if ( (unsigned __int64)&v32 - LowLimit <= 0x2000 )
    {
      NtfsPagingFileIoOnNewStack(a2, v5);
    }
    else
    {
      NtfsPagingFileIo((PIRP)a2, v5);
    }
    if ( (_OWORD *)v8 == v35 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      LOBYTE(TopLevelIrp->Size) = 0;
      *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
      TopLevelIrp->ThreadListEntry.Flink = 0LL;
      IoSetTopLevelIrp(TopLevelIrp->AssociatedIrp.MasterIrp);
    }
    KeLeaveCriticalRegion();
    return 259LL;
  }
  IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
  v10 = NtfsInitializeIrpContextInternal((PIRP)a2, IsOperationSynchronous, 0, (__int64 *)&BugCheckParameter2);
  Status = v10;
  if ( v10 == STATUS_INSUFFICIENT_RESOURCES
    && IoIsOperationSynchronous((PIRP)a2)
    && (*(_DWORD *)(a2 + 16) & 2) != 0
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) <= 0x1000u )
  {
    v22 = alloca(544LL);
    BugCheckParameter2 = (ULONG_PTR)v25;
    if ( &v24 != (__int64 *)-48LL )
    {
      memset(v25, 0, sizeof(v25));
    }
    v10 = NtfsInitializeIrpContextInternal((PIRP)a2, 1, 0, (__int64 *)&BugCheckParameter2);
    Status = v10;
  }
  if ( v10 < 0 )
  {
    v23 = Status;
    if ( NtfsStatusDebugFlags
      && (unsigned int)Status < 0xFFFFFFED
      && Status != STATUS_MORE_PROCESSING_REQUIRED
      && Status != STATUS_END_OF_FILE
      && (unsigned int)(Status + 2147483643) > 1
      && Status != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Status, 0x1C02D7u);
    }
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v23, a2 != 0, v23 >= 0);
    return (unsigned int)v23;
  }
  KeEnterCriticalRegion();
  v11 = *(_QWORD *)(v8 + 32);
  v12 = BugCheckParameter2;
  if ( v11 )
  {
    v13 = *(_DWORD *)(v11 + 428);
    goto LABEL_15;
  }
  *(_DWORD *)(v8 + 4) = 1397118030;
  *(_QWORD *)(v8 + 32) = v12;
  *(_DWORD *)(v12 + 12) |= 0x100000u;
  IoSetTopLevelIrp((PIRP)v8);
  if ( *(_BYTE *)(v8 + 1) )
  {
    v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 24) + 32LL) + 428LL);
LABEL_15:
    *(_DWORD *)(v12 + 424) |= v13;
  }
  v14 = *(_DWORD *)(v12 + 424) & 0xFFFFFBFF;
  *(_DWORD *)(v12 + 424) = v14;
  *(_DWORD *)(v12 + 428) |= v14;
  *(_QWORD *)(v12 + 136) = *(_QWORD *)(v8 + 32);
  if ( *(_BYTE *)(*(_QWORD *)(v5 + 192) + 10496LL) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v16 = BugCheckParameter2;
    *(LARGE_INTEGER *)(BugCheckParameter2 + 488) = PerformanceCounter;
  }
  else
  {
    v16 = BugCheckParameter2;
  }
  v17 = Status;
  v18 = (LARGE_INTEGER *)v30;
  while ( 1 )
  {
    if ( v17 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull((_LIST_ENTRY *)v16);
    }
    else if ( CcIsCacheManagerCallbackNeeded(v17) )
    {
      *(&Context.NodeByteSize + 1) = 0;
      Context.NodeByteSize = 8;
      Context.ErrorCode = v17;
      CcErrorCallbackRoutine(&Context);
    }
    if ( !v16 )
    {
      goto LABEL_37;
    }
    NtfsPreRequestProcessingExtend(v16, v17);
    if ( (*(_BYTE *)(v16 + 29) & 4) == 0 )
    {
      if ( !v18 )
      {
        v18 = (LARGE_INTEGER *)&v25[112];
        v30 = &v25[112];
      }
      HighLimit = 0LL;
      LowLimit = 0LL;
      IoGetStackLimits(&LowLimit, &HighLimit);
      if ( (unsigned __int64)&HighLimit - LowLimit <= 0x3000 )
      {
        Status = NtfsCommonReadOnNewStack((_LIST_ENTRY *)v16, (_IRP *)a2, (__int64)v18, v5);
      }
      else
      {
        Status = NtfsCommonRead((_LIST_ENTRY *)v16, (_IRP *)a2, v18);
      }
      v17 = Status;
      goto LABEL_37;
    }
    v17 = NtfsCompleteMdl(v16, (_IRP *)a2);
    Status = v17;
    if ( (*(_DWORD *)(v5 + 512) & 0x1000000) != 0 )
    {
      break;
    }
LABEL_37:
    if ( !v17 || v17 != -1073741608 && v17 != -1073741432 && !CcIsCacheManagerCallbackNeeded(v17) )
    {
      goto LABEL_38;
    }
  }
  v17 = -1073741816;
  v19 = BugCheckParameter2;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)BugCheckParameter2, 0xC0000008, 0x1C034Eu);
  }
  NtfsExtendedCompleteRequestInternal(v19, (_IRP *)a2, -1073741816, v33 != 0, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x1C034Fu);
  }
  Status = STATUS_INVALID_HANDLE;
LABEL_38:
  KeLeaveCriticalRegion();
  return v17;
}
