/*
 * XREFs of TxfRollforwardRedo @ 0x140262924
 * Callers:
 *     TxfFsctlRollforwardRedo @ 0x14010A948 (TxfFsctlRollforwardRedo.c)
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     TxfHandleRecoveryError @ 0x140038C24 (TxfHandleRecoveryError.c)
 *     TxfRmInForcedRecovery @ 0x140039170 (TxfRmInForcedRecovery.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1400541C4 (TxfUpdateHighestFlushedLsn.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfCreateIrpContextForRecovery @ 0x1400BA090 (TxfCreateIrpContextForRecovery.c)
 *     TxfProcessTransactionSummaryRecord @ 0x14010E11C (TxfProcessTransactionSummaryRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x14018F628 (TxfTransMgrSearchAddTrans.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B6AA4 (NtfsCheckpointForLogFileFull.c)
 *     TxfDeleteLinks @ 0x1401ED2D0 (TxfDeleteLinks.c)
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 *     TxfTransMgrCheckpoint @ 0x1401FA4BC (TxfTransMgrCheckpoint.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB37C (TxfUpdateTopsMetadataStream.c)
 *     TxfValidateLogRecord @ 0x140264B3C (TxfValidateLogRecord.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x14027A710 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfActOnAllDirtyFilesInRm @ 0x140288FEC (TxfActOnAllDirtyFilesInRm.c)
 */

__int64 __fastcall TxfRollforwardRedo(__int64 a1, CLFS_LSN *plsn1, __int64 *a3)
{
  int v6; // eax
  int IrpContextForRecovery; // ecx
  int Redo; // ebx
  unsigned __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // r13
  int v13; // r14d
  unsigned int v14; // r9d
  __int16 v15; // cx
  unsigned int v16; // r8d
  unsigned int v17; // r9d
  int v18; // eax
  unsigned __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // r9d
  unsigned int v24; // ebx
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  unsigned __int64 v27; // rax
  __int64 v28; // rcx
  volatile signed __int64 *v29; // rbx
  signed __int64 v30; // rdx
  PVOID v31; // r14
  signed int v32; // ebx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  unsigned __int64 v35; // rax
  __int64 v36; // rcx
  int v37; // ecx
  __int64 v38; // rax
  signed int v39; // ebx
  unsigned __int64 v40; // rax
  __int64 v41; // rcx
  unsigned __int64 v42; // rax
  __int64 v43; // rcx
  int v44; // ebx
  unsigned __int64 v45; // rax
  __int64 v46; // rcx
  int v47; // ecx
  unsigned int v48; // ecx
  unsigned int v49; // [rsp+90h] [rbp-3C8h]
  CLS_RECORD_TYPE peRecordType; // [rsp+94h] [rbp-3C4h] BYREF
  char v51; // [rsp+95h] [rbp-3C3h]
  char v52; // [rsp+96h] [rbp-3C2h]
  PVOID ppvReadBuffer; // [rsp+98h] [rbp-3C0h] BYREF
  CLFS_LSN *v54; // [rsp+A0h] [rbp-3B8h] BYREF
  ULONG pcbBuffer; // [rsp+A8h] [rbp-3B0h] BYREF
  CLFS_LSN plsn1a; // [rsp+B0h] [rbp-3A8h] BYREF
  PVOID pvReadContext; // [rsp+C0h] [rbp-398h] BYREF
  CLFS_LSN v58; // [rsp+C8h] [rbp-390h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-388h]
  __int64 v60; // [rsp+D8h] [rbp-380h]
  CLFS_LSN plsnFirst; // [rsp+E0h] [rbp-378h] BYREF
  int *v62; // [rsp+E8h] [rbp-370h]
  __int64 v63; // [rsp+F0h] [rbp-368h]
  CLFS_LSN plsnUndoNext; // [rsp+F8h] [rbp-360h] BYREF
  CLFS_LSN *plsn2; // [rsp+100h] [rbp-358h]
  __int64 *v66; // [rsp+108h] [rbp-350h]
  CLFS_LSN plsnPrevious; // [rsp+110h] [rbp-348h] BYREF
  __int64 v68; // [rsp+118h] [rbp-340h]
  int v69[2]; // [rsp+120h] [rbp-338h] BYREF
  CLFS_LSN *v70; // [rsp+128h] [rbp-330h]
  __int64 *v71; // [rsp+130h] [rbp-328h]
  __int64 v72; // [rsp+138h] [rbp-320h]
  __int64 v73; // [rsp+140h] [rbp-318h]
  __int64 v74; // [rsp+148h] [rbp-310h] BYREF
  _OWORD v75[2]; // [rsp+158h] [rbp-300h] BYREF
  __int64 v76; // [rsp+178h] [rbp-2E0h]
  int v77[164]; // [rsp+180h] [rbp-2D8h] BYREF

  v66 = a3;
  plsn2 = plsn1;
  v59 = a1;
  v68 = a1;
  v63 = a1;
  v73 = a1;
  v70 = plsn1;
  v71 = a3;
  memset(v75, 0, sizeof(v75));
  v76 = 0LL;
  memset(v77, 0, 0x288uLL);
  v62 = v77;
  pvReadContext = 0LL;
  ppvReadBuffer = 0LL;
  pcbBuffer = 0;
  plsnFirst.ullOffset = CLFS_LSN_NULL_EXT;
  plsnUndoNext.ullOffset = CLFS_LSN_NULL_EXT;
  plsnPrevious.ullOffset = CLFS_LSN_NULL_EXT;
  plsn1a.ullOffset = CLFS_LSN_NULL_EXT;
  *(_QWORD *)v69 = CLFS_LSN_NULL_EXT;
  v74 = CLFS_LSN_NULL_EXT;
  v58.ullOffset = CLFS_LSN_NULL_EXT;
  peRecordType = 0;
  v54 = 0LL;
  v52 = 0;
  v51 = 0;
  v60 = 0LL;
  v72 = a1 + 128;
  v6 = *(_DWORD *)(a1 + 128);
  if ( (v6 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3000E5u);
    return 3221225485LL;
  }
  if ( (v6 & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 0x3000EDu);
    return 1075380276LL;
  }
  IrpContextForRecovery = TxfCreateIrpContextForRecovery(a1, (__int64)v77, (__int64)v75);
  if ( plsn1 || a3 )
  {
    if ( IrpContextForRecovery == -1073741432 )
      NtfsCheckpointForLogFileFull((__int64)v77);
    NtfsAcquireExclusiveScbEx((__int64)v77, *(_QWORD *)(a1 + 288), 0);
    TxfUpdateTopsMetadataStream(
      (__int64)v77,
      *(_QWORD *)(a1 + 288),
      0LL,
      0LL,
      0LL,
      0LL,
      a3,
      plsn1,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction((__int64)v77);
    NtfsCleanupIrpContext((__int64)v77, 0);
    IrpContextForRecovery = 0;
    *(_DWORD *)(*(_QWORD *)&v77[34] + 20LL) = 0;
    if ( plsn1 )
      *(CLFS_LSN *)(a1 + 432) = *plsn1;
    else
      *(_QWORD *)(a1 + 440) = *a3;
  }
  *(_DWORD *)(a1 + 128) |= 4u;
  if ( IrpContextForRecovery < 0 )
    return (unsigned int)IrpContextForRecovery;
  if ( ClfsLsnNull((const CLFS_LSN *)(a1 + 448)) )
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 408);
  }
  else
  {
    plsnFirst = *(CLFS_LSN *)(a1 + 448);
    v51 = 1;
  }
  v77[107] |= 0x10u;
  NtfsPurgeFileRecordCache((__int64)v77);
  v77[1] |= 0x200u;
  peRecordType = 3;
  Redo = ClfsReadLogRecord(
           *(PVOID *)(a1 + 512),
           &plsnFirst,
           ClfsContextForward,
           &ppvReadBuffer,
           &pcbBuffer,
           &peRecordType,
           &plsnUndoNext,
           &plsnPrevious,
           &pvReadContext);
  v49 = Redo;
  v77[1] &= ~0x200u;
  v77[107] &= ~0x10u;
  if ( Redo < 0 && TxfRmInForcedRecovery(a1) )
  {
    if ( Redo == -1073741801
      || (v10 = (unsigned int)(Redo + 1073741697), (unsigned int)v10 <= 0x22)
      && (v11 = 0x408000001LL, _bittest64(&v11, v10)) )
    {
      ++*((_DWORD *)TxfData + 3);
      v12 = 0x800000041LL;
      v13 = 2097219;
      goto LABEL_41;
    }
    if ( Redo == -1072037845 || Redo == -1073741202 || Redo == -1073741435 || Redo == -1073741496 )
    {
      v12 = 0x800000041LL;
    }
    else
    {
      v12 = 0x800000041LL;
      if ( (unsigned int)(Redo + 1073741667) > 0x23 || !_bittest64(&v12, Redo + 1073741667) )
      {
        v13 = 2097219;
        if ( ((unsigned int)(Redo + 1073741811) > 0x15 || !_bittest(&v13, Redo + 1073741811))
          && Redo != -2147483626
          && Redo != -1072037841 )
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 389, "Status", Redo);
LABEL_41:
          Redo = TxfHandleRecoveryError((__int64)v77, a1, 2u, Redo, 0LL);
          v49 = Redo;
          goto LABEL_203;
        }
LABEL_39:
        ++*((_DWORD *)TxfData + 4);
        goto LABEL_41;
      }
    }
    v13 = 2097219;
    goto LABEL_39;
  }
  if ( Redo < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)Redo < 0xFFFFFFED
      && Redo != -1073741802
      && Redo != -1073741807
      && (unsigned int)(Redo + 2147483643) > 1
      && Redo != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, Redo, 0x300192u);
    }
    v14 = 3146131;
LABEL_51:
    TxfHardErrorFcn((__int64)v77, a1, Redo, v14);
    v13 = 2097219;
    goto LABEL_202;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 528), 1u);
  plsn1a = plsnFirst;
  if ( !(unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x30019Du);
    Redo = -1072103376;
    v49 = -1072103376;
    v14 = 3146142;
    goto LABEL_51;
  }
  v13 = 2097219;
  do
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) == 3 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3001B0u);
      Redo = -1072103419;
      goto LABEL_61;
    }
    if ( v51 )
    {
      v51 = 0;
      goto LABEL_168;
    }
    if ( plsn2 && ClfsLsnGreater(&plsn1a, plsn2)
      || (v15 = *(_WORD *)ppvReadBuffer, ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0)
      && v15 != 12
      && v66
      && *((_QWORD *)ppvReadBuffer + 10) > *v66 )
    {
      if ( ClfsLsnLess(&v58, (const CLFS_LSN *)(a1 + 432)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3001D4u);
        Redo = -1073741811;
        v49 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
          goto LABEL_202;
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          472,
          "Status",
          -1073741811);
      }
      else
      {
        if ( v60 < *(_QWORD *)(a1 + 440) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3001E2u);
          Redo = -1073741811;
          v49 = -1073741811;
          if ( !TxfRmInForcedRecovery(a1) )
            goto LABEL_202;
          DbgPrintEx(
            0x82u,
            0,
            "%s:%d -- TxF corruption detected, %s == 0x%x",
            "TxfRecovery.c",
            486,
            "Status",
            -1073741811);
          v16 = 0x2000;
          goto LABEL_76;
        }
        if ( !ClfsLsnLess(&v58, (const CLFS_LSN *)(a1 + 408)) || !TxfRmInForcedRecovery(a1) )
        {
          v52 = 1;
          *(CLFS_LSN *)(a1 + 456) = v58;
LABEL_89:
          Redo = 0;
LABEL_61:
          v49 = Redo;
          goto LABEL_202;
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3001F9u);
        DbgPrintEx(
          0x82u,
          0,
          "%s:%d -- TxF corruption detected, %s == 0x%x",
          "TxfRecovery.c",
          507,
          "Status",
          -1073741811);
      }
      v16 = 128;
LABEL_76:
      ++*((_DWORD *)TxfData + 4);
      v17 = -1073741811;
LABEL_77:
      TxfHandleRecoveryError((__int64)v77, a1, v16, v17, (__int64)ppvReadBuffer);
      goto LABEL_168;
    }
    if ( v15 == 32 || (v18 = *((_DWORD *)ppvReadBuffer + 1), v18 == 24) )
    {
      *(CLFS_LSN *)(a1 + 448) = plsn1a;
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v29 = (volatile signed __int64 *)(a1 + 464);
      if ( ClfsLsnGreater(&plsn1a, (const CLFS_LSN *)(a1 + 464)) )
      {
        do
          v30 = _InterlockedCompareExchange64(v29, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        while ( v30 != _InterlockedCompareExchange64(v29, plsn1a.ullOffset, v30) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v31 = ppvReadBuffer;
      if ( *(_WORD *)ppvReadBuffer == 32 )
      {
        v32 = TxfActOnAllDirtyFilesInRm((int)v77, a1, 0LL, 0LL);
        if ( v32 < 0 )
        {
          if ( TxfRmInForcedRecovery(a1) )
          {
            DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 564, "Status", v32);
            if ( v32 == -1073741801
              || (v33 = (unsigned int)(v32 + 1073741697), (unsigned int)v33 <= 0x22)
              && (v34 = 0x408000001LL, _bittest64(&v34, v33)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v32 == -1072037845
                   || v32 == -1073741202
                   || v32 == -1073741435
                   || v32 == -1073741496
                   || (v35 = (unsigned int)(v32 + 1073741667), (unsigned int)v35 <= 0x23)
                   && (v36 = 0x800000041LL, _bittest64(&v36, v35))
                   || (unsigned int)(v32 + 1073741811) <= 0x15 && (v37 = 2097219, _bittest(&v37, v32 + 1073741811))
                   || v32 == -2147483626
                   || v32 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            TxfHandleRecoveryError((__int64)v77, a1, 0x40u, v32, (__int64)v31);
          }
        }
      }
    }
    else if ( v15 == 1 && v18 == 22 )
    {
      Redo = TxfProcessTransactionSummaryRecord((__int64)v77, a1, (unsigned __int16 *)ppvReadBuffer, &plsn1a);
      v49 = Redo;
      if ( Redo )
        goto LABEL_202;
    }
    else
    {
      Redo = TxfTransMgrSearchAddTrans(a1, (GUID *)ppvReadBuffer + 2, 0LL, 0x13u, 0LL, (GUID **)&v54);
      v49 = Redo;
      if ( (Redo < 0 || !v54) && TxfRmInForcedRecovery(a1) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 603, "Status", Redo);
        if ( Redo == -1073741801
          || (v19 = (unsigned int)(Redo + 1073741697), (unsigned int)v19 <= 0x22)
          && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( Redo == -1072037845
               || Redo == -1073741202
               || Redo == -1073741435
               || Redo == -1073741496
               || (v21 = (unsigned int)(Redo + 1073741667), (unsigned int)v21 <= 0x23)
               && (v22 = 0x800000041LL, _bittest64(&v22, v21))
               || (unsigned int)(Redo + 1073741811) <= 0x15 && _bittest(&v13, Redo + 1073741811)
               || Redo == -2147483626
               || Redo == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        v17 = Redo;
        v16 = 256;
        goto LABEL_77;
      }
      if ( Redo )
      {
        v23 = 3146339;
        goto LABEL_201;
      }
      v24 = ((*((_WORD *)ppvReadBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvReadBuffer + 36) & 1) << 24);
      if ( (*((_WORD *)ppvReadBuffer + 36) & 0x10) != 0 )
        _InterlockedOr((volatile signed __int32 *)&v54[2], 0x40000u);
      ClfsLsnNull(v54 + 5);
      _InterlockedAnd((volatile signed __int32 *)&v54[2], 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)&v54[2], v24);
      Redo = TxfTransDoNextRedo((__int64)v77, v54, plsn1a.ullOffset, plsnUndoNext.ullOffset, ppvReadBuffer);
      v49 = Redo;
      if ( Redo < 0 && TxfRmInForcedRecovery(a1) )
      {
        if ( Redo == -1073741801
          || (v25 = (unsigned int)(Redo + 1073741697), (unsigned int)v25 <= 0x22)
          && (v26 = 0x408000001LL, _bittest64(&v26, v25)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( Redo == -1072037845
               || Redo == -1073741202
               || Redo == -1073741435
               || Redo == -1073741496
               || (v27 = (unsigned int)(Redo + 1073741667), (unsigned int)v27 <= 0x23)
               && (v28 = 0x800000041LL, _bittest64(&v28, v27))
               || (unsigned int)(Redo + 1073741811) <= 0x15 && _bittest(&v13, Redo + 1073741811)
               || Redo == -2147483626
               || Redo == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 725, "Status", Redo);
        }
        Redo = TxfHandleRecoveryError((__int64)v77, a1, 0x1000u, Redo, (__int64)ppvReadBuffer);
        v49 = Redo;
      }
      if ( Redo < 0 )
      {
        v23 = 3146468;
        goto LABEL_201;
      }
      TxfDereferenceTransaction((__int64 *)&v54, 1);
    }
    v58 = plsn1a;
    if ( ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0 && *(_WORD *)ppvReadBuffer != 12 )
    {
      v38 = v60;
      if ( *((_QWORD *)ppvReadBuffer + 10) > v60 )
        v38 = *((_QWORD *)ppvReadBuffer + 10);
      v60 = v38;
    }
    v13 = 2097219;
LABEL_168:
    v77[107] |= 0x10u;
    NtfsPurgeFileRecordCache((__int64)v77);
    v77[1] |= 0x200u;
    peRecordType = 3;
    v39 = ClfsReadNextLogRecord(
            pvReadContext,
            &ppvReadBuffer,
            &pcbBuffer,
            &peRecordType,
            0LL,
            &plsnUndoNext,
            &plsnPrevious,
            &plsn1a);
    v49 = v39;
    v77[1] &= ~0x200u;
    v77[107] &= ~0x10u;
    if ( (int)(v39 + 0x80000000) >= 0 )
    {
      if ( v39 == -1073741807 )
        goto LABEL_89;
      if ( TxfRmInForcedRecovery(a1) )
      {
        if ( v39 == -1073741801
          || (v40 = (unsigned int)(v39 + 1073741697), (unsigned int)v40 <= 0x22)
          && (v41 = 0x408000001LL, _bittest64(&v41, v40)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v39 == -1072037845
               || v39 == -1073741202
               || v39 == -1073741435
               || v39 == -1073741496
               || (v42 = (unsigned int)(v39 + 1073741667), (unsigned int)v42 <= 0x23)
               && (v43 = 0x800000041LL, _bittest64(&v43, v42))
               || (unsigned int)(v39 + 1073741811) <= 0x15 && _bittest(&v13, v39 + 1073741811)
               || v39 == -2147483626
               || v39 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        else
        {
          DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 803, "Status", v39);
        }
        v39 = TxfHandleRecoveryError((__int64)v77, a1, 0x200u, v39, 0LL);
        v49 = v39;
      }
    }
    if ( v39 == -1073741807 )
      goto LABEL_89;
    if ( v39 < 0 )
    {
      Redo = v49;
      if ( NtfsStatusDebugFlags && v49 < 0xFFFFFFED && v49 != -1073741802 && v49 + 2147483643 > 1 && v49 != -1073741608 )
        NtfsStatusTraceAndDebugInternal(0LL, v49, 0x300335u);
      v23 = 3146550;
      goto LABEL_201;
    }
  }
  while ( (unsigned __int8)TxfValidateLogRecord(ppvReadBuffer, pcbBuffer) );
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x30033Eu);
  Redo = -1072103376;
  v49 = -1072103376;
  v23 = 3146559;
LABEL_201:
  TxfHardErrorFcn((__int64)v77, a1, Redo, v23);
LABEL_202:
  v12 = 0x800000041LL;
LABEL_203:
  v77[107] &= ~0x10u;
  if ( v54 )
    TxfDereferenceTransaction((__int64 *)&v54, 1);
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache((__int64)v77);
    v77[1] |= 0x200u;
    ClfsTerminateReadLog(pvReadContext);
    v77[1] &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 528));
    Redo = v49;
  }
  if ( Redo < 0 )
  {
    if ( Redo != -1072103419 )
      TxfHardErrorFcn((__int64)v77, a1, Redo, 0x30040Bu);
  }
  else
  {
    TxfUpdateHighestFlushedLsn(a1, &v58);
    v44 = TxfActOnAllDirtyFilesInRm((int)v77, a1, (__int64)&v58, 0LL);
    if ( v44 < 0 && TxfRmInForcedRecovery(a1) )
    {
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 927, "Status", v44);
      if ( v44 == -1073741801
        || (v45 = (unsigned int)(v44 + 1073741697), (unsigned int)v45 <= 0x22)
        && (v46 = 0x408000001LL, _bittest64(&v46, v45)) )
      {
        ++*((_DWORD *)TxfData + 3);
      }
      else if ( v44 == -1072037845
             || v44 == -1073741202
             || v44 == -1073741435
             || v44 == -1073741496
             || (unsigned int)(v44 + 1073741667) <= 0x23 && _bittest64(&v12, v44 + 1073741667)
             || (unsigned int)(v44 + 1073741811) <= 0x15 && _bittest(&v13, v44 + 1073741811)
             || v44 == -2147483626
             || v44 == -1072037841 )
      {
        ++*((_DWORD *)TxfData + 4);
      }
      v44 = TxfHandleRecoveryError((__int64)v77, a1, 0x400u, v44, 0LL);
    }
    if ( v44 < 0 )
      TxfHardErrorFcn((__int64)v77, a1, v44, 0x3003ADu);
    else
      *(_DWORD *)(a1 + 128) &= ~4u;
    v47 = *(_DWORD *)(v73 + 128);
    if ( v52 )
      v48 = v47 | 0x200;
    else
      v48 = v47 & 0xFFFFFDFF;
    *(_DWORD *)(v59 + 128) = v48;
    TxfComputeTargetLsnsForCheckpoint(a1, 1LL, v69, &v74);
    KeWaitForSingleObject(*(PVOID *)(a1 + 544), Executive, 0, 0, 0LL);
    if ( v60 > *(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = v60;
    KeReleaseMutex(*(PRKMUTEX *)(a1 + 544), 0);
    Redo = TxfTransMgrCheckpoint((__int64)v77, a1, (CLFS_LSN *)v69, 0LL, (CLFS_LSN *)(a1 + 448), 0, 0LL, 0, 0, 0);
    if ( Redo < 0 && TxfRmInForcedRecovery(a1) )
      Redo = TxfHandleRecoveryError((__int64)v77, a1, 0x800u, Redo, 0LL);
    *(_QWORD *)(a1 + 440) = v60;
    TxfDeleteLinks(a1, 0, 0, 0);
  }
  v77[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v77, 0);
  return (unsigned int)Redo;
}
