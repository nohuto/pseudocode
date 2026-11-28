/*
 * XREFs of TxfTransMgrCheckpoint @ 0x1401FA3DC
 * Callers:
 *     TxfCreateNewRMGuid @ 0x140106DAC (TxfCreateNewRMGuid.c)
 *     TxfFsctlRollforwardUndo @ 0x14010ABFC (TxfFsctlRollforwardUndo.c)
 *     TxfAdvanceBaseLsn @ 0x140112018 (TxfAdvanceBaseLsn.c)
 *     TxfAsyncCheckpoint @ 0x140112BD0 (TxfAsyncCheckpoint.c)
 *     TxfRollforwardRedo @ 0x140262844 (TxfRollforwardRedo.c)
 *     TxfShutdownRm @ 0x140274288 (TxfShutdownRm.c)
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     TxfQueueDelayedRmWorkItem @ 0x140042FF4 (TxfQueueDelayedRmWorkItem.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 *     LfsFlushToLsn @ 0x1401F9550 (LfsFlushToLsn.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB29C (TxfUpdateTopsMetadataStream.c)
 */

__int64 __fastcall TxfTransMgrCheckpoint(
        __int64 a1,
        __int64 a2,
        CLFS_LSN *a3,
        CLFS_LSN *a4,
        CLFS_LSN *a5,
        ULONG fFlags,
        char *a7,
        char a8,
        char a9,
        char a10)
{
  __int64 v13; // r12
  int v14; // eax
  char *v15; // rbx
  CLFS_LSN *v16; // r13
  int v17; // r14d
  __int64 v18; // rcx
  CLFS_LSN *v19; // rbx
  __int64 v20; // r9
  signed __int64 v21; // rcx
  NTSTATUS v22; // eax
  char v23; // al
  signed __int64 v24; // rcx
  volatile signed __int64 *v25; // rbx
  signed __int64 v26; // rdx
  BOOLEAN v27; // al
  signed __int64 v28; // rcx
  char *v29; // rbx
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // ecx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-1A8h]
  char v37; // [rsp+90h] [rbp-138h]
  bool v38; // [rsp+91h] [rbp-137h]
  unsigned __int32 v39; // [rsp+94h] [rbp-134h]
  char v40; // [rsp+98h] [rbp-130h]
  char v41; // [rsp+99h] [rbp-12Fh] BYREF
  PCLFS_LSN plsnBase; // [rsp+A0h] [rbp-128h]
  CLFS_LSN *plsn1; // [rsp+A8h] [rbp-120h]
  char *v44; // [rsp+B0h] [rbp-118h]
  CLFS_LSN *v45; // [rsp+B8h] [rbp-110h] BYREF
  int v46; // [rsp+C4h] [rbp-104h]
  ULONG pcbWritten; // [rsp+C8h] [rbp-100h] BYREF
  CLFS_LSN plsnNext; // [rsp+D0h] [rbp-F8h] BYREF
  __int64 v49; // [rsp+D8h] [rbp-F0h]
  __int64 v50; // [rsp+E0h] [rbp-E8h]
  __int64 v51[4]; // [rsp+F0h] [rbp-D8h] BYREF
  _QWORD pvRestartBuffer[14]; // [rsp+110h] [rbp-B8h] BYREF

  v50 = a1;
  v49 = a2;
  plsn1 = a3;
  plsnBase = a4;
  v45 = a5;
  v51[1] = (__int64)a5;
  v13 = (__int64)a7;
  v44 = a7;
  plsnNext.ullOffset = 0LL;
  memset(pvRestartBuffer, 0, sizeof(pvRestartBuffer));
  pcbWritten = 0;
  v37 = 0;
  v41 = 0;
  v40 = 0;
  v38 = 0;
  v14 = *(_DWORD *)(a1 + 12);
  v46 = ~v14 & 0x10000;
  *(_DWORD *)(a1 + 12) = v14 | 0x10000;
  if ( !a3 )
    plsn1 = (CLFS_LSN *)(a2 + 408);
  if ( !plsnBase )
    plsnBase = (PCLFS_LSN)(a2 + 416);
  if ( (*(_DWORD *)(a2 + 136) & 0x20000) != 0 && a8 && ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFFDFFFF);
    v13 = (__int64)v44;
  }
  v15 = &v41;
  if ( v13 )
    v15 = (char *)v13;
  v44 = v15;
  if ( *v15 )
  {
    if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(plsn1, (const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416))
      && !a10 )
    {
      v17 = 0;
      v39 = 0;
      goto LABEL_59;
    }
  }
  else
  {
    KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
    *v15 = 1;
    if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408))
      && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416))
      && !ClfsLsnGreater(plsn1, (const CLFS_LSN *)(a2 + 408)) )
    {
      v27 = ClfsLsnGreater(plsnBase, (const CLFS_LSN *)(a2 + 416));
      v16 = v45;
      if ( !v27 )
      {
        if ( !v45 )
          goto LABEL_14;
        a8 = 0;
      }
      goto LABEL_11;
    }
  }
  v16 = v45;
LABEL_11:
  if ( !a9 && _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 3 )
  {
    v40 = 1;
LABEL_14:
    v17 = 0;
    v39 = 0;
    goto LABEL_59;
  }
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v44 = 0;
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL), 0LL, 0);
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 288), 0);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v44 = 1;
  if ( !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 408)) && !ClfsLsnInvalid((const CLFS_LSN *)(a2 + 416)) )
  {
    if ( ClfsLsnLess(plsn1, (const CLFS_LSN *)(a2 + 408)) )
      plsn1 = (CLFS_LSN *)(a2 + 408);
    v19 = plsnBase;
    if ( ClfsLsnLess(plsnBase, (const CLFS_LSN *)(a2 + 416)) )
      v19 = (CLFS_LSN *)(a2 + 416);
    plsnBase = v19;
  }
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  v51[0] = *(_QWORD *)(a2 + 688);
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 24) + 472LL));
  KeWaitForSingleObject(*(PVOID *)(a2 + 544), Executive, 0, 0, 0LL);
  v45 = *(CLFS_LSN **)(a2 + 536);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 544), 0);
  KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
  *v44 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v18 = *(_QWORD *)(a2 + 152);
  if ( v18 )
    v38 = *(_QWORD *)(v18 + 104) != 0LL;
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  TxfUpdateTopsMetadataStream(
    a1,
    *(_QWORD *)(a2 + 288),
    0,
    0,
    (__int64)plsn1,
    (__int64)v51,
    (__int64)&v45,
    v16,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 184LL),
    !v38 ? 0x100000 : 0,
    v20,
    (__int64)Timeout,
    v38 ? 0x100000 : 0,
    !v38 ? 0x100000 : 0,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsCheckpointCurrentTransaction(a1);
  NtfsCleanupIrpContext(a1, 0);
  v39 = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
  LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), NtfsLargeMax);
  KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
  *v44 = 1;
  do
    v21 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
  while ( v21 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 408), plsn1->ullOffset, v21) );
  if ( v16 )
  {
    do
      v28 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a2 + 432),
              NtfsLarge0.QuadPart,
              NtfsLarge0.QuadPart);
    while ( v28 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 432), v16->ullOffset, v28) );
  }
  if ( !a8 || (*(_DWORD *)(a2 + 136) & 0x20000) != 0 )
  {
    v17 = 0;
  }
  else
  {
    memset(pvRestartBuffer, 0, sizeof(pvRestartBuffer));
    LOWORD(pvRestartBuffer[0]) = 32;
    LODWORD(pvRestartBuffer[8]) = 112;
    LODWORD(pvRestartBuffer[13]) = 44;
    pvRestartBuffer[10] = plsn1->ullOffset;
    *(_OWORD *)&pvRestartBuffer[11] = *(_OWORD *)(a2 + 672);
    if ( (fFlags & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 504));
      v37 = 1;
    }
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v22 = ClfsWriteRestartArea(*(PVOID *)(a2 + 512), pvRestartBuffer, 0x70u, plsnBase, fFlags, &pcbWritten, &plsnNext);
    v17 = v22;
    v39 = v22;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v22 < 0 )
    {
      if ( (fFlags & 4) != 0 || v22 != -1072037859 )
        TxfHardErrorFcn(a1, a2, v22, 0x31124Bu);
    }
    else
    {
      v23 = v37;
      if ( (fFlags & 4) != 0 )
        v23 = 0;
      v37 = v23;
      do
        v24 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(a2 + 416),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
      while ( v24 != _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 416), plsnBase->ullOffset, v24) );
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v25 = (volatile signed __int64 *)(a2 + 464);
      if ( ClfsLsnGreater(&plsnNext, (const CLFS_LSN *)(a2 + 464)) )
      {
        do
          v26 = _InterlockedCompareExchange64(v25, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v26 != _InterlockedCompareExchange64(v25, plsnNext.ullOffset, v26) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v17 = v39;
    }
  }
LABEL_59:
  if ( v37 )
  {
    if ( v17 == -1073741801
      || (v31 = (unsigned int)(v17 + 1073741697), (unsigned int)v31 <= 0x22)
      && (v32 = 0x408000001LL, _bittest64(&v32, v31)) )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else if ( v17 == -1072037845
           || v17 == -1073741202
           || v17 == -1073741435
           || v17 == -1073741496
           || (v33 = (unsigned int)(v17 + 1073741667), (unsigned int)v33 <= 0x23)
           && (v34 = 0x800000041LL, _bittest64(&v34, v33))
           || (unsigned int)(v17 + 1073741811) <= 0x15 && (v35 = 2097219, _bittest(&v35, v17 + 1073741811))
           || v17 == -2147483626
           || v17 == -1072037841 )
    {
      ++*((_DWORD *)TxfData + 4);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 504), 1u);
    v17 = v39;
  }
  v29 = v44;
  if ( *v44 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    *v29 = 0;
  }
  *(_DWORD *)(a1 + 12) &= ~v46;
  if ( v17 >= 0 && !v40 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x20u);
    TxfQueueDelayedRmWorkItem(a2);
    return v39;
  }
  return (unsigned int)v17;
}
