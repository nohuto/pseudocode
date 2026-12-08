/*
 * XREFs of TxfRollforwardRedo
 * Callers:
 *     TxfFsctlRollforwardRedo
 *     TxfInitializeVolume
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfActOnAllDirtyFilesInRm
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfCreateIrpContextForRecovery
 *     TxfDeleteLinks
 *     TxfDereferenceTransaction
 *     TxfHandleRecoveryError
 *     TxfHardErrorFcn
 *     TxfProcessTransactionSummaryRecord
 *     TxfRmInForcedRecovery
 *     TxfTransDoNextRedo
 *     TxfTransMgrCheckpoint
 *     TxfTransMgrSearchAddTrans
 *     TxfUpdateHighestFlushedLsn
 *     TxfUpdateTopsMetadataStream
 *     TxfValidateLogRecord
 */

__int64 __fastcall TxfRollforwardRedo(__int64 a1, CLFS_LSN *plsn1, _QWORD *a3)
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
  CLFS_WRITE_ENTRY pcbReadBuffer; // [rsp+A0h] [rbp-3B8h] BYREF
  CLFS_LSN plsn1a; // [rsp+B0h] [rbp-3A8h] BYREF
  PVOID pvReadContext; // [rsp+C0h] [rbp-398h] BYREF
  CLFS_LSN v57; // [rsp+C8h] [rbp-390h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-388h]
  __int64 v59; // [rsp+D8h] [rbp-380h]
  CLFS_LSN plsnFirst; // [rsp+E0h] [rbp-378h] BYREF
  _LIST_ENTRY *v61; // [rsp+E8h] [rbp-370h]
  __int64 v62; // [rsp+F0h] [rbp-368h]
  CLFS_LSN plsnUndoNext; // [rsp+F8h] [rbp-360h] BYREF
  CLFS_LSN *plsn2; // [rsp+100h] [rbp-358h]
  _QWORD *v65; // [rsp+108h] [rbp-350h]
  CLFS_LSN plsnPrevious; // [rsp+110h] [rbp-348h] BYREF
  __int64 v67; // [rsp+118h] [rbp-340h]
  int v68[2]; // [rsp+120h] [rbp-338h] BYREF
  CLFS_LSN *v69; // [rsp+128h] [rbp-330h]
  _QWORD *v70; // [rsp+130h] [rbp-328h]
  __int64 v71; // [rsp+138h] [rbp-320h]
  __int64 v72; // [rsp+140h] [rbp-318h]
  CLFS_LSN v73; // [rsp+148h] [rbp-310h] BYREF
  _OWORD v74[2]; // [rsp+158h] [rbp-300h] BYREF
  __int64 v75; // [rsp+178h] [rbp-2E0h]
  _LIST_ENTRY v76[41]; // [rsp+180h] [rbp-2D8h] BYREF

  v65 = a3;
  plsn2 = plsn1;
  v58 = a1;
  v67 = a1;
  v62 = a1;
  v72 = a1;
  v69 = plsn1;
  v70 = a3;
  memset(v74, 0, sizeof(v74));
  v75 = 0LL;
  memset(v76, 0, 0x288uLL);
  v61 = v76;
  pvReadContext = 0LL;
  ppvReadBuffer = 0LL;
  pcbReadBuffer.ByteLength = 0;
  plsnFirst.Internal = CLFS_LSN_NULL_EXT;
  plsnUndoNext.Internal = CLFS_LSN_NULL_EXT;
  plsnPrevious.Internal = CLFS_LSN_NULL_EXT;
  plsn1a.Internal = CLFS_LSN_NULL_EXT;
  *(_QWORD *)v68 = CLFS_LSN_NULL_EXT;
  v73.Internal = CLFS_LSN_NULL_EXT;
  v57.Internal = CLFS_LSN_NULL_EXT;
  peRecordType = 0;
  pcbReadBuffer.Buffer = 0LL;
  v52 = 0;
  v51 = 0;
  v59 = 0LL;
  v71 = a1 + 128;
  v6 = *(_DWORD *)(a1 + 128);
  if ( (v6 & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3000E5u);
    }
    return 3221225485LL;
  }
  if ( (v6 & 2) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0x40190034u, 0x3000EDu);
    }
    return 1075380276LL;
  }
  IrpContextForRecovery = TxfCreateIrpContextForRecovery(a1, (__int64)v76, (__int64)v74);
  if ( plsn1 || a3 )
  {
    if ( IrpContextForRecovery == -1073741432 )
    {
      NtfsCheckpointForLogFileFull(v76);
    }
    NtfsAcquireExclusiveScbEx(v76, *(_QWORD *)(a1 + 288), 0);
    TxfUpdateTopsMetadataStream(
      v76,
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
    NtfsCheckpointCurrentTransaction((__int64)v76);
    NtfsCleanupIrpContext((__int64)v76, 0);
    IrpContextForRecovery = 0;
    HIDWORD(v76[8].Blink[1].Flink) = 0;
    if ( plsn1 )
    {
      *(CLFS_LSN *)(a1 + 432) = (CLFS_LSN)plsn1->Internal;
    }
    else
    {
      *(_QWORD *)(a1 + 440) = *a3;
    }
  }
  *(_DWORD *)(a1 + 128) |= 4u;
  if ( IrpContextForRecovery < 0 )
  {
    return (unsigned int)IrpContextForRecovery;
  }
  if ( ClfsLsnNull((const CLFS_LSN *)(a1 + 448)) )
  {
    plsnFirst.Internal = *(_QWORD *)(a1 + 408);
  }
  else
  {
    plsnFirst.Internal = *(_QWORD *)(a1 + 448);
    v51 = 1;
  }
  HIDWORD(v76[26].Blink) |= 0x10u;
  NtfsPurgeFileRecordCache((__int64)v76);
  HIDWORD(v76[0].Flink) |= 0x200u;
  peRecordType = 3;
  Redo = ClfsReadLogRecord(
           *(PVOID *)(a1 + 512),
           &plsnFirst,
           ClfsContextForward,
           &ppvReadBuffer,
           &pcbReadBuffer.ByteLength,
           &peRecordType,
           &plsnUndoNext,
           &plsnPrevious,
           &pvReadContext);
  v49 = Redo;
  HIDWORD(v76[0].Flink) &= ~0x200u;
  HIDWORD(v76[26].Blink) &= ~0x10u;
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
          Redo = TxfHandleRecoveryError((__int64)v76, a1, 2u, Redo, 0LL);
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
    TxfHardErrorFcn((__int64)v76, a1, Redo, v14);
    v13 = 2097219;
    goto LABEL_202;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 528), 1u);
  plsn1a.Internal = plsnFirst.Internal;
  if ( !TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbReadBuffer.ByteLength) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x30019Du);
    }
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
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3001B0u);
      }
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
      && v65
      && *((_QWORD *)ppvReadBuffer + 10) > *v65 )
    {
      if ( ClfsLsnLess(&v57, (const CLFS_LSN *)(a1 + 432)) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3001D4u);
        }
        Redo = -1073741811;
        v49 = -1073741811;
        if ( !TxfRmInForcedRecovery(a1) )
        {
          goto LABEL_202;
        }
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
        if ( v59 < *(_QWORD *)(a1 + 440) )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3001E2u);
          }
          Redo = -1073741811;
          v49 = -1073741811;
          if ( !TxfRmInForcedRecovery(a1) )
          {
            goto LABEL_202;
          }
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
        if ( !ClfsLsnLess(&v57, (const CLFS_LSN *)(a1 + 408)) || !TxfRmInForcedRecovery(a1) )
        {
          v52 = 1;
          *(CLFS_LSN *)(a1 + 456) = v57;
LABEL_89:
          Redo = 0;
LABEL_61:
          v49 = Redo;
          goto LABEL_202;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3001F9u);
        }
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
      TxfHandleRecoveryError((__int64)v76, a1, v16, v17, (__int64)ppvReadBuffer);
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
        {
          v30 = _InterlockedCompareExchange64(v29, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
        }
        while ( v30 != _InterlockedCompareExchange64(v29, plsn1a.Internal, v30) );
      }
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a1 + 472));
      v31 = ppvReadBuffer;
      if ( *(_WORD *)ppvReadBuffer == 32 )
      {
        v32 = TxfActOnAllDirtyFilesInRm((__int64)v76, a1, 6, (CLFS_LSN *)ppvReadBuffer + 10, 0LL, 0LL);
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
            TxfHandleRecoveryError((__int64)v76, a1, 0x40u, v32, (__int64)v31);
          }
        }
      }
    }
    else if ( v15 == 1 && v18 == 22 )
    {
      Redo = TxfProcessTransactionSummaryRecord((__int64)v76, a1, (unsigned __int16 *)ppvReadBuffer, &plsn1a);
      v49 = Redo;
      if ( Redo )
      {
        goto LABEL_202;
      }
    }
    else
    {
      Redo = TxfTransMgrSearchAddTrans(a1, (GUID *)ppvReadBuffer + 2, 0LL, 0x13u, 0LL, (GUID **)&pcbReadBuffer);
      v49 = Redo;
      if ( (Redo < 0 || !pcbReadBuffer.Buffer) && TxfRmInForcedRecovery(a1) )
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
      {
        _InterlockedOr((volatile signed __int32 *)pcbReadBuffer.Buffer + 4, 0x40000u);
      }
      ClfsLsnNull((const CLFS_LSN *)pcbReadBuffer.Buffer + 5);
      _InterlockedAnd((volatile signed __int32 *)pcbReadBuffer.Buffer + 4, 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)pcbReadBuffer.Buffer + 4, v24);
      Redo = TxfTransDoNextRedo(
               (__int64)v76,
               (CLFS_LSN *)pcbReadBuffer.Buffer,
               plsn1a.Internal,
               plsnUndoNext.Internal,
               ppvReadBuffer);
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
        Redo = TxfHandleRecoveryError((__int64)v76, a1, 0x1000u, Redo, (__int64)ppvReadBuffer);
        v49 = Redo;
      }
      if ( Redo < 0 )
      {
        v23 = 3146468;
        goto LABEL_201;
      }
      TxfDereferenceTransaction(&pcbReadBuffer, 1);
    }
    v57.Internal = plsn1a.Internal;
    if ( ((*(_WORD *)ppvReadBuffer - 4) & 0xFFF3) == 0 && *(_WORD *)ppvReadBuffer != 12 )
    {
      v38 = v59;
      if ( *((_QWORD *)ppvReadBuffer + 10) > v59 )
      {
        v38 = *((_QWORD *)ppvReadBuffer + 10);
      }
      v59 = v38;
    }
    v13 = 2097219;
LABEL_168:
    HIDWORD(v76[26].Blink) |= 0x10u;
    NtfsPurgeFileRecordCache((__int64)v76);
    HIDWORD(v76[0].Flink) |= 0x200u;
    peRecordType = 3;
    v39 = ClfsReadNextLogRecord(
            pvReadContext,
            &ppvReadBuffer,
            &pcbReadBuffer.ByteLength,
            &peRecordType,
            0LL,
            &plsnUndoNext,
            &plsnPrevious,
            &plsn1a);
    v49 = v39;
    HIDWORD(v76[0].Flink) &= ~0x200u;
    HIDWORD(v76[26].Blink) &= ~0x10u;
    if ( (int)(v39 + 0x80000000) >= 0 )
    {
      if ( v39 == -1073741807 )
      {
        goto LABEL_89;
      }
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
        v39 = TxfHandleRecoveryError((__int64)v76, a1, 0x200u, v39, 0LL);
        v49 = v39;
      }
    }
    if ( v39 == -1073741807 )
    {
      goto LABEL_89;
    }
    if ( v39 < 0 )
    {
      Redo = v49;
      if ( NtfsStatusDebugFlags && v49 < 0xFFFFFFED && v49 != -1073741802 && v49 + 2147483643 > 1 && v49 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v49, 0x300335u);
      }
      v23 = 3146550;
      goto LABEL_201;
    }
  }
  while ( TxfValidateLogRecord((unsigned __int16 *)ppvReadBuffer, pcbReadBuffer.ByteLength) );
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x30033Eu);
  }
  Redo = -1072103376;
  v49 = -1072103376;
  v23 = 3146559;
LABEL_201:
  TxfHardErrorFcn((__int64)v76, a1, Redo, v23);
LABEL_202:
  v12 = 0x800000041LL;
LABEL_203:
  HIDWORD(v76[26].Blink) &= ~0x10u;
  if ( pcbReadBuffer.Buffer )
  {
    TxfDereferenceTransaction(&pcbReadBuffer, 1);
  }
  if ( pvReadContext )
  {
    NtfsPurgeFileRecordCache((__int64)v76);
    HIDWORD(v76[0].Flink) |= 0x200u;
    ClfsTerminateReadLog(pvReadContext);
    HIDWORD(v76[0].Flink) &= ~0x200u;
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 528));
    Redo = v49;
  }
  if ( Redo < 0 )
  {
    if ( Redo != -1072103419 )
    {
      TxfHardErrorFcn((__int64)v76, a1, Redo, 0x30040Bu);
    }
  }
  else
  {
    TxfUpdateHighestFlushedLsn(a1, &v57);
    v44 = TxfActOnAllDirtyFilesInRm((__int64)v76, a1, 6, 0LL, &v57.Internal, 0LL);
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
      v44 = TxfHandleRecoveryError((__int64)v76, a1, 0x400u, v44, 0LL);
    }
    if ( v44 < 0 )
    {
      TxfHardErrorFcn((__int64)v76, a1, v44, 0x3003ADu);
    }
    else
    {
      *(_DWORD *)(a1 + 128) &= ~4u;
    }
    v47 = *(_DWORD *)(v72 + 128);
    if ( v52 )
    {
      v48 = v47 | 0x200;
    }
    else
    {
      v48 = v47 & 0xFFFFFDFF;
    }
    *(_DWORD *)(v58 + 128) = v48;
    TxfComputeTargetLsnsForCheckpoint(a1, 1, (CLFS_LSN *)v68, &v73);
    KeWaitForSingleObject(*(PVOID *)(a1 + 544), Executive, 0, 0, 0LL);
    if ( v59 > *(_QWORD *)(a1 + 536) )
    {
      *(_QWORD *)(a1 + 536) = v59;
    }
    KeReleaseMutex(*(PRKMUTEX *)(a1 + 544), 0);
    Redo = TxfTransMgrCheckpoint((__int64)v76, a1, (CLFS_LSN *)v68, 0LL, (CLFS_LSN *)(a1 + 448), 0, 0LL, 0, 0, 0);
    if ( Redo < 0 && TxfRmInForcedRecovery(a1) )
    {
      Redo = TxfHandleRecoveryError((__int64)v76, a1, 0x800u, Redo, 0LL);
    }
    *(_QWORD *)(a1 + 440) = v59;
    TxfDeleteLinks(a1, 0, 0, 0);
  }
  HIDWORD(v76[0].Blink) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v76, 0);
  return (unsigned int)Redo;
}
