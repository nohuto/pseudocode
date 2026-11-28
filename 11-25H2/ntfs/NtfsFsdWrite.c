/*
 * XREFs of NtfsFsdWrite @ 0x140004710
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeIoContext @ 0x1400033D0 (NtfsFreeIoContext.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsPagingFileIo @ 0x14002BD30 (NtfsPagingFileIo.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x140031C60 (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x140031DAC (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsPagingFileIoOnNewStack @ 0x1400380E8 (NtfsPagingFileIoOnNewStack.c)
 *     NtfsCommonWriteOnNewStack @ 0x14003AB74 (NtfsCommonWriteOnNewStack.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x140246838 (NtfsCompleteMdl.c)
 *     NtfsWaitForOplockCompletionEvent @ 0x140270120 (NtfsWaitForOplockCompletionEvent.c)
 */

__int64 __fastcall NtfsFsdWrite(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  ULONG_PTR v4; // rsi
  bool v5; // r15
  _DWORD *v6; // r12
  __int64 *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  unsigned __int16 v10; // ax
  __int64 v11; // rbx
  __int64 v12; // r9
  BOOLEAN IsOperationSynchronous; // al
  int v14; // esi
  __int64 v15; // r9
  _DWORD *v16; // rdi
  char v17; // al
  __int64 v18; // r8
  PIRP v19; // rsi
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // eax
  LARGE_INTEGER PerformanceCounter; // rax
  __int64 v24; // rax
  PIRP v25; // rbx
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // r9
  char v30; // bl
  void *v32; // rsp
  unsigned int v33; // ebx
  _DWORD v34[164]; // [rsp+0h] [rbp-290h] BYREF
  unsigned int v35; // [rsp+290h] [rbp+0h]
  bool v36; // [rsp+294h] [rbp+4h]
  ULONG_PTR BugCheckParameter2; // [rsp+298h] [rbp+8h] BYREF
  unsigned __int64 v38; // [rsp+2A0h] [rbp+10h]
  int v39; // [rsp+2A8h] [rbp+18h] BYREF
  unsigned int v40; // [rsp+2ACh] [rbp+1Ch]
  __int64 v41; // [rsp+2B0h] [rbp+20h]
  _DWORD *v42; // [rsp+2B8h] [rbp+28h]
  _DWORD *v43; // [rsp+2C0h] [rbp+30h] BYREF
  PIRP Irp; // [rsp+2C8h] [rbp+38h]
  unsigned __int64 v45; // [rsp+2D0h] [rbp+40h] BYREF
  unsigned __int64 v46; // [rsp+2D8h] [rbp+48h] BYREF
  __int64 *v47; // [rsp+2E0h] [rbp+50h]
  unsigned __int64 HighLimit; // [rsp+2E8h] [rbp+58h] BYREF
  unsigned __int64 LowLimit; // [rsp+2F0h] [rbp+60h] BYREF
  __int64 v50; // [rsp+2F8h] [rbp+68h]
  __int64 v51; // [rsp+300h] [rbp+70h]
  _OWORD v52[2]; // [rsp+308h] [rbp+78h] BYREF
  __int64 v53; // [rsp+328h] [rbp+98h]

  v50 = a2;
  memset(v52, 0, sizeof(v52));
  v53 = 0LL;
  v3 = 0;
  v35 = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v5 = 0;
  v36 = 0;
  LOWORD(v40) = 0;
  v39 = 0;
  v6 = 0LL;
  v42 = 0LL;
  v7 = (__int64 *)(a2 + 184);
  v47 = v7;
  v8 = *(_QWORD *)(*(_QWORD *)(*v7 + 48) + 24LL);
  v41 = v8;
  v51 = v8;
  if ( v8 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v8 + 184) + 4LL) & 4) != 0 )
      v5 = (*(_DWORD *)(v8 + 200) & 0x10) != 0;
    v6 = v42;
    v4 = BugCheckParameter2;
    v3 = v35;
    v36 = v5;
  }
  v9 = *(_QWORD *)(*v7 + 40);
  v10 = *(_WORD *)(v9 + 2);
  v11 = v9 + 384;
  if ( v10 < 0x33C0u )
    v11 = 0LL;
  Irp = (PIRP)NtfsInitializeTopLevelIrp(v52, 0LL, v11);
  if ( !v5 )
  {
    IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
    v14 = NtfsInitializeIrpContextInternal((_IRP *)a2, IsOperationSynchronous, 0, (__int64 *)&BugCheckParameter2);
    v35 = v14;
    v38 = 12288LL;
    if ( v14 == -1073741670
      && (v38 = 12288LL, IoIsOperationSynchronous((PIRP)a2))
      && (v38 = 12288LL, (*(_DWORD *)(a2 + 16) & 2) != 0)
      && (v38 = 12288LL, *(_DWORD *)(*v47 + 8) <= 0x1000u) )
    {
      v32 = alloca(656LL);
      v16 = v34;
      BugCheckParameter2 = (ULONG_PTR)v34;
      v43 = v34;
      v38 = 648LL;
      memset(v34, 0, 0x288uLL);
      v14 = NtfsInitializeIrpContextInternal((_IRP *)a2, 1, 0, (__int64 *)&v43);
      if ( !v14 )
        *((_WORD *)v43 + 1) = 648;
      v35 = v14;
    }
    else
    {
      v16 = (_DWORD *)BugCheckParameter2;
    }
    if ( v14 < 0 )
    {
      v33 = v35;
      if ( NtfsStatusDebugFlags
        && v35 < 0xFFFFFFED
        && v35 != -1073741802
        && v35 != -1073741807
        && v35 + 2147483643 > 1
        && v35 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v35, 2491175LL);
      }
      LOBYTE(v15) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(0LL, a2, v33, v15, (v33 & 0x80000000) == 0);
      return v33;
    }
    v17 = *((_BYTE *)v16 + 29);
    if ( (v17 & 2) != 0 && (v17 & 4) == 0 )
      *(_QWORD *)(a2 + 8) = 0LL;
    KeEnterCriticalRegion();
    v19 = Irp;
    v20 = *((_QWORD *)Irp + 4);
    if ( v20 )
    {
      v21 = *(_DWORD *)(v20 + 428);
    }
    else
    {
      *((_DWORD *)Irp + 1) = 1397118030;
      *((_QWORD *)v19 + 4) = v16;
      v16[3] |= 0x100000u;
      IoSetTopLevelIrp(v19);
      if ( !*((_BYTE *)v19 + 1) )
      {
LABEL_16:
        v22 = v16[106] & 0xFFFFFBFF;
        v16[106] = v22;
        v16[107] |= v22;
        *((_QWORD *)v16 + 17) = *((_QWORD *)v19 + 4);
        if ( *(_BYTE *)(v11 + 10496) )
        {
          PerformanceCounter = KeQueryPerformanceCounter(0LL);
          v4 = BugCheckParameter2;
          *(LARGE_INTEGER *)(BugCheckParameter2 + 488) = PerformanceCounter;
        }
        else
        {
          v4 = BugCheckParameter2;
        }
        v3 = v35;
        v6 = v42;
        v24 = v38;
        goto LABEL_19;
      }
      v21 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v19 + 3) + 32LL) + 428LL);
    }
    v16[106] |= v21;
    goto LABEL_16;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(v41 + 184) + 4LL) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2491213LL);
    LOBYTE(v12) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, a2, 3221225763LL, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2491214LL);
    return 3221225763LL;
  }
  KeEnterCriticalRegion();
  v24 = 12288LL;
  v38 = 12288LL;
LABEL_19:
  v43 = (_DWORD *)v24;
  v25 = Irp;
  while ( !v5 )
  {
    if ( v3 == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v4);
    }
    else if ( v3 == 871 )
    {
      v27 = *v47;
      *(_BYTE *)(v27 + 3) = *(_BYTE *)(*v47 + 3) & 0xFE;
      v28 = *(_QWORD *)(v4 + 200) + 8LL;
      v34[162] = 0;
      NtfsWaitForOplockCompletionEvent(v27, a2, v18, v28);
      v35 = 0;
      NtfsFreeIoContext(v4);
      v35 = *(_DWORD *)(a2 + 48);
      if ( (v35 & 0x80000000) != 0 )
      {
        v3 = v35;
        if ( NtfsStatusDebugFlags
          && v35 < 0xFFFFFFED
          && v35 != -1073741802
          && v35 != -1073741807
          && v35 + 2147483643 > 1
          && v35 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(BugCheckParameter2, v35, 2491302LL);
        }
        LOBYTE(v29) = v50 != 0;
        NtfsExtendedCompleteRequestInternal(BugCheckParameter2, a2, v3, v29, 0);
        goto LABEL_54;
      }
    }
    else if ( (unsigned __int8)CcIsCacheManagerCallbackNeeded(v3) )
    {
      v39 = 8;
      v40 = v3;
      CcErrorCallbackRoutine(&v39);
    }
    if ( v4 )
      NtfsPreRequestProcessingExtend(v4);
    if ( (*(_BYTE *)(v4 + 29) & 4) != 0 )
    {
      v26 = NtfsCompleteMdl(v4, a2);
    }
    else
    {
      if ( !v6 )
      {
        v6 = &v34[140];
        v42 = &v34[140];
      }
      HighLimit = 0LL;
      LowLimit = 0LL;
      IoGetStackLimits(&LowLimit, &HighLimit);
      if ( (unsigned __int64)&HighLimit - LowLimit <= v38 )
        v26 = NtfsCommonWriteOnNewStack(v4, a2, v6, v41);
      else
        v26 = NtfsCommonWrite(v4);
    }
    v3 = v26;
    v35 = v26;
    if ( !v26
      || v26 != 871 && v26 != -1073741608 && v26 != -1073741432 && !(unsigned __int8)CcIsCacheManagerCallbackNeeded(v26)
      || v25 != (PIRP)v52 )
    {
      goto LABEL_54;
    }
  }
  if ( v25 == (PIRP)v52 )
    v30 = 0;
  else
    v30 = NtfsSetTopLevelWithoutIrpContext(v25);
  v45 = 0LL;
  v46 = 0LL;
  IoGetStackLimits(&v46, &v45);
  if ( (unsigned __int64)&v45 - v46 <= 0x2000 )
    NtfsPagingFileIoOnNewStack(a2, v41);
  else
    NtfsPagingFileIo((PIRP)a2);
  if ( v30 )
    NtfsRestoreTopLevelIrpWithoutContext();
  v3 = 259;
  v35 = 259;
LABEL_54:
  KeLeaveCriticalRegion();
  return v3;
}
