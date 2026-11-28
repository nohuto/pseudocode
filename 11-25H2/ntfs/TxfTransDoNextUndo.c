/*
 * XREFs of TxfTransDoNextUndo @ 0x140263E44
 * Callers:
 *     TxfTransMgrRebuildIsolation @ 0x14010F450 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x14011C500 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x14026208C (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     TxfHandleRecoveryError @ 0x140038C24 (TxfHandleRecoveryError.c)
 *     TxfRmInForcedRecovery @ 0x140039170 (TxfRmInForcedRecovery.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x140039B20 (ProcessSavepointListForCurrentLogRec.c)
 *     TxfReleaseTempTxLock @ 0x14003AB2C (TxfReleaseTempTxLock.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     TxfFindRecordInCancelList @ 0x140042CA0 (TxfFindRecordInCancelList.c)
 *     TxfMarkTempTxLockAsDoomed @ 0x140055514 (TxfMarkTempTxLockAsDoomed.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1400BB888 (TxfSetupForDeferredAbortPriv.c)
 *     TxfUndoAddTxfFileId @ 0x14010C9F8 (TxfUndoAddTxfFileId.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x140111D9C (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfCLRAndUndoWriteFile @ 0x140112CC8 (TxfCLRAndUndoWriteFile.c)
 *     TxfUndoAddFileName @ 0x14011D370 (TxfUndoAddFileName.c)
 *     TxfUndoCreateBackupFile @ 0x14011D4BC (TxfUndoCreateBackupFile.c)
 *     TxfUndoCreateNewFile @ 0x14011D74C (TxfUndoCreateNewFile.c)
 *     TxfUndoDeleteFile @ 0x14011D854 (TxfUndoDeleteFile.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfUndoTempBitChangeFile @ 0x14011EEAC (TxfUndoTempBitChangeFile.c)
 *     NtfsCheckpointForLogFileFull @ 0x1401B69C4 (NtfsCheckpointForLogFileFull.c)
 *     TxfUndoModifySecurityFile @ 0x1401EDF5C (TxfUndoModifySecurityFile.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF3B4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoRenameStream @ 0x1401F0FD8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1E40 (TxfUndoCreateAttr.c)
 *     TxfValidateLogRecord @ 0x140264A5C (TxfValidateLogRecord.c)
 *     TxfGetRequiredAbortReservation @ 0x140265B00 (TxfGetRequiredAbortReservation.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x140265B5C (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x140275ED0 (TxfReserveSpaceForAbortPriv.c)
 *     TxfRedoUndoFileRename @ 0x14027E0B8 (TxfRedoUndoFileRename.c)
 *     TxfCloseHandlesForTransaction @ 0x140286368 (TxfCloseHandlesForTransaction.c)
 *     TxfTransSetAttrSizes @ 0x1402A1390 (TxfTransSetAttrSizes.c)
 */

__int64 __fastcall TxfTransDoNextUndo(__int64 a1, LONGLONG a2, CLFS_LSN *a3)
{
  LONGLONG ullOffset; // rbx
  __int64 v6; // r15
  PVOID *ppvReadContext; // r12
  CLFS_LSN *v8; // r13
  _DWORD *v9; // r12
  int v10; // r10d
  unsigned int v11; // eax
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx
  int appended; // r12d
  int v15; // r13d
  __int64 v16; // rax
  int v18; // r8d
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  CLFS_LSN *v35; // rdx
  CLFS_LSN **v36; // rax
  ULONGLONG v37; // r8
  CLFS_LSN v38; // rax
  unsigned int v39; // r8d
  signed __int32 v40; // eax
  struct _KEVENT *v41; // rcx
  unsigned int v42; // r9d
  __int64 v43; // r8
  PCLFS_LSN v44; // r9
  unsigned int v45; // ebx
  unsigned int v46; // r8d
  PVOID v47; // rcx
  _DWORD *v48; // r13
  __int64 v49; // rcx
  PCLFS_LSN plsnUser; // [rsp+20h] [rbp-108h]
  char plsnUsera; // [rsp+20h] [rbp-108h]
  CLFS_LSN *plsnUndoNext; // [rsp+28h] [rbp-100h]
  unsigned int v53; // [rsp+50h] [rbp-D8h]
  CLS_RECORD_TYPE peRecordType[4]; // [rsp+54h] [rbp-D4h] BYREF
  PVOID ppvBuffer; // [rsp+58h] [rbp-D0h] BYREF
  CLFS_LSN plsn2; // [rsp+60h] [rbp-C8h] BYREF
  ULONG pcbBuffer; // [rsp+68h] [rbp-C0h] BYREF
  _DWORD *v58; // [rsp+70h] [rbp-B8h]
  HANDLE Handle; // [rsp+78h] [rbp-B0h] BYREF
  HANDLE v60; // [rsp+80h] [rbp-A8h] BYREF
  LONGLONG pcbAlignReservation; // [rsp+88h] [rbp-A0h] BYREF
  int v62; // [rsp+90h] [rbp-98h]
  __int64 v63; // [rsp+98h] [rbp-90h]
  __int64 v64; // [rsp+A0h] [rbp-88h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+A8h] [rbp-80h] BYREF
  LONGLONG v66; // [rsp+B0h] [rbp-78h] BYREF
  CLFS_LSN v67; // [rsp+B8h] [rbp-70h] BYREF
  LONGLONG v68[2]; // [rsp+C0h] [rbp-68h] BYREF
  LONGLONG v69; // [rsp+D0h] [rbp-58h]
  __int64 v70; // [rsp+D8h] [rbp-50h]
  LONGLONG rgcbReservation; // [rsp+138h] [rbp+10h] BYREF
  PCLFS_LSN v72; // [rsp+140h] [rbp+18h]
  char v73; // [rsp+148h] [rbp+20h]

  v72 = a3;
  rgcbReservation = a2;
  v69 = a2;
  peRecordType[0] = 0;
  plsnPrevious.ullOffset = 0LL;
  plsn2.ullOffset = 0LL;
  ullOffset = 0LL;
  pcbAlignReservation = 0LL;
  ppvBuffer = 0LL;
  pcbBuffer = 0;
  v62 = 0;
  v6 = *(_QWORD *)(a2 + 208);
  v63 = v6;
  v70 = v6;
  v64 = 0LL;
  v73 = 0;
  if ( (*(_DWORD *)(v6 + 136) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3132DDu);
    return 3222863877LL;
  }
  ppvReadContext = (PVOID *)(a2 + 224);
  v8 = (CLFS_LSN *)(a2 + 48);
  if ( !*(_QWORD *)(a2 + 224) )
  {
    *(_DWORD *)(a1 + 428) |= 0x10u;
    if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 48)) )
      v38 = *(CLFS_LSN *)(a2 + 40);
    else
      v38 = *v8;
    plsn2 = v38;
    ullOffset = v8->ullOffset;
    *(CLFS_LSN *)(a2 + 64) = *v8;
    pcbAlignReservation = ullOffset;
    NtfsPurgeFileRecordCache(a1);
    v58 = (_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    appended = ClfsReadLogRecord(
                 *(PVOID *)(v6 + 512),
                 &plsn2,
                 ClfsContextUndoNext,
                 &ppvBuffer,
                 &pcbBuffer,
                 peRecordType,
                 v8,
                 &plsnPrevious,
                 ppvReadContext);
    v53 = appended;
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 )
    {
      if ( TxfRmInForcedRecovery(v6) )
      {
        appended = TxfHandleRecoveryError(a1, v6, 0x200u, appended, a2);
        v53 = appended;
        if ( appended == -1073741807 )
          goto LABEL_81;
      }
    }
    if ( appended < 0 )
    {
      if ( (*(_DWORD *)(a1 + 428) & 0x40) == 0 )
      {
        v42 = 3224394;
        goto LABEL_126;
      }
      plsnUsera = 70;
LABEL_123:
      v8->ullOffset = ullOffset;
      TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", plsnUsera);
      return (unsigned int)appended;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 528));
    if ( (unsigned __int8)TxfValidateLogRecord(ppvBuffer, pcbBuffer) )
    {
      _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvBuffer + 36) & 1) << 24);
      v43 = 2LL;
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvBuffer + 36) & 2) << 24);
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvBuffer + 36) & 4) << 24);
      v12 = (_QWORD *)(a2 + 80);
      v13 = ppvBuffer;
      if ( (*(_BYTE *)ppvBuffer & 2) == 0 )
      {
        *v12 = *(_QWORD *)(a2 + 72);
        v44 = v72;
        do
        {
          *v44 = *v8;
          --v43;
        }
        while ( v43 );
        if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
          _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
        return 0LL;
      }
      *(CLFS_LSN *)(a2 + 64) = *v8;
      *v12 = v13[6];
      goto LABEL_10;
    }
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x313354u);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v39 = 3224405;
LABEL_130:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, v39);
    return (unsigned int)appended;
  }
  v67.ullOffset = 0LL;
  v9 = (_DWORD *)(a1 + 4);
  v58 = (_DWORD *)(a1 + 4);
  if ( !ClfsLsnLess(v8, (const CLFS_LSN *)(a2 + 80)) )
  {
    *v72 = *v8;
    *(_DWORD *)(a1 + 428) |= 0x10u;
    ullOffset = v8->ullOffset;
    pcbAlignReservation = v8->ullOffset;
    NtfsPurgeFileRecordCache(a1);
    *v9 |= 0x200u;
    v10 = ClfsReadNextLogRecord(
            *(PVOID *)(a2 + 224),
            &ppvBuffer,
            &pcbBuffer,
            peRecordType,
            v72,
            v8,
            &plsnPrevious,
            &plsn2);
    v53 = v10;
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    *v9 &= ~0x200u;
    if ( v10 < 0 )
    {
      if ( TxfRmInForcedRecovery(v6) )
      {
        v10 = TxfHandleRecoveryError(a1, v6, 0x200u, v10, a2);
        v53 = v10;
        if ( v10 == -1073741807 )
        {
LABEL_81:
          v72->ullOffset = CLFS_LSN_NULL_EXT;
          return 0LL;
        }
      }
    }
    if ( v10 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
      {
        v8->ullOffset = ullOffset;
        TxfSetupForDeferredAbortPriv(a2, v10, "TxfTransDoNextUndo", "txftrans.c", 77);
      }
      else
      {
        TxfHardErrorFcn(a1, v6, v10, 0x313451u);
      }
      v45 = v53;
      if ( !NtfsStatusDebugFlags
        || v53 >= 0xFFFFFFED
        || v53 == -1073741802
        || v53 == -1073741807
        || v53 + 2147483643 <= 1
        || v53 == -1073741608 )
      {
        return v45;
      }
      v46 = 3224660;
LABEL_145:
      NtfsStatusTraceAndDebugInternal(0LL, v45, v46);
      return v45;
    }
    if ( (unsigned __int8)TxfValidateLogRecord(ppvBuffer, pcbBuffer) )
    {
      if ( (*(_BYTE *)ppvBuffer & 2) != 0 && ClfsLsnEqual((const CLFS_LSN *)(a2 + 64), &plsn2) )
      {
        *(CLFS_LSN *)(a2 + 64) = *v8;
        v11 = ((*((_WORD *)ppvBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvBuffer + 36) & 1) << 24);
        _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
        _InterlockedOr((volatile signed __int32 *)(a2 + 16), v11);
        v12 = (_QWORD *)(a2 + 80);
        v58 = v9;
        v13 = ppvBuffer;
LABEL_10:
        appended = v53;
        goto LABEL_11;
      }
      appended = -1072103376;
      TxfHardErrorFcn(a1, v6, -1072103376, 0x313464u);
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)appended;
      v39 = 3224677;
    }
    else
    {
      appended = -1072103376;
      TxfHardErrorFcn(a1, v6, -1072103376, 0x313458u);
      if ( !NtfsStatusDebugFlags )
        return (unsigned int)appended;
      v39 = 3224665;
    }
    goto LABEL_130;
  }
  NtfsPurgeFileRecordCache(a1);
  *v9 |= 0x200u;
  *(_DWORD *)(a1 + 428) |= 0x10u;
  appended = ClfsReadNextLogRecord(
               *(PVOID *)(a2 + 224),
               &ppvBuffer,
               &pcbBuffer,
               peRecordType,
               (PCLFS_LSN)ppvBuffer + 6,
               &v67,
               &plsnPrevious,
               &plsn2);
  v53 = appended;
  *(_DWORD *)(a1 + 428) &= ~0x10u;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( appended < 0 )
  {
    if ( TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError(a1, v6, 0x200u, appended, a2);
      v53 = appended;
      if ( appended == -1073741807 )
        goto LABEL_81;
    }
  }
  if ( appended < 0 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
      TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 234);
    else
      TxfHardErrorFcn(a1, v6, appended, 0x3133EEu);
    v45 = v53;
    if ( !NtfsStatusDebugFlags
      || v53 >= 0xFFFFFFED
      || v53 == -1073741802
      || v53 == -1073741807
      || v53 + 2147483643 <= 1
      || v53 == -1073741608 )
    {
      return v45;
    }
    v46 = 3224561;
    goto LABEL_145;
  }
  if ( !(unsigned __int8)TxfValidateLogRecord(ppvBuffer, pcbBuffer) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x3133F6u);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v39 = 3224567;
    goto LABEL_130;
  }
  v13 = ppvBuffer;
  if ( (*(_BYTE *)ppvBuffer & 2) == 0 || *((_DWORD *)ppvBuffer + 1) != 13 )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x313401u);
    if ( !NtfsStatusDebugFlags )
      return (unsigned int)appended;
    v39 = 3224578;
    goto LABEL_130;
  }
  v12 = (_QWORD *)(a2 + 80);
LABEL_11:
  v68[1] = (LONGLONG)v58;
  if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
    appended = v53;
    v13 = ppvBuffer;
  }
  *v72 = *v8;
  *v12 = v13[6];
  if ( TxfFindRecordInCancelList((CLFS_LSN *)a2, &plsn2) )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x40) == 0 || !*((_DWORD *)ppvBuffer + 17) )
      goto LABEL_26;
    rgcbReservation = *((unsigned int *)ppvBuffer + 17);
    pcbAlignReservation = 0LL;
    NtfsPurgeFileRecordCache(a1);
    *v58 |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, &rgcbReservation, &pcbAlignReservation);
    *v58 &= ~0x200u;
    if ( appended < 0 )
    {
      if ( TxfRmInForcedRecovery(v6) )
        appended = TxfHandleRecoveryError(a1, v6, 0x8000u, appended, a2);
      if ( appended < 0 )
      {
        v42 = 3224817;
        goto LABEL_126;
      }
    }
    rgcbReservation = -rgcbReservation;
    NtfsPurgeFileRecordCache(a1);
    *v58 |= 0x200u;
    appended = ClfsReserveAndAppendLog(*(PVOID *)(v6 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
    v53 = appended;
    *v58 &= ~0x200u;
    if ( appended >= 0 )
      goto LABEL_168;
    if ( TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError(a1, v6, 0x10000u, appended, a2);
      v53 = appended;
    }
    if ( appended >= 0 )
    {
LABEL_168:
      *(_QWORD *)(a2 + 272) -= *((unsigned int *)ppvBuffer + 17);
      *(_QWORD *)(a2 + 280) -= pcbAlignReservation;
      --*(_DWORD *)(a2 + 288);
      goto LABEL_26;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x40) == 0 )
    {
      v42 = 3224876;
      goto LABEL_126;
    }
    plsnUsera = 40;
    goto LABEL_123;
  }
  Handle = 0LL;
  v60 = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x10u);
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    v47 = ppvBuffer;
    if ( !*((_DWORD *)ppvBuffer + 17) )
      goto LABEL_175;
    v68[0] = *((unsigned int *)ppvBuffer + 17);
    v66 = 0LL;
    NtfsPurgeFileRecordCache(a1);
    v48 = v58;
    *v58 |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, v68, &v66);
    *v48 &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
      appended = TxfHandleRecoveryError(a1, v6, 0x8000u, appended, a2);
    if ( appended >= 0 )
    {
      v47 = ppvBuffer;
      *(_QWORD *)(a2 + 272) += *((unsigned int *)ppvBuffer + 17);
      *(_QWORD *)(a2 + 280) += v66;
      ++*(_DWORD *)(a2 + 288);
LABEL_175:
      TxfGetRequiredAbortReservation(v47, &v64);
      if ( v64 )
        TxfReserveSpaceForAbortPriv(a1, v6, a2, v64);
      goto LABEL_15;
    }
    v42 = 3224947;
LABEL_126:
    TxfHardErrorFcn(a1, v6, appended, v42);
    return (unsigned int)appended;
  }
LABEL_15:
  v15 = -1073741608;
  v53 = -1073741608;
  while ( v15 != -1072103376 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) = *v58 | 0x200;
    if ( Handle )
    {
      ZwClose(Handle);
      Handle = 0LL;
    }
    if ( v60 )
    {
      ZwClose(v60);
      v60 = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (*(_DWORD *)(a2 + 16) & 0x4000000) != 0 )
      TxfCloseHandlesForTransaction(a1, a2, 0LL);
    if ( v15 != -1073741608 )
      break;
    NtfsPreRequestProcessingExtend(a1, 3221225688LL);
    v15 = 0;
    v53 = 0;
    v18 = (int)ppvBuffer;
    v19 = *((_DWORD *)ppvBuffer + 1);
    if ( v19 <= 10 )
    {
      if ( v19 == 10 )
      {
        TxfUndoModifySecurityFile(a1, (const CLFS_LSN *)a2, (__int64)ppvBuffer, &plsn2, 0LL, 1);
        goto LABEL_78;
      }
      v27 = v19 - 1;
      if ( !v27 )
      {
        TxfUndoCreateNewFile(
          a1,
          a2,
          (__int64)ppvBuffer,
          &plsn2,
          0LL,
          (int)plsnUndoNext,
          (__int64)&Handle,
          (__int64)&v60);
        goto LABEL_78;
      }
      v28 = v27 - 1;
      if ( !v28 )
        goto LABEL_64;
      v29 = v28 - 1;
      if ( !v29 )
      {
        TxfUndoDeleteFile(a1, a2, (__int64)ppvBuffer, &plsn2, 0LL, (__int64)&Handle, (__int64)&v60);
        goto LABEL_78;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
        LOBYTE(v18) = 1;
        TxfRedoUndoFileRename(a1, a2, v18, (_DWORD)ppvBuffer, (__int64)&plsn2, 0LL, (__int64)&Handle, (__int64)&v60);
        goto LABEL_78;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
LABEL_64:
        TxfUndoAddFileName(
          a1,
          (const CLFS_LSN *)a2,
          (__int64)ppvBuffer,
          &plsn2,
          0LL,
          (int)plsnUndoNext,
          (__int64)&Handle,
          (__int64)&v60);
        goto LABEL_78;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        LODWORD(plsnUser) = 0;
        TxfCLRAndUndoWriteFile(a1, a2, (__int64)ppvBuffer, &plsn2, plsnUser);
        goto LABEL_78;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        TxfRedoUndoFcbInfoUpdateFile(a1, (const CLFS_LSN *)a2, ppvBuffer, &plsn2);
        goto LABEL_78;
      }
      v34 = v33 - 1;
      if ( !v34 )
      {
        TxfUndoTempBitChangeFile(a1, a2, (__int64)ppvBuffer);
        goto LABEL_78;
      }
      if ( v34 == 1 )
      {
        plsnUndoNext = &plsn2;
        plsnUser = (PCLFS_LSN)*((_QWORD *)ppvBuffer + 14);
        TxfTransSetAttrSizes(a1, a2, ppvBuffer, *((_QWORD *)ppvBuffer + 15));
        goto LABEL_78;
      }
LABEL_45:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x3136E0u);
      v15 = -1072103376;
      v53 = -1072103376;
      goto LABEL_78;
    }
    v20 = v19 - 11;
    if ( !v20 )
    {
      TxfUndoAddTxfFileId(a1, a2, (__int64)ppvBuffer, &plsn2, 0LL, (__int64)&Handle);
      goto LABEL_78;
    }
    v21 = v20 - 2;
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( !v22 )
      {
        TxfUndoCreateBackupFile(a1, (const CLFS_LSN *)a2, (__int64)ppvBuffer, 1, (__int64)&Handle);
        goto LABEL_78;
      }
      v23 = v22 - 1;
      if ( !v23 )
      {
        TxfUndoMoveAttr(a1, (const CLFS_LSN *)a2, (__int64)ppvBuffer, &plsn2, 0LL, 1);
        goto LABEL_78;
      }
      v24 = v23 - 2;
      if ( !v24 )
      {
        TxfUndoCreateAttr(a1, a2, (int *)ppvBuffer, 1, &plsn2, 0LL);
        goto LABEL_78;
      }
      v25 = v24 - 1;
      if ( !v25 )
      {
        TxfUndoRenameStream(a1, (CLFS_LSN *)a2, (__int64)ppvBuffer, &plsn2, 0LL, 1);
        goto LABEL_78;
      }
      v26 = v25 - 1;
      if ( v26 && v26 != 5 )
        goto LABEL_45;
    }
    else if ( !ClfsLsnGreater((const CLFS_LSN *)ppvBuffer + 10, (const CLFS_LSN *)(a2 + 48)) )
    {
      v35 = (CLFS_LSN *)ExAllocateFromLookasideListEx(&TxfTransCancelListLookasideList);
      v36 = (CLFS_LSN **)(a2 + 88);
      v37 = *(_QWORD *)(a2 + 88);
      if ( v37 == a2 + 88 )
        *(CLFS_LSN *)(a2 + 72) = plsn2;
      if ( *(CLFS_LSN ***)(v37 + 8) != v36 )
        __fastfail(3u);
      v35->ullOffset = v37;
      v35[1].ullOffset = (ULONGLONG)v36;
      *(_QWORD *)(v37 + 8) = v35;
      *v36 = v35;
      v35[3] = plsn2;
      v35[2] = *(CLFS_LSN *)((char *)ppvBuffer + 80);
    }
LABEL_78:
    NtfsCleanupIrpContext(a1, 0);
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFEF);
  *(_DWORD *)(a1 + 12) &= ~0x100u;
  appended = v53;
  if ( (v53 & 0x80000000) != 0 && TxfRmInForcedRecovery(v6) )
  {
    appended = TxfHandleRecoveryError(a1, v6, 0x4000u, v53, (__int64)ppvBuffer);
    v53 = appended;
  }
  v16 = *(_QWORD *)(v69 + 336);
  if ( appended < 0 )
  {
    if ( v16 )
      TxfMarkTempTxLockAsDoomed(*(_QWORD *)(v69 + 336));
    v49 = *(_QWORD *)(a2 + 344);
    if ( v49 )
      TxfMarkTempTxLockAsDoomed(v49);
    if ( v73 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 592), 0xFFFFFFFF) == 1 )
        KeSetEvent((PRKEVENT)(*(_QWORD *)(v6 + 24) + 424LL), 0, 0);
      appended = v53;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
    {
      *(_QWORD *)(a2 + 48) = ullOffset;
      TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 123);
    }
    else
    {
      TxfHardErrorFcn(a1, v6, appended, 0x31377Fu);
    }
    v45 = v53;
    if ( !NtfsStatusDebugFlags
      || v53 >= 0xFFFFFFED
      || v53 == -1073741802
      || v53 == -1073741807
      || v53 + 2147483643 <= 1
      || v53 == -1073741608 )
    {
      return v45;
    }
    v46 = 3225478;
    goto LABEL_145;
  }
  if ( v16 )
    TxfReleaseTempTxLock((PVOID *)(v69 + 336));
  if ( *(_QWORD *)(a2 + 344) )
    TxfReleaseTempTxLock((PVOID *)(a2 + 344));
  if ( (*(_BYTE *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    TxfGetRequiredAbortReservation(ppvBuffer, &v64);
    if ( v64 )
      TxfReleaseSpaceForAbortPriv(v6, a2, v64);
  }
LABEL_26:
  if ( v73 )
  {
    v40 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 592), 0xFFFFFFFF);
    v41 = (struct _KEVENT *)(*(_QWORD *)(v70 + 24) + 424LL);
    if ( v40 == 1 )
      KeSetEvent(v41, 0, 0);
    else
      KeWaitForSingleObject(v41, Executive, 0, 0, 0LL);
    appended = v53;
  }
  *(_QWORD *)(a2 + 296) = CLFS_LSN_NULL_EXT;
  ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
  return (unsigned int)appended;
}
