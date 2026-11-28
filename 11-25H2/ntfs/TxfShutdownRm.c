/*
 * XREFs of TxfShutdownRm @ 0x140274288
 * Callers:
 *     TxfAsynchronousRmShutdown @ 0x140102C70 (TxfAsynchronousRmShutdown.c)
 *     TxfInitializeVolume @ 0x1401FC9B8 (TxfInitializeVolume.c)
 *     TxfShutdownVolume @ 0x14023E0B4 (TxfShutdownVolume.c)
 *     TxfFsctl @ 0x140260B48 (TxfFsctl.c)
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     TxfMarkRmForShutdown @ 0x14003E6FC (TxfMarkRmForShutdown.c)
 *     TxfWaitForEnlistmentCompletion @ 0x140041A9C (TxfWaitForEnlistmentCompletion.c)
 *     TxfNukeTxfReadOnlyFOCount @ 0x140043274 (TxfNukeTxfReadOnlyFOCount.c)
 *     McTemplateU0spj_EtwWriteTransfer @ 0x14004B0A0 (McTemplateU0spj_EtwWriteTransfer.c)
 *     TxfQueueRmRestartWorkItem @ 0x14004B714 (TxfQueueRmRestartWorkItem.c)
 *     McTemplateU0sspjs_EtwWriteTransfer @ 0x140053644 (McTemplateU0sspjs_EtwWriteTransfer.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfCloseInternalTxfDirectory @ 0x14011F0E4 (TxfCloseInternalTxfDirectory.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     TxfRemoveTransactionFromList @ 0x1401E94E4 (TxfRemoveTransactionFromList.c)
 *     TxfTransFreeze @ 0x1401E9E8C (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401EB838 (TxfTransCleanupOnTransEnd.c)
 *     TxfDeleteLinks @ 0x1401ED1F0 (TxfDeleteLinks.c)
 *     TxfTransMgrCheckpoint @ 0x1401FA3DC (TxfTransMgrCheckpoint.c)
 *     NtfsFixupQuota @ 0x14023CF24 (NtfsFixupQuota.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x140254020 (NtfsReleaseQuotaControlIfOwned.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x14027A4E4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x14027A630 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfProcessDeferredAbortQueue @ 0x140282D38 (TxfProcessDeferredAbortQueue.c)
 *     TxfClearRmState @ 0x140283B14 (TxfClearRmState.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x140285B0C (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x140288F0C (TxfActOnAllDirtyFilesInRm.c)
 *     TxfFreeAllTopsVersionsOnShutdown @ 0x1402A62D4 (TxfFreeAllTopsVersionsOnShutdown.c)
 */

__int64 __fastcall TxfShutdownRm(__int64 a1, __int64 a2, char a3, char a4, char a5, _BYTE *a6)
{
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  signed __int32 v10; // eax
  char v11; // bl
  int v12; // r14d
  const char *v13; // r8
  __int64 v14; // rcx
  const char *v15; // r9
  struct _KMUTANT *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  int v19; // edx
  __int64 v20; // rbx
  __int64 v21; // r14
  int v22; // eax
  bool v23; // zf
  char v24; // cl
  void *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  signed __int64 v31; // rcx
  signed __int64 v32; // rdx
  signed __int64 v33; // rax
  signed __int64 v34; // rdx
  signed __int64 v35; // rax
  void *v36; // rcx
  __int64 v37; // rcx
  char v38; // al
  CLFS_LSN *v39; // rbx
  BOOLEAN v40; // al
  CLFS_LSN *p_plsn; // r9
  struct _FAST_MUTEX *v42; // rcx
  void *v43; // rcx
  void *v44; // rcx
  FILE_OBJECT *v45; // rcx
  char v46; // bl
  void *v47; // rcx
  void *v48; // rcx
  void *v49; // rcx
  __int64 v50; // rdx
  __int64 v51; // rax
  __int64 v52; // r8
  __int64 v53; // rdx
  _QWORD *v54; // rdx
  __int64 v55; // rdx
  _QWORD *v56; // rdx
  char v57; // cl
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // rcx
  bool v61; // cl
  _QWORD *v62; // rdx
  bool v64; // [rsp+50h] [rbp-A8h]
  bool v65; // [rsp+51h] [rbp-A7h]
  unsigned __int8 v66; // [rsp+52h] [rbp-A6h]
  char v67; // [rsp+53h] [rbp-A5h]
  char v68; // [rsp+55h] [rbp-A3h] BYREF
  char v69; // [rsp+56h] [rbp-A2h] BYREF
  char v70; // [rsp+57h] [rbp-A1h] BYREF
  __int16 v71; // [rsp+58h] [rbp-A0h]
  char v72; // [rsp+5Ah] [rbp-9Eh] BYREF
  char v73; // [rsp+5Bh] [rbp-9Dh]
  char v74; // [rsp+5Ch] [rbp-9Ch] BYREF
  char v75; // [rsp+5Dh] [rbp-9Bh] BYREF
  _QWORD *v76; // [rsp+60h] [rbp-98h] BYREF
  bool v77; // [rsp+68h] [rbp-90h]
  unsigned int v78; // [rsp+6Ch] [rbp-8Ch]
  __int64 v79; // [rsp+70h] [rbp-88h]
  int v80[2]; // [rsp+80h] [rbp-78h] BYREF
  int v81; // [rsp+88h] [rbp-70h]
  __int64 v82; // [rsp+90h] [rbp-68h]
  CLFS_LSN plsn; // [rsp+98h] [rbp-60h] BYREF
  __int64 v84; // [rsp+A0h] [rbp-58h] BYREF
  signed __int32 v85; // [rsp+A8h] [rbp-50h]
  __int64 v86[9]; // [rsp+B0h] [rbp-48h] BYREF

  v78 = 0;
  v68 = 0;
  v71 = 0;
  v64 = 0;
  v66 = 0;
  v76 = 0LL;
  v65 = 0;
  v84 = 0LL;
  v79 = 0LL;
  v73 = 0;
  *(CLFS_LSN *)v80 = CLFS_LSN_INVALID_EXT;
  plsn = CLFS_LSN_INVALID_EXT;
  v69 = 0;
  v67 = 1;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2651381LL);
  if ( a6 )
    *a6 = 0;
  HIBYTE(v71) = (*(_DWORD *)(a1 + 4) & 0x200) != 0;
  if ( !a3 && !TxfMarkRmForShutdown(a2) && (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    goto LABEL_178;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL), 1u);
  LOBYTE(v71) = 1;
  if ( (*(_DWORD *)(a2 + 136) & 0x8000) != 0 )
    goto LABEL_18;
  v8 = _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4);
  v85 = v8;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x287558u);
          v78 = -1073741823;
          goto LABEL_178;
        }
        goto LABEL_18;
      }
    }
  }
  else if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
  {
    goto LABEL_178;
  }
  if ( (*(_DWORD *)(a2 + 136) & 0x8000) == 0 )
    goto LABEL_178;
LABEL_18:
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000000u);
  NtfsAcquireSharedVcb(a1, *(_QWORD *)(a2 + 16), 0);
  v11 = a4;
  if ( a4
    || (*(_DWORD *)(a2 + 128) & 2) != 0
    || (*(_DWORD *)(a2 + 136) & 0x8000) != 0
    || (*(_DWORD *)(*(_QWORD *)(a2 + 16) + 4LL) & 0x8000823) != 1 )
  {
    a4 = 1;
    v67 = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    v11 = 1;
  }
  v23 = (*(_DWORD *)(a2 + 136) & 0x80000) == 0;
  v12 = *(_DWORD *)(a2 + 136) & 0x80000;
  v81 = v12;
  v77 = !v23;
  NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
  {
    v13 = "DIRTY!";
    if ( !v11 )
      v13 = "CLEAN.";
    v86[1] = (__int64)v13;
    v14 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL);
    v15 = "default";
    if ( a2 != v14 )
      v15 = "secondary";
    McTemplateU0sspjs_EtwWriteTransfer(v14, a2 + 672, (__int64)v13, v15, a2, a2 + 672, v13);
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 1488LL), Executive, 0, 0, 0LL);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 24LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 216), Executive, 0, 0, 0LL);
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x100000u);
  v16 = *(struct _KMUTANT **)(a2 + 216);
  if ( *(_WORD *)(a2 + 124) )
  {
    KeReleaseMutex(v16, 0);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 24LL), Executive, 0, 0, 0LL);
  }
  else
  {
    KeReleaseMutex(v16, 0);
  }
  if ( !a4 )
    TxfProcessDeferredAbortQueue(a2, 0LL);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  v17 = *(void **)(a2 + 656);
  if ( v17 )
  {
    ZwClose(v17);
    *(_QWORD *)(a2 + 656) = 0LL;
  }
  v18 = *(void **)(a2 + 664);
  if ( v18 != (void *)-1LL )
  {
    ZwClose(v18);
    *(_QWORD *)(a2 + 664) = -1LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( !a4 )
  {
    v19 = *(_DWORD *)(a2 + 128);
    if ( (v19 & 0x20000) != 0 )
    {
      TxfComputeTargetLsnsForCheckpoint(a2, ~(_BYTE)v19 & 2, v80, &plsn);
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      v69 = 1;
      if ( *(_QWORD *)(a2 + 168) == a2 + 168 )
      {
        *(CLFS_LSN *)v80 = CLFS_LSN_INVALID_EXT;
        v67 = 1;
      }
      else
      {
        v67 = 0;
      }
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
      v69 = 0;
    }
  }
  if ( v12 )
  {
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1280LL));
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x4000u);
    *(_DWORD *)(a1 + 428) |= 0x100000u;
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
  v68 = 1;
  v20 = *(_QWORD *)(a2 + 152);
  v82 = v20;
  while ( v20 )
  {
    v21 = v20 + 24;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL), 1u);
    ++*(_DWORD *)(v20 + 4);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v20 + 24) + 80LL));
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v68 = 0;
    TxfTransFreeze(v20, 3);
    if ( (*(_DWORD *)(a2 + 136) & 0x8000) != 0 )
      goto LABEL_63;
    v22 = *(_DWORD *)(v20 + 16);
    if ( (v22 & 0x2000) != 0 )
      goto LABEL_63;
    if ( *(_QWORD *)(v20 + 232) )
    {
      if ( (v22 & 1) == 0 )
        goto LABEL_63;
      v23 = a6 == 0LL;
      goto LABEL_61;
    }
    if ( (v22 & 0x20000) != 0 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v21 + 80LL), 1u);
      v24 = 1;
      v70 = 1;
      if ( (*(_DWORD *)(v20 + 16) & 0x20000) != 0 )
      {
        TxfWaitForEnlistmentCompletion(a1, v20, &v70, a2 + 144, &v68);
        v24 = v70;
      }
      if ( v24 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v21 + 80LL));
        v70 = 0;
      }
    }
    if ( a6 )
    {
      v23 = (*(_DWORD *)(v20 + 16) & 0x4001) == 0;
LABEL_61:
      if ( !v23 )
        *a6 = 1;
    }
LABEL_63:
    if ( (*(_DWORD *)(v20 + 16) & 0x4000000) != 0 && *(_QWORD *)(a2 + 696) == v20 )
      TxfDereferenceTransaction((__int64 *)(a2 + 696), 0);
    if ( (*(_DWORD *)(v20 + 16) & 0x2000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v20 + 16), 0x100u);
      v20 = v82;
      TxfTransCleanupOnTransEnd(a1, v82, 0LL, 1, 0);
      TxfRemoveTransactionFromList(v20);
    }
    if ( *(_QWORD *)(v20 + 248) )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      v25 = (void *)_InterlockedExchange64((volatile __int64 *)(v20 + 248), 0LL);
      if ( v25 )
        ZwClose(v25);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      v20 = v82;
    }
    v26 = *(void **)(v20 + 240);
    if ( v26 )
    {
      ObfDereferenceObject(v26);
      *(_QWORD *)(v20 + 240) = 0LL;
    }
    v27 = *(void **)(v20 + 232);
    if ( v27 )
    {
      ObfDereferenceObject(v27);
      *(_QWORD *)(v20 + 232) = 0LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v21 + 80LL), 1u);
    TxfNukeTxfReadOnlyFOCount(v20);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v21 + 80LL));
    v86[0] = v20;
    TxfDereferenceTransaction(v86, 1);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 160), 1u);
    v68 = 1;
    v84 = v20;
    v20 = *(_QWORD *)(v20 + 104);
    v82 = v20;
    TxfDereferenceTransaction(&v84, 0);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v68 = 0;
  TxfProcessDeferredAbortQueue(a2, 0LL);
  if ( (*(_DWORD *)(a2 + 128) & 0x400) != 0 )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6376LL));
    *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL) -= (*(unsigned int *)(*(_QWORD *)(a2 + 16) + 480LL) + 0x400000LL) >> *(_BYTE *)(*(_QWORD *)(a2 + 16) + 488LL);
    v28 = *(_QWORD *)(a2 + 16);
    v29 = *(_QWORD *)(v28 + 6368);
    if ( v29 < *(_QWORD *)(v28 + 8328) )
      *(_QWORD *)(v28 + 8328) = v29;
    v30 = *(_QWORD *)(a2 + 16);
    v31 = *(_QWORD *)(v30 + 304) - (*(_QWORD *)(v30 + 328) + (*(__int64 *)(v30 + 328) >> 8) + *(_QWORD *)(v30 + 6368));
    if ( v31 <= 0 )
      v31 = 0LL;
    do
    {
      v32 = *(_QWORD *)(v30 + 8344);
      v33 = v32;
      if ( v31 < v32 )
      {
        v33 = _InterlockedCompareExchange64((volatile signed __int64 *)(v30 + 8344), v31, v32);
        v30 = *(_QWORD *)(a2 + 16);
      }
    }
    while ( v33 != v32 );
    do
    {
      v34 = *(_QWORD *)(v30 + 8352);
      v35 = v34;
      if ( v31 > v34 )
      {
        v35 = _InterlockedCompareExchange64((volatile signed __int64 *)(v30 + 8352), v31, v34);
        v30 = *(_QWORD *)(a2 + 16);
      }
    }
    while ( v35 != v34 );
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v30 + 6376));
    *(_DWORD *)(a2 + 128) &= ~0x400u;
  }
  v36 = *(void **)(a2 + 648);
  if ( v36 )
  {
    ObfDereferenceObject(v36);
    *(_QWORD *)(a2 + 648) = 0LL;
  }
  TxfProcessTxfVscbDereferencesForEOT(a2);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 448LL), 0, 0);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x2000u);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) & 0x800000) != 0 )
  {
    *(_WORD *)(a2 + 120) = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 428LL) &= ~0x800000u;
  }
  v37 = *(_QWORD *)(a2 + 24);
  if ( *(_WORD *)(a2 + 120) )
  {
    KeClearEvent((PRKEVENT)v37);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 208LL));
    KeWaitForSingleObject(*(PVOID *)(a2 + 24), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v37 + 208));
  }
  if ( !a4 && (*(_DWORD *)(a2 + 128) & 0x20000) != 0 && *(_QWORD *)(a2 + 280) && *(_QWORD *)(a2 + 288) )
  {
    v78 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, 0LL);
    v38 = v67;
    if ( v67 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      *(_QWORD *)v80 = _InterlockedCompareExchange64(
                         (volatile signed __int64 *)(a2 + 464),
                         NtfsLarge0.QuadPart,
                         NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v38 = v67;
    }
    v39 = (CLFS_LSN *)((unsigned __int64)v80 & -(__int64)(v38 != 0));
    v40 = ClfsLsnInvalid(&plsn);
    p_plsn = &plsn;
    if ( v40 )
      p_plsn = 0LL;
    v78 = TxfTransMgrCheckpoint(a1, a2, (CLFS_LSN *)v80, p_plsn, v39, 0, &v69, 1, 1, 0);
    if ( v78 )
    {
      a4 = 1;
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x8000u);
    }
  }
  TxfDeleteLinks(a2, 0, 1, 0);
  if ( a4 )
    v78 = TxfActOnAllDirtyFilesInRm(a1, a2, 0LL, 0LL);
  NtfsPurgeFileRecordCache(a1);
  *(_DWORD *)(a1 + 4) |= 0x200u;
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 48LL));
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 264LL));
  _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x40000u);
  v42 = (struct _FAST_MUTEX *)(*(_QWORD *)(a2 + 24) + 264LL);
  if ( *(_WORD *)(a2 + 122) )
  {
    ExReleaseFastMutexUnsafe(v42);
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a2 + 24) + 48LL), Executive, 0, 0, 0LL);
  }
  else
  {
    ExReleaseFastMutexUnsafe(v42);
  }
  v43 = *(void **)(a2 + 520);
  if ( v43 )
  {
    ClfsTerminateReadLog(v43);
    *(_QWORD *)(a2 + 520) = 0LL;
  }
  v44 = *(void **)(a2 + 512);
  if ( v44 )
  {
    ClfsDeleteMarshallingArea(v44);
    *(_QWORD *)(a2 + 512) = 0LL;
  }
  if ( *(_BYTE *)(a2 + 572) )
  {
    ClfsMgmtDeregisterManagedClient(*(CLFS_MGMT_CLIENT *)(a2 + 560));
    *(_BYTE *)(a2 + 572) = 0;
  }
  v45 = *(FILE_OBJECT **)(a2 + 496);
  if ( v45 )
  {
    ClfsCloseLogFileObject(v45);
    *(_QWORD *)(a2 + 496) = 0LL;
  }
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  TxfFreeAllTopsVersionsOnShutdown(a2);
  TxfFreeQueuedTopsVersionsAfterCheckpoint(a2, 0LL);
  NtfsAcquireExclusiveVcb(a1, *(_QWORD *)(a2 + 16), 0);
  v46 = 1;
  if ( *(_QWORD *)(a2 + 80) )
  {
    if ( *(_QWORD *)(a2 + 72) )
    {
      *(_QWORD *)(a2 + 80) = 0LL;
      NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
      v46 = 0;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ZwClose(*(HANDLE *)(a2 + 72));
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      *(_QWORD *)(a2 + 72) = 0LL;
    }
    else
    {
      TxfCloseInternalTxfDirectory((_QWORD *)a2);
    }
  }
  if ( v46 )
    NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
  v47 = *(void **)(a2 + 312);
  if ( v47 )
  {
    ExFreePoolWithTag(v47, 0);
    *(_QWORD *)(a2 + 312) = 0LL;
    *(_DWORD *)(a2 + 304) = 0;
  }
  v48 = *(void **)(a2 + 328);
  if ( v48 )
  {
    ExFreePoolWithTag(v48, 0);
    *(_QWORD *)(a2 + 328) = 0LL;
    *(_DWORD *)(a2 + 320) = 0;
  }
  v49 = *(void **)(a2 + 344);
  if ( v49 )
  {
    ExFreePoolWithTag(v49, 0);
    *(_QWORD *)(a2 + 344) = 0LL;
    *(_DWORD *)(a2 + 336) = 0;
  }
  *(_DWORD *)(a2 + 300) = 0;
  v50 = *(_QWORD *)(a2 + 16);
  if ( a2 == *(_QWORD *)(v50 + 6248) )
    v51 = *(_QWORD *)(v50 + 6240);
  else
    v51 = *(_QWORD *)(a2 + 96);
  v79 = v51;
  NtfsAcquireSharedVcb(a1, v50, 0);
  v53 = *(_QWORD *)(a2 + 280);
  if ( v53 )
  {
    v72 = 0;
    v76 = *(_QWORD **)(v53 + 184);
    NtfsAcquireExclusiveFcb(a1, (__int64)v76, 0LL, 0);
    v54 = v76;
    if ( (*(_DWORD *)(v76[12] + 4504LL) & 0x10) != 0 )
    {
      NtfsFixupQuota(a1, v76);
      v54 = v76;
    }
    v73 = 1;
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseQuotaControlIfOwned(a1);
      v54 = v76;
    }
    *((_DWORD *)v54 + 1) &= ~0x20000u;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 280), 0LL, 1, 0, 0, &v72);
    *(_QWORD *)(a2 + 280) = 0LL;
    if ( v72 || *(_QWORD *)(a2 + 288) )
    {
      v65 = v72 == 0;
    }
    else
    {
      *((_DWORD *)v76 + 1) |= 0x20000u;
      NtfsReleaseFcbEx(a1, (__int64)v76, 0);
      v65 = 0;
      v76 = 0LL;
      if ( !a4 )
      {
        NtfsAcquireExclusiveScbEx(a1, v79, 0);
        v66 = 1;
        v64 = a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL);
        v78 = TxfFlushAndInvalidateExistingStructures(a1, v79, (__int64)&NtfsTopsName, 0LL, (__int64 *)&v76);
        if ( v76 )
        {
          NtfsReleaseFcbEx(a1, (__int64)v76, 0);
          v65 = 0;
        }
      }
    }
  }
  v55 = *(_QWORD *)(a2 + 288);
  if ( v55 )
  {
    v74 = 0;
    v56 = *(_QWORD **)(v55 + 184);
    v76 = v56;
    if ( !v65 )
    {
      NtfsAcquireExclusiveFcb(a1, (__int64)v56, 0LL, 0);
      v56 = v76;
    }
    if ( !v73 )
    {
      if ( (*(_DWORD *)(v56[12] + 4504LL) & 0x10) != 0 )
      {
        NtfsFixupQuota(a1, v56);
        v56 = v76;
      }
      if ( *(_DWORD *)(a1 + 24) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseQuotaControlIfOwned(a1);
        v56 = v76;
      }
    }
    *((_DWORD *)v56 + 1) &= ~0x20000u;
    NtfsDecrementCloseCounts(a1, *(_QWORD *)(a2 + 288), 0LL, 1, 0, 0, &v74);
    *(_QWORD *)(a2 + 288) = 0LL;
    if ( v74 )
    {
LABEL_161:
      v65 = 0;
    }
    else
    {
      *((_DWORD *)v76 + 1) |= 0x20000u;
      NtfsReleaseFcbEx(a1, (__int64)v76, 0);
      v65 = 0;
      v76 = 0LL;
      if ( !a4 )
      {
        if ( !v66 )
        {
          NtfsAcquireExclusiveScbEx(a1, v79, 0);
          v66 = 1;
          v57 = v64;
          if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
            v57 = 1;
          v64 = v57;
        }
        v78 = TxfFlushAndInvalidateExistingStructures(a1, v79, (__int64)&NtfsTopsName, 0LL, (__int64 *)&v76);
        if ( v76 )
        {
          NtfsReleaseFcbEx(a1, (__int64)v76, 0);
          goto LABEL_161;
        }
      }
    }
  }
  v58 = *(_QWORD *)(a2 + 96);
  if ( v58 )
  {
    v75 = 0;
    if ( !v64 )
    {
      NtfsAcquireExclusiveScbEx(a1, v58, 0);
      v58 = *(_QWORD *)(a2 + 96);
    }
    NtfsDecrementCloseCounts(a1, v58, 0LL, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL), 0, 0, &v75);
    if ( !v75 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0);
    v64 = 0;
    *(_QWORD *)(a2 + 96) = 0LL;
    v52 = v66;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
      v52 = 0LL;
    v66 = v52;
  }
  LOBYTE(v52) = a5;
  LOBYTE(v58) = v77;
  TxfClearRmState(a2, v58, v52);
  _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 0, 3);
  _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFDFFFFFF);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6256LL));
  --*(_DWORD *)(*(_QWORD *)(a2 + 16) + 6432LL);
  v59 = *(_QWORD *)(a2 + 16);
  if ( !*(_DWORD *)(v59 + 6432) )
    KeSetEvent((PRKEVENT)(v59 + 6440), 0, 0);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a2 + 16) + 6256LL));
  if ( v81 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0spj_EtwWriteTransfer(v60, &txfcallbacks_c31250, "TxfShutdownRm", a2, a2 + 672);
    }
    TxfQueueRmRestartWorkItem(*(_QWORD *)(a2 + 16), a2, 0);
  }
  NtfsReleaseVcb(a1, *(_QWORD *)(a2 + 16));
LABEL_178:
  if ( v66 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v79 + 184), 0);
    v61 = v64;
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6248LL) )
      v61 = 0;
    v64 = v61;
  }
  if ( v65 )
  {
    v62 = v76;
    if ( v76 )
    {
      if ( (*((_DWORD *)v76 + 1) & 0x20001) == 0 )
      {
        *((_DWORD *)v76 + 1) |= 0x20000u;
        v62 = v76;
      }
      NtfsReleaseFcbEx(a1, (__int64)v62, 0);
    }
  }
  if ( v64 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0);
  if ( v69 )
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  if ( (_BYTE)v71 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 912LL));
  if ( !HIBYTE(v71) )
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  return v78;
}
