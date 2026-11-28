/*
 * XREFs of NtfsFspCloseInternal @ 0x14018A0C0
 * Callers:
 *     NtfsAcquireCheckpointSynchronization @ 0x140011C10 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsEdpClearKeysFromMemoryWorker @ 0x1400E49D0 (NtfsEdpClearKeysFromMemoryWorker.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsFspClose @ 0x14018A020 (NtfsFspClose.c)
 *     NtfsForEachVcb @ 0x14019F110 (NtfsForEachVcb.c)
 *     NtfsCommonFlushBuffers @ 0x1401A7680 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonVolumeOpen @ 0x1401B58E4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     NtfsVolumeDasdIo @ 0x14024F3FC (NtfsVolumeDasdIo.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCommonClose @ 0x14018B580 (NtfsCommonClose.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsQueueClose @ 0x14023FA30 (NtfsQueueClose.c)
 */

void __fastcall NtfsFspCloseInternal(_DWORD *a1, __int64 a2, char a3, char a4, char a5)
{
  char v5; // r13
  char v6; // r12
  _QWORD *v9; // rdi
  _BYTE *v10; // rdi
  char *v11; // rbx
  char v12; // si
  __int64 *v13; // rcx
  __int64 v14; // rcx
  char **v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  char *v18; // rdx
  __int64 v19; // rcx
  char **v20; // rax
  __int64 v21; // rdx
  char **v22; // rcx
  _OWORD *v23; // rax
  __int64 *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r14
  __int64 v28; // r12
  int v29; // r13d
  _DWORD *v30; // rdi
  unsigned __int32 v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // r9
  bool v34; // sf
  __int64 v35; // rcx
  _QWORD *v36; // rsi
  bool v37; // di
  __int64 v39; // rcx
  __int64 v40; // r9
  __int64 v41; // [rsp+20h] [rbp-128h]
  __int64 v42; // [rsp+20h] [rbp-128h]
  char v43; // [rsp+50h] [rbp-F8h]
  NTSTATUS Status; // [rsp+54h] [rbp-F4h]
  char v46; // [rsp+58h] [rbp-F0h]
  int v47[2]; // [rsp+60h] [rbp-E8h] BYREF
  int v48; // [rsp+68h] [rbp-E0h]
  _WORD *v49; // [rsp+70h] [rbp-D8h] BYREF
  __int64 v50; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v51; // [rsp+80h] [rbp-C8h]
  PVOID Entry; // [rsp+88h] [rbp-C0h]
  _BYTE *v53; // [rsp+90h] [rbp-B8h]
  ULONG_PTR v54; // [rsp+98h] [rbp-B0h]
  __int64 v55; // [rsp+A0h] [rbp-A8h]
  __int64 v56; // [rsp+A8h] [rbp-A0h]
  __int64 v57; // [rsp+B0h] [rbp-98h]
  _BYTE *v58; // [rsp+B8h] [rbp-90h]
  _BYTE v59[32]; // [rsp+C8h] [rbp-80h] BYREF
  __int64 v60; // [rsp+E8h] [rbp-60h]
  __int64 v61[3]; // [rsp+F0h] [rbp-58h] BYREF

  v5 = a4;
  v6 = a3;
  v57 = a2;
  memset(v59, 0, sizeof(v59));
  v60 = 0LL;
  v50 = 0LL;
  Status = 0;
  v43 = 0;
  memset(v61, 0, sizeof(v61));
  KeEnterCriticalRegion();
  v9 = (_QWORD *)(a2 + 8440);
  if ( (_QWORD *)*v9 == v9 )
  {
    v36 = (_QWORD *)(a2 + 8400);
    if ( (_QWORD *)*v36 == v36 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 8456));
      v37 = (_QWORD *)*v9 == v9 && (_QWORD *)*v36 == v36;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 8456));
      if ( v37 )
        goto LABEL_52;
    }
  }
  if ( a1 )
  {
    *(_QWORD *)v47 = a1;
  }
  else
  {
    *(_QWORD *)v47 = 0LL;
    NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v47);
    a1 = *(_DWORD **)v47;
    if ( !*(_QWORD *)v47 )
    {
      KeAcquireGuardedMutex(&stru_140099DE8);
      v43 = 1;
      a1 = qword_140099E20;
      *(_QWORD *)v47 = qword_140099E20;
      v49 = qword_140099E20;
      memset(qword_140099E20, 0, 0x288uLL);
      if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v49) )
        v49[1] = 648;
    }
  }
  *((_QWORD *)a1 + 12) = a2;
  if ( a2 && (*(_DWORD *)(a2 + 24) & 0x20000) != 0 )
    a1[4] |= 0x100000u;
  else
    a1[4] &= ~0x100000u;
  v54 = NtfsInitializeTopLevelIrp((__int64)v59, 1, a2);
  v10 = (_BYTE *)(a2 + 8417);
  v53 = (_BYTE *)(a2 + 8417);
  do
  {
    v11 = 0LL;
    v12 = 0;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 8456));
    v13 = *(__int64 **)(a2 + 8400);
    if ( v13 != (__int64 *)(a2 + 8400) )
    {
      v11 = *(char **)(a2 + 8400);
      v14 = *v13;
      v15 = (char **)*((_QWORD *)v11 + 1);
      if ( *(char **)(v14 + 8) != v11 || *v15 != v11 )
        goto LABEL_56;
      *v15 = (char *)v14;
      *(_QWORD *)(v14 + 8) = v15;
      --*(_DWORD *)(a2 + 8420);
      v10 = v53;
    }
    if ( !v11 )
    {
      if ( !v5 || *v10 )
        goto LABEL_18;
      if ( !*(_BYTE *)(a2 + 8418) )
        goto LABEL_27;
      if ( a5 || *(_DWORD *)(a2 + 8428) > (unsigned int)NtfsMinDelayCloseCount )
      {
LABEL_18:
        v16 = *(_QWORD *)(a2 + 8440);
        if ( v16 != a2 + 8440 )
        {
          v11 = *(char **)(a2 + 8440);
          v17 = *(_QWORD *)(*(_QWORD *)(v16 + 32) + 184LL);
          if ( *(char **)(v17 + 272) == v11 )
          {
            v18 = (char *)*((_QWORD *)v11 + 2);
            if ( v18 == v11 + 16 )
              *(_QWORD *)(v17 + 272) = 0LL;
            else
              *(_QWORD *)(v17 + 272) = v18 - 16;
          }
          v19 = *(_QWORD *)v11;
          v20 = (char **)*((_QWORD *)v11 + 1);
          if ( *(char **)(*(_QWORD *)v11 + 8LL) != v11
            || *v20 != v11
            || (*v20 = (char *)v19,
                *(_QWORD *)(v19 + 8) = v20,
                v21 = *((_QWORD *)v11 + 2),
                v22 = (char **)*((_QWORD *)v11 + 3),
                *(char **)(v21 + 8) != v11 + 16)
            || *v22 != v11 + 16 )
          {
LABEL_56:
            __fastfail(3u);
          }
          *v22 = (char *)v21;
          *(_QWORD *)(v21 + 8) = v22;
          --*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v11 + 4) + 184LL) + 268LL);
          --*(_DWORD *)(a2 + 8428);
          v12 = 1;
        }
      }
      else if ( *(_BYTE *)(a2 + 8418) )
      {
        *(_BYTE *)(a2 + 8418) = 0;
      }
    }
LABEL_27:
    v58 = (_BYTE *)(a2 + 8417);
    if ( *(_BYTE *)(a2 + 8417) )
    {
      v35 = *(_QWORD *)(a2 + 8400);
      if ( v35 == a2 + 8400 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 32) + 184LL) + 4LL) & 1) == 0 )
        *(_BYTE *)(a2 + 8417) = 0;
    }
    if ( !v12 && v5 && !v11 && v6 )
      *(_BYTE *)(a2 + 8416) = 0;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 8456));
    Entry = v11;
    if ( !v11 )
      break;
    v23 = (_OWORD *)*((_QWORD *)v11 + 8);
    if ( v23 )
    {
      *(_OWORD *)&v61[1] = *v23;
      v24 = &v61[1];
    }
    else
    {
      v24 = 0LL;
    }
    v61[0] = (__int64)v24;
    v51 = IoSetActivityIdThread(v24);
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v41) = 2;
      McTemplateK0pq_EtwWriteTransfer(v25, (__int64)&WORKITEM_START, v61[0], v26, v41);
    }
    v27 = *((_QWORD *)v11 + 4);
    v55 = v27;
    v50 = *((_QWORD *)v11 + 5);
    v28 = *((_QWORD *)v11 + 6);
    v56 = v28;
    v29 = (unsigned __int8)v11[56];
    v48 = v29;
    v46 = v11[57];
    v30 = *(_DWORD **)v47;
    *(_DWORD *)(*(_QWORD *)v47 + 4LL) &= 0xDE6B4008;
    v30[2] &= 0xFFFFFFFC;
    v30[1] |= 0x400u;
    v30[3] |= 0x41u;
    if ( v12 )
      v30[4] |= 0x8000u;
    else
      v30[4] &= ~0x8000u;
    v31 = 0;
    do
    {
      NtfsUpdateIrpContextWithTopLevel((__int64)v30, v54);
      if ( v31 == -1073741432 )
        NtfsCheckpointForLogFileFull(v30);
      if ( v30 )
        NtfsPreRequestProcessingExtend((__int64)v30, v31);
      v31 = NtfsCommonClose((_DWORD)v30, v27, *(_QWORD *)(v27 + 184), a2, (__int64)&v50, v28, v29, v46, 1);
      Status = v31;
      if ( (v31 == -1073741432 || v31 == -1073741608) && !a4 )
      {
        v30[1] &= ~0x400u;
        if ( NtfsStatusDebugFlags && v31 - 298 > 1 && v31 != -1073741608 && v31 + 2147483643 > 1 )
          NtfsStatusTraceAndDebugInternal(*(__int64 *)v47, v31, 0x803FDu);
        NtfsExtendedCompleteRequestInternal(*(__int64 *)v47, 0LL, v31, 0, (v31 & 0x80000000) == 0);
        if ( v43 )
          KeReleaseGuardedMutex(&stru_140099DE8);
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          LODWORD(v42) = 2;
          McTemplateK0pq_EtwWriteTransfer(v39, (__int64)&WORKITEM_COMPLETE, v61[0], v40, v42);
        }
        IoClearActivityIdThread(v51);
        NtfsQueueClose(0LL, Entry, 0LL);
        KeLeaveCriticalRegion();
        if ( NtfsStatusDebugFlags && v31 - 298 > 1 && v31 != -1073741608 && v31 + 2147483643 > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, v31, 0x80417u);
        ExRaiseStatus(v31);
      }
    }
    while ( v31 == -1073741432 || v31 == -1073741608 );
    if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
    {
      LODWORD(v41) = 2;
      McTemplateK0pq_EtwWriteTransfer(v32, (__int64)&WORKITEM_COMPLETE, v61[0], v33, v41);
    }
    IoClearActivityIdThread(v51);
    ExFreeToLookasideListEx(&NtfsCloseEntryLookasideList, Entry);
    v10 = v58;
    v6 = a3;
    v5 = a4;
  }
  while ( a3 );
  if ( !NtfsStatusDebugFlags )
    goto LABEL_49;
  v34 = Status < 0;
  if ( Status )
  {
    if ( Status != 294
      && (unsigned int)(Status - 298) > 1
      && (unsigned int)Status < 0xFFFFFFED
      && Status != -1073741608
      && Status != -1073741802
      && Status != -1073741807
      && (unsigned int)(Status + 2147483643) > 1
      && Status != 259 )
    {
      NtfsStatusTraceAndDebugInternal(*(__int64 *)v47, Status, 0x80434u);
    }
LABEL_49:
    v34 = Status < 0;
  }
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v47, 0LL, Status, 0, !v34);
  if ( v43 )
    KeReleaseGuardedMutex(&stru_140099DE8);
LABEL_52:
  if ( v5 )
    _InterlockedDecrement((volatile signed __int32 *)(a2 + 284));
  KeLeaveCriticalRegion();
}
