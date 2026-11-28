/*
 * XREFs of NtfsFsdRead @ 0x140004EB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCommonReadOnNewStack @ 0x140003534 (NtfsCommonReadOnNewStack.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsPagingFileIo @ 0x14002BD30 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoOnNewStack @ 0x1400380E8 (NtfsPagingFileIoOnNewStack.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x140246918 (NtfsCompleteMdl.c)
 */

__int64 __fastcall NtfsFsdRead(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rsi
  __int64 v8; // rax
  bool v9; // di
  ULONG_PTR v10; // rbx
  BOOLEAN IsOperationSynchronous; // al
  int v12; // edi
  __int64 v13; // r9
  __int64 v14; // rax
  ULONG_PTR v15; // rdi
  int v16; // eax
  unsigned int v17; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  ULONG_PTR v19; // rdi
  unsigned int v20; // ebx
  _DWORD *v21; // r14
  __int64 v22; // r9
  ULONG_PTR v23; // rdi
  PIRP TopLevelIrp; // rax
  void *v26; // rsp
  unsigned int v27; // ebx
  __int64 v28; // [rsp-30h] [rbp-250h] BYREF
  _DWORD v29[136]; // [rsp+0h] [rbp-220h] BYREF
  unsigned int v30; // [rsp+220h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+228h] [rbp+8h] BYREF
  int v32; // [rsp+230h] [rbp+10h] BYREF
  unsigned int v33; // [rsp+234h] [rbp+14h]
  unsigned __int64 LowLimit; // [rsp+238h] [rbp+18h] BYREF
  _DWORD *v35; // [rsp+240h] [rbp+20h]
  unsigned __int64 HighLimit; // [rsp+248h] [rbp+28h] BYREF
  unsigned __int64 v37; // [rsp+250h] [rbp+30h] BYREF
  __int64 v38; // [rsp+258h] [rbp+38h]
  __int64 v39; // [rsp+260h] [rbp+40h]
  _OWORD v40[2]; // [rsp+268h] [rbp+48h] BYREF
  __int64 v41; // [rsp+288h] [rbp+68h]

  v38 = a2;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  BugCheckParameter2 = 0LL;
  LOWORD(v33) = 0;
  v32 = 0;
  v35 = 0LL;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v6 = 1;
  v7 = *(_QWORD *)(v5 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v5 + 32);
    if ( v8 )
      v6 = *(unsigned __int8 *)(v8 + 88);
    else
      v6 = 5;
  }
  if ( ((v6 - 2) & 0xFFFFFFFC) != 0 || v6 == 3 || (v39 = v7) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835700LL);
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, a2, 3221225488LL, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835701LL);
    return 3221225488LL;
  }
  v9 = (*(_DWORD *)(*(_QWORD *)(v7 + 184) + 4LL) & 4) != 0 && (*(_DWORD *)(v7 + 200) & 0x10) != 0;
  v10 = NtfsInitializeTopLevelIrp((__int64)v40, 2 * (*(_BYTE *)(a2 + 16) & 2u), *(_QWORD *)(v7 + 192));
  if ( v9 )
  {
    KeEnterCriticalRegion();
    if ( (_OWORD *)v10 == v40 && !*(_QWORD *)(v10 + 32) )
    {
      *(_BYTE *)(v10 + 2) = 1;
      *(_DWORD *)(v10 + 4) = 1397118030;
      IoSetTopLevelIrp((PIRP)v10);
    }
    v37 = 0LL;
    LowLimit = 0LL;
    IoGetStackLimits(&LowLimit, &v37);
    if ( (unsigned __int64)&v37 - LowLimit <= 0x2000 )
      NtfsPagingFileIoOnNewStack(a2, v7);
    else
      NtfsPagingFileIo((PIRP)a2);
    if ( (_OWORD *)v10 == v40 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      *((_BYTE *)TopLevelIrp + 2) = 0;
      *((_DWORD *)TopLevelIrp + 1) = 0;
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    KeLeaveCriticalRegion();
    return 259LL;
  }
  IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
  v12 = NtfsInitializeIrpContextInternal((_IRP *)a2, IsOperationSynchronous, 0, (__int64 *)&BugCheckParameter2);
  v30 = v12;
  if ( v12 == -1073741670
    && IoIsOperationSynchronous((PIRP)a2)
    && (*(_DWORD *)(a2 + 16) & 2) != 0
    && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) <= 0x1000u )
  {
    v26 = alloca(544LL);
    BugCheckParameter2 = (ULONG_PTR)v29;
    if ( &v28 != (__int64 *)-48LL )
      memset(v29, 0, sizeof(v29));
    v12 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (__int64 *)&BugCheckParameter2);
    v30 = v12;
  }
  if ( v12 < 0 )
  {
    v27 = v30;
    if ( NtfsStatusDebugFlags
      && v30 < 0xFFFFFFED
      && v30 != -1073741802
      && v30 != -1073741807
      && v30 + 2147483643 > 1
      && v30 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v30, 1835735LL);
    }
    LOBYTE(v13) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, a2, v27, v13, (v27 & 0x80000000) == 0);
    return v27;
  }
  KeEnterCriticalRegion();
  v14 = *(_QWORD *)(v10 + 32);
  v15 = BugCheckParameter2;
  if ( v14 )
  {
    v16 = *(_DWORD *)(v14 + 428);
    goto LABEL_15;
  }
  *(_DWORD *)(v10 + 4) = 1397118030;
  *(_QWORD *)(v10 + 32) = v15;
  *(_DWORD *)(v15 + 12) |= 0x100000u;
  IoSetTopLevelIrp((PIRP)v10);
  if ( *(_BYTE *)(v10 + 1) )
  {
    v16 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 24) + 32LL) + 428LL);
LABEL_15:
    *(_DWORD *)(v15 + 424) |= v16;
  }
  v17 = *(_DWORD *)(v15 + 424) & 0xFFFFFBFF;
  *(_DWORD *)(v15 + 424) = v17;
  *(_DWORD *)(v15 + 428) |= v17;
  *(_QWORD *)(v15 + 136) = *(_QWORD *)(v10 + 32);
  if ( *(_BYTE *)(*(_QWORD *)(v7 + 192) + 10496LL) )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    v19 = BugCheckParameter2;
    *(LARGE_INTEGER *)(BugCheckParameter2 + 488) = PerformanceCounter;
  }
  else
  {
    v19 = BugCheckParameter2;
  }
  v20 = v30;
  v21 = v35;
  while ( 1 )
  {
    if ( v20 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v19);
    }
    else if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v20) )
    {
      v32 = 8;
      v33 = v20;
      CcErrorCallbackRoutine(&v32);
    }
    if ( !v19 )
      goto LABEL_37;
    NtfsPreRequestProcessingExtend(v19);
    if ( (*(_BYTE *)(v19 + 29) & 4) == 0 )
    {
      if ( !v21 )
      {
        v21 = &v29[112];
        v35 = &v29[112];
      }
      HighLimit = 0LL;
      LowLimit = 0LL;
      IoGetStackLimits(&LowLimit, &HighLimit);
      if ( (unsigned __int64)&HighLimit - LowLimit <= 0x3000 )
        v30 = NtfsCommonReadOnNewStack(v19, a2, (__int64)v21, v7);
      else
        v30 = NtfsCommonRead(v19, a2, v21);
      v20 = v30;
      goto LABEL_37;
    }
    v20 = NtfsCompleteMdl(v19, a2);
    v30 = v20;
    if ( (*(_DWORD *)(v7 + 512) & 0x1000000) != 0 )
      break;
LABEL_37:
    if ( !v20 || v20 != -1073741608 && v20 != -1073741432 && !(unsigned __int8)CcIsCacheManagerCallbackNeeded(v20) )
      goto LABEL_38;
  }
  v20 = -1073741816;
  v23 = BugCheckParameter2;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(BugCheckParameter2, 3221225480LL, 1835854LL);
  LOBYTE(v22) = v38 != 0;
  NtfsExtendedCompleteRequestInternal(v23, a2, 3221225480LL, v22, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835855LL);
  v30 = -1073741816;
LABEL_38:
  KeLeaveCriticalRegion();
  return v20;
}
