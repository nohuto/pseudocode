/*
 * XREFs of TxfRollbackToSavepoint @ 0x14011C500
 * Callers:
 *     TxfFsctlSavepoint @ 0x14010AE5C (TxfFsctlSavepoint.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x140039B20 (ProcessSavepointListForCurrentLogRec.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1400BB888 (TxfSetupForDeferredAbortPriv.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC3A4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1401E9510 (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransFreeze @ 0x1401E9F6C (TxfTransFreeze.c)
 *     TxfDereferenceTxfFcb @ 0x1401EC0B8 (TxfDereferenceTxfFcb.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 *     TxfCloseHandlesForTransaction @ 0x140286448 (TxfCloseHandlesForTransaction.c)
 */

__int64 __fastcall TxfRollbackToSavepoint(__int64 a1, CLFS_CONTAINER_ID a2)
{
  CLFS_LSN v4; // rsi
  _QWORD *v5; // rax
  char v6; // dl
  CLFS_LSN *v7; // rcx
  unsigned int v8; // r8d
  CLFS_LSN *v9; // r14
  int Undo; // edi
  _QWORD *v11; // rcx
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int32 v15; // eax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rdi
  void *v20; // r14
  const CLFS_LSN *v21; // rsi
  const CLFS_LSN ***v22; // r12
  ULONGLONG ullOffset; // rcx
  const CLFS_LSN **v24; // rax
  void *v25; // rcx
  char v27; // [rsp+50h] [rbp-358h]
  char v28; // [rsp+51h] [rbp-357h]
  char v29; // [rsp+52h] [rbp-356h]
  unsigned __int32 Status; // [rsp+54h] [rbp-354h]
  CLFS_LSN plsn1; // [rsp+60h] [rbp-348h] BYREF
  _QWORD *v32; // [rsp+68h] [rbp-340h]
  CLFS_LSN plsn2; // [rsp+70h] [rbp-338h] BYREF
  _QWORD *v34; // [rsp+78h] [rbp-330h]
  __int64 v35; // [rsp+80h] [rbp-328h] BYREF
  int *v36; // [rsp+88h] [rbp-320h] BYREF
  CLFS_LSN v37[4]; // [rsp+90h] [rbp-318h] BYREF
  ULONG_PTR v38; // [rsp+B0h] [rbp-2F8h]
  _OWORD v39[2]; // [rsp+B8h] [rbp-2F0h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-2D0h]
  int v41[162]; // [rsp+E0h] [rbp-2C8h] BYREF

  v37[3].ullOffset = a1;
  Status = 0;
  v29 = 0;
  v27 = 0;
  v28 = 0;
  plsn1.ullOffset = 0LL;
  plsn2.ullOffset = 0LL;
  v4 = *(CLFS_LSN *)(a1 + 208);
  v37[2] = v4;
  v32 = 0LL;
  v37[0].ullOffset = 0LL;
  memset(v41, 0, sizeof(v41));
  v37[1].ullOffset = (ULONGLONG)v41;
  memset(v39, 0, sizeof(v39));
  v40 = 0LL;
  while ( _InterlockedIncrement((volatile signed __int32 *)(v4.ullOffset + 232)) > 10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4.ullOffset + 232));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4.ullOffset + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v36 = v41;
  memset(v41, 0, sizeof(v41));
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v36) )
    *((_WORD *)v36 + 1) = 648;
  v38 = NtfsInitializeTopLevelIrp((__int64)v39, 3, *(_QWORD *)(v4.ullOffset + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v41, v38);
  v41[3] |= 0x10001u;
  NtfsSetIrpContextVcb((__int64)v41, *(_QWORD *)(v4.ullOffset + 16));
  v41[107] |= 0x80048u;
  TxfTransFreeze(a1, 0LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x31150Fu);
    Status = -1073741431;
    goto LABEL_63;
  }
  if ( a2 > *(_DWORD *)(a1 + 352) || !a2 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_25;
    v8 = 3216667;
    goto LABEL_24;
  }
  if ( *(_DWORD *)(a1 + 448) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190048, 0x311525u);
    Status = -1072103352;
    goto LABEL_63;
  }
  v5 = *(_QWORD **)(a1 + 320);
  v34 = v5;
  v6 = 0;
  while ( v5 != (_QWORD *)(a1 + 320) )
  {
    v7 = (CLFS_LSN *)(v5 - 4);
    v32 = v5 - 4;
    if ( *((_DWORD *)v5 - 7) <= a2 )
    {
      v6 = 1;
      plsn2 = v7[1];
      if ( v7->offset.cidContainer < a2 )
      {
        v27 = 1;
        v7[3].offset.idxRecord |= 3u;
      }
      break;
    }
    v5 = (_QWORD *)*v5;
    v34 = v5;
  }
  if ( !v6 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_25:
      Status = -1073741811;
      goto LABEL_63;
    }
    v8 = 3216723;
LABEL_24:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v8);
    goto LABEL_25;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400u);
  v9 = (CLFS_LSN *)(a1 + 48);
  if ( ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), &plsn2) )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v4.ullOffset + 8912));
    v37[0] = *(CLFS_LSN *)(v4.ullOffset + 8920);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v4.ullOffset + 8912));
    v15 = TxfActOnAllStreamsForTransaction((unsigned int)v41, 2, v37);
    Undo = v15;
    Status = v15;
    v29 = 1;
    if ( v15 )
    {
      if ( v15 == -30 )
      {
        v16 = TxfSearchAddTxfFcbCleanupList(v41[34], 0, 5, 0, 1);
        *(_DWORD *)(v16 + 16) |= 0x200u;
        *(_DWORD *)(*(_QWORD *)&v41[34] + 428LL) |= 0x20u;
        v17 = *(_QWORD *)(a1 + 208);
        *(_QWORD *)(v16 + 32) = v17;
        _InterlockedAdd((volatile signed __int32 *)(v17 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v16 + 32) + 48LL), 1u);
        Status = -1073741608;
      }
      if ( NtfsStatusDebugFlags
        && Status != 294
        && Status
        && Status - 298 > 1
        && Status < 0xFFFFFFED
        && Status != -1073741608
        && Status != -1073741802
        && Status != -1073741807
        && Status + 2147483643 > 1
        && Status != 259 )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v41, Status, 0x3115B1u);
      }
      ExRaiseStatus(Status);
    }
    plsn1 = *v9;
    do
    {
      if ( !ClfsLsnGreater(&plsn1, &plsn2) )
        break;
      v28 = 1;
      Undo = TxfTransDoNextUndo((int)v41);
      Status = Undo;
    }
    while ( Undo >= 0 );
  }
  else
  {
    plsn1 = *v9;
    ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a1);
    Undo = 0;
  }
  if ( Undo < 0 )
    TxfSetupForDeferredAbortPriv(a1, Undo, "TxfRollbackToSavepoint", "txftrans.c", 222);
  if ( v27 )
    v32[1] = *(_QWORD *)(a1 + 40);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  *(_DWORD *)(a1 + 352) = a2 - 1;
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v11 = *(_QWORD **)(a1 + 192);
  v34 = v11;
  while ( v11 != (_QWORD *)(a1 + 192) )
  {
    v12 = *((_DWORD *)v11 - 17);
    if ( (v12 & 0x60000) != 0 )
    {
      *((_DWORD *)v11 - 17) = v12 & 0xFFFDFFFF;
      if ( (v12 & 0x40000) != 0 )
      {
        v13 = *(v11 - 3);
        if ( v13 )
        {
          v14 = *(_QWORD *)(v13 + 8);
          if ( v14 )
          {
            if ( (*(_DWORD *)(v14 + 176) & 0x400) == 0 )
              *((_DWORD *)v11 - 17) = v12 & 0xFFF9FFFF;
          }
        }
      }
    }
    v11 = (_QWORD *)*v11;
    v34 = v11;
  }
LABEL_63:
  if ( *(_QWORD *)(a1 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v41);
    v41[1] |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a1 + 224));
    v41[1] &= ~0x200u;
    *(_QWORD *)(a1 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v4.ullOffset + 528));
  }
  if ( v27 )
    *((_DWORD *)v32 + 6) &= ~1u;
  _InterlockedDecrement((volatile signed __int32 *)(v4.ullOffset + 232));
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4.ullOffset + 24) + 72LL), 0, 0);
  if ( v28 )
  {
    v19 = *(_QWORD *)(a1 + 184);
    while ( v19 != a1 + 176 )
    {
      v20 = (void *)v19;
      v21 = (const CLFS_LSN *)v19;
      v22 = (const CLFS_LSN ***)(v19 + 8);
      v19 = *(_QWORD *)(v19 + 8);
      if ( !ClfsLsnNull(v21 + 2) )
      {
        if ( !ClfsLsnGreater(v21 + 2, &plsn1) )
          break;
        ullOffset = v21->ullOffset;
        v24 = *v22;
        if ( *(const CLFS_LSN **)(v21->ullOffset + 8) != v21 || *v24 != v21 )
          __fastfail(3u);
        *v24 = (const CLFS_LSN *)ullOffset;
        *(_QWORD *)(ullOffset + 8) = v24;
        v25 = (void *)v21[4].ullOffset;
        if ( v25 )
          TxfDereferenceTxfFcb(v25);
        ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v20);
      }
    }
    TxfCloseHandlesForTransaction(v41, a1, 0LL);
  }
  if ( v29 )
    Status = TxfActOnAllStreamsForTransaction((unsigned int)v41, 4, 0LL);
  v35 = a1;
  LOBYTE(v18) = 1;
  TxfDereferenceTransaction(&v35, v18);
  NtfsCleanupIrpContext((__int64)v41, 0);
  v41[3] &= ~0x10000u;
  NtfsExtendedCompleteRequestInternal((__int64)v41, 0LL, 0, 1u, 1);
  return Status;
}
