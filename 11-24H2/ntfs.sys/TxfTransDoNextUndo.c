/*
 * XREFs of TxfTransDoNextUndo
 * Callers:
 *     TxfRollbackToSavepoint
 *     TxfTransMgrAbort
 *     TxfTransMgrRebuildIsolation
 * Callees:
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     ProcessSavepointListForCurrentLogRec
 *     TxfAddLogContainerForLFFInRecovery
 *     TxfCloseHandlesForTransaction
 *     TxfCLRAndUndoWriteFile
 *     TxfFindRecordInCancelList
 *     TxfGetRequiredAbortReservation
 *     TxfHandleRecoveryError
 *     TxfHardErrorFcn
 *     TxfMarkTempTxLockAsDoomed
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfReleaseSpaceForAbortPriv
 *     TxfReleaseTempTxLock
 *     TxfReserveSpaceForAbortPriv
 *     TxfRmInForcedRecovery
 *     TxfSetupForDeferredAbortPriv
 *     TxfTransSetAttrSizes
 *     TxfUndoAddFileName
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoCreateBackupFile
 *     TxfUndoCreateNewFile
 *     TxfUndoDeleteFile
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUndoTempBitChangeFile
 *     TxfValidateLogRecord
 */

__int64 __fastcall TxfTransDoNextUndo(__int64 a1, LONGLONG a2, CLFS_LSN *a3)
{
  LONGLONG v5; // rbx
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
  int v18; // ecx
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
  CLFS_LSN *v34; // rdx
  CLFS_LSN **v35; // rax
  ULONGLONG v36; // r8
  ULONGLONG Internal; // rax
  unsigned int v38; // r8d
  signed __int32 v39; // eax
  _KEVENT *v40; // rcx
  unsigned int v41; // r9d
  __int64 v42; // r8
  PCLFS_LSN v43; // r9
  unsigned int v44; // ebx
  unsigned int v45; // r8d
  PVOID v46; // rcx
  _DWORD *v47; // r13
  __int64 v48; // rcx
  PCLFS_LSN plsnUser; // [rsp+20h] [rbp-108h]
  char plsnUsera; // [rsp+20h] [rbp-108h]
  int plsnUndoNext; // [rsp+28h] [rbp-100h]
  unsigned int v52; // [rsp+50h] [rbp-D8h]
  CLS_RECORD_TYPE peRecordType[4]; // [rsp+54h] [rbp-D4h] BYREF
  PVOID ppvBuffer; // [rsp+58h] [rbp-D0h] BYREF
  CLFS_LSN plsn2; // [rsp+60h] [rbp-C8h] BYREF
  ULONG pcbBuffer; // [rsp+68h] [rbp-C0h] BYREF
  _DWORD *v57; // [rsp+70h] [rbp-B8h]
  HANDLE Handle; // [rsp+78h] [rbp-B0h] BYREF
  HANDLE v59; // [rsp+80h] [rbp-A8h] BYREF
  LONGLONG pcbAlignReservation; // [rsp+88h] [rbp-A0h] BYREF
  int v61; // [rsp+90h] [rbp-98h]
  __int64 v62; // [rsp+98h] [rbp-90h]
  unsigned __int64 v63; // [rsp+A0h] [rbp-88h] BYREF
  CLFS_LSN plsnPrevious; // [rsp+A8h] [rbp-80h] BYREF
  LONGLONG v65; // [rsp+B0h] [rbp-78h] BYREF
  CLFS_LSN v66; // [rsp+B8h] [rbp-70h] BYREF
  LONGLONG v67[2]; // [rsp+C0h] [rbp-68h] BYREF
  LONGLONG v68; // [rsp+D0h] [rbp-58h]
  __int64 v69; // [rsp+D8h] [rbp-50h]
  LONGLONG rgcbReservation; // [rsp+138h] [rbp+10h] BYREF
  PCLFS_LSN v71; // [rsp+140h] [rbp+18h]
  char v72; // [rsp+148h] [rbp+20h]

  v71 = a3;
  rgcbReservation = a2;
  v68 = a2;
  peRecordType[0] = 0;
  plsnPrevious.Internal = 0LL;
  plsn2.Internal = 0LL;
  v5 = 0LL;
  pcbAlignReservation = 0LL;
  ppvBuffer = 0LL;
  pcbBuffer = 0;
  v61 = 0;
  v6 = *(_QWORD *)(a2 + 208);
  v62 = v6;
  v69 = v6;
  v63 = 0LL;
  v72 = 0;
  if ( (*(_DWORD *)(v6 + 136) & 0x8000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x3132DDu);
    }
    return 3222863877LL;
  }
  ppvReadContext = (PVOID *)(a2 + 224);
  v8 = (CLFS_LSN *)(a2 + 48);
  if ( !*(_QWORD *)(a2 + 224) )
  {
    *(_DWORD *)(a1 + 428) |= 0x10u;
    if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 48)) )
    {
      Internal = *(_QWORD *)(a2 + 40);
    }
    else
    {
      Internal = v8->Internal;
    }
    plsn2.Internal = Internal;
    v5 = v8->Internal;
    *(CLFS_LSN *)(a2 + 64) = (CLFS_LSN)v8->Internal;
    pcbAlignReservation = v5;
    NtfsPurgeFileRecordCache(a1);
    v57 = (_DWORD *)(a1 + 4);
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
    v52 = appended;
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( appended < 0 )
    {
      if ( TxfRmInForcedRecovery(v6) )
      {
        appended = TxfHandleRecoveryError(a1, v6, 0x200u, appended, a2);
        v52 = appended;
        if ( appended == -1073741807 )
        {
          goto LABEL_81;
        }
      }
    }
    if ( appended < 0 )
    {
      if ( (*(_DWORD *)(a1 + 428) & 0x40) == 0 )
      {
        v41 = 3224394;
        goto LABEL_126;
      }
      plsnUsera = 70;
LABEL_123:
      v8->Internal = v5;
      TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", plsnUsera);
      return (unsigned int)appended;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 528));
    if ( TxfValidateLogRecord((unsigned __int16 *)ppvBuffer, pcbBuffer) )
    {
      _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvBuffer + 36) & 1) << 24);
      v42 = 2LL;
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvBuffer + 36) & 2) << 24);
      _InterlockedOr((volatile signed __int32 *)(a2 + 16), (*((_WORD *)ppvBuffer + 36) & 4) << 24);
      v12 = (_QWORD *)(a2 + 80);
      v13 = ppvBuffer;
      if ( (*(_BYTE *)ppvBuffer & 2) == 0 )
      {
        *v12 = *(_QWORD *)(a2 + 72);
        v43 = v71;
        do
        {
          v43->Internal = v8->Internal;
          --v42;
        }
        while ( v42 );
        if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
        }
        return 0LL;
      }
      *(CLFS_LSN *)(a2 + 64) = (CLFS_LSN)v8->Internal;
      *v12 = v13[6];
      goto LABEL_10;
    }
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x313354u);
    if ( !NtfsStatusDebugFlags )
    {
      return (unsigned int)appended;
    }
    v38 = 3224405;
LABEL_130:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, v38);
    return (unsigned int)appended;
  }
  v66.Internal = 0LL;
  v9 = (_DWORD *)(a1 + 4);
  v57 = (_DWORD *)(a1 + 4);
  if ( !ClfsLsnLess(v8, (const CLFS_LSN *)(a2 + 80)) )
  {
    v71->Internal = v8->Internal;
    *(_DWORD *)(a1 + 428) |= 0x10u;
    v5 = v8->Internal;
    pcbAlignReservation = v8->Internal;
    NtfsPurgeFileRecordCache(a1);
    *v9 |= 0x200u;
    v10 = ClfsReadNextLogRecord(
            *(PVOID *)(a2 + 224),
            &ppvBuffer,
            &pcbBuffer,
            peRecordType,
            v71,
            v8,
            &plsnPrevious,
            &plsn2);
    v52 = v10;
    *(_DWORD *)(a1 + 428) &= ~0x10u;
    *v9 &= ~0x200u;
    if ( v10 < 0 )
    {
      if ( TxfRmInForcedRecovery(v6) )
      {
        v10 = TxfHandleRecoveryError(a1, v6, 0x200u, v10, a2);
        v52 = v10;
        if ( v10 == -1073741807 )
        {
LABEL_81:
          v71->Internal = CLFS_LSN_NULL_EXT;
          return 0LL;
        }
      }
    }
    if ( v10 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
      {
        v8->Internal = v5;
        TxfSetupForDeferredAbortPriv(a2, v10, "TxfTransDoNextUndo", "txftrans.c", 77);
      }
      else
      {
        TxfHardErrorFcn(a1, v6, v10, 0x313451u);
      }
      v44 = v52;
      if ( !NtfsStatusDebugFlags
        || v52 >= 0xFFFFFFED
        || v52 == -1073741802
        || v52 == -1073741807
        || v52 + 2147483643 <= 1
        || v52 == -1073741608 )
      {
        return v44;
      }
      v45 = 3224660;
LABEL_145:
      NtfsStatusTraceAndDebugInternal(0LL, v44, v45);
      return v44;
    }
    if ( TxfValidateLogRecord((unsigned __int16 *)ppvBuffer, pcbBuffer) )
    {
      if ( (*(_BYTE *)ppvBuffer & 2) != 0 && ClfsLsnEqual((const CLFS_LSN *)(a2 + 64), &plsn2) )
      {
        *(CLFS_LSN *)(a2 + 64) = (CLFS_LSN)v8->Internal;
        v11 = ((*((_WORD *)ppvBuffer + 36) & 2) << 24) | ((*((_WORD *)ppvBuffer + 36) & 1) << 24);
        _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFCFFFFFF);
        _InterlockedOr((volatile signed __int32 *)(a2 + 16), v11);
        v12 = (_QWORD *)(a2 + 80);
        v57 = v9;
        v13 = ppvBuffer;
LABEL_10:
        appended = v52;
        goto LABEL_11;
      }
      appended = -1072103376;
      TxfHardErrorFcn(a1, v6, -1072103376, 0x313464u);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)appended;
      }
      v38 = 3224677;
    }
    else
    {
      appended = -1072103376;
      TxfHardErrorFcn(a1, v6, -1072103376, 0x313458u);
      if ( !NtfsStatusDebugFlags )
      {
        return (unsigned int)appended;
      }
      v38 = 3224665;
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
               &v66,
               &plsnPrevious,
               &plsn2);
  v52 = appended;
  *(_DWORD *)(a1 + 428) &= ~0x10u;
  *(_DWORD *)(a1 + 4) &= ~0x200u;
  if ( appended < 0 )
  {
    if ( TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError(a1, v6, 0x200u, appended, a2);
      v52 = appended;
      if ( appended == -1073741807 )
      {
        goto LABEL_81;
      }
    }
  }
  if ( appended < 0 )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
    {
      TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 234);
    }
    else
    {
      TxfHardErrorFcn(a1, v6, appended, 0x3133EEu);
    }
    v44 = v52;
    if ( !NtfsStatusDebugFlags
      || v52 >= 0xFFFFFFED
      || v52 == -1073741802
      || v52 == -1073741807
      || v52 + 2147483643 <= 1
      || v52 == -1073741608 )
    {
      return v44;
    }
    v45 = 3224561;
    goto LABEL_145;
  }
  if ( !TxfValidateLogRecord((unsigned __int16 *)ppvBuffer, pcbBuffer) )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x3133F6u);
    if ( !NtfsStatusDebugFlags )
    {
      return (unsigned int)appended;
    }
    v38 = 3224567;
    goto LABEL_130;
  }
  v13 = ppvBuffer;
  if ( (*(_BYTE *)ppvBuffer & 2) == 0 || *((_DWORD *)ppvBuffer + 1) != 13 )
  {
    appended = -1072103376;
    TxfHardErrorFcn(a1, v6, -1072103376, 0x313401u);
    if ( !NtfsStatusDebugFlags )
    {
      return (unsigned int)appended;
    }
    v38 = 3224578;
    goto LABEL_130;
  }
  v12 = (_QWORD *)(a2 + 80);
LABEL_11:
  v67[1] = (LONGLONG)v57;
  if ( (*(_DWORD *)(a2 + 16) & 0x9000000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x8000000u);
    appended = v52;
    v13 = ppvBuffer;
  }
  v71->Internal = v8->Internal;
  *v12 = v13[6];
  if ( TxfFindRecordInCancelList((CLFS_LSN *)a2, &plsn2) )
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x40) == 0 || !*((_DWORD *)ppvBuffer + 17) )
    {
      goto LABEL_26;
    }
    rgcbReservation = *((unsigned int *)ppvBuffer + 17);
    pcbAlignReservation = 0LL;
    NtfsPurgeFileRecordCache(a1);
    *v57 |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, &rgcbReservation, &pcbAlignReservation);
    *v57 &= ~0x200u;
    if ( appended < 0 )
    {
      if ( TxfRmInForcedRecovery(v6) )
      {
        appended = TxfHandleRecoveryError(a1, v6, 0x8000u, appended, a2);
      }
      if ( appended < 0 )
      {
        v41 = 3224817;
        goto LABEL_126;
      }
    }
    rgcbReservation = -rgcbReservation;
    NtfsPurgeFileRecordCache(a1);
    *v57 |= 0x200u;
    appended = ClfsReserveAndAppendLog(*(PVOID *)(v6 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
    v52 = appended;
    *v57 &= ~0x200u;
    if ( appended >= 0 )
    {
      goto LABEL_168;
    }
    if ( TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError(a1, v6, 0x10000u, appended, a2);
      v52 = appended;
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
      v41 = 3224876;
      goto LABEL_126;
    }
    plsnUsera = 40;
    goto LABEL_123;
  }
  Handle = 0LL;
  v59 = 0LL;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x10u);
  if ( (*(_DWORD *)(a2 + 16) & 0x1000) != 0 )
  {
    v46 = ppvBuffer;
    if ( !*((_DWORD *)ppvBuffer + 17) )
    {
      goto LABEL_175;
    }
    v67[0] = *((unsigned int *)ppvBuffer + 17);
    v65 = 0LL;
    NtfsPurgeFileRecordCache(a1);
    v47 = v57;
    *v57 |= 0x200u;
    appended = ClfsAlignReservedLog(*(PVOID *)(v6 + 512), 1u, v67, &v65);
    *v47 &= ~0x200u;
    if ( appended < 0 && TxfRmInForcedRecovery(v6) )
    {
      appended = TxfHandleRecoveryError(a1, v6, 0x8000u, appended, a2);
    }
    if ( appended >= 0 )
    {
      v46 = ppvBuffer;
      *(_QWORD *)(a2 + 272) += *((unsigned int *)ppvBuffer + 17);
      *(_QWORD *)(a2 + 280) += v65;
      ++*(_DWORD *)(a2 + 288);
LABEL_175:
      TxfGetRequiredAbortReservation((__int64)v46, &v63);
      if ( v63 )
      {
        TxfReserveSpaceForAbortPriv((_LIST_ENTRY *)a1, v6, a2, v63);
      }
      goto LABEL_15;
    }
    v41 = 3224947;
LABEL_126:
    TxfHardErrorFcn(a1, v6, appended, v41);
    return (unsigned int)appended;
  }
LABEL_15:
  v15 = -1073741608;
  v52 = -1073741608;
  while ( v15 != -1072103376 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = 0;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) = *v57 | 0x200;
    if ( Handle )
    {
      ZwClose(Handle);
      Handle = 0LL;
    }
    if ( v59 )
    {
      ZwClose(v59);
      v59 = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (*(_DWORD *)(a2 + 16) & 0x4000000) != 0 )
    {
      TxfCloseHandlesForTransaction(a1, a2, 0);
    }
    if ( v15 != -1073741608 )
    {
      break;
    }
    NtfsPreRequestProcessingExtend(a1, -1073741608);
    v15 = 0;
    v52 = 0;
    v18 = *((_DWORD *)ppvBuffer + 1);
    if ( v18 <= 10 )
    {
      if ( v18 == 10 )
      {
        TxfUndoModifySecurityFile((_LIST_ENTRY *)a1, a2, (__int64)ppvBuffer, &plsn2, 0LL, 1);
        goto LABEL_78;
      }
      v26 = v18 - 1;
      if ( !v26 )
      {
        TxfUndoCreateNewFile((_LIST_ENTRY *)a1, a2, (__int64)ppvBuffer, &plsn2, 0LL, plsnUndoNext, &Handle, &v59);
        goto LABEL_78;
      }
      v27 = v26 - 1;
      if ( !v27 )
      {
        goto LABEL_64;
      }
      v28 = v27 - 1;
      if ( !v28 )
      {
        TxfUndoDeleteFile((_LIST_ENTRY *)a1, a2, (__int64)ppvBuffer, &plsn2, 0LL, &Handle, &v59);
        goto LABEL_78;
      }
      v29 = v28 - 1;
      if ( !v29 )
      {
        TxfRedoUndoFileRename(a1, a2, 1, (__int64)ppvBuffer, &plsn2, 0LL, &Handle, &v59);
        goto LABEL_78;
      }
      v30 = v29 - 1;
      if ( !v30 )
      {
LABEL_64:
        TxfUndoAddFileName((_LIST_ENTRY *)a1, a2, (__int64)ppvBuffer, &plsn2, 0LL, plsnUndoNext, &Handle, &v59);
        goto LABEL_78;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        LODWORD(plsnUser) = 0;
        TxfCLRAndUndoWriteFile(a1, a2, (__int64)ppvBuffer, &plsn2, plsnUser);
        goto LABEL_78;
      }
      v32 = v31 - 1;
      if ( !v32 )
      {
        TxfRedoUndoFcbInfoUpdateFile(a1, a2, ppvBuffer, &plsn2);
        goto LABEL_78;
      }
      v33 = v32 - 1;
      if ( !v33 )
      {
        TxfUndoTempBitChangeFile((_LIST_ENTRY *)a1, a2, (__int64)ppvBuffer);
        goto LABEL_78;
      }
      if ( v33 == 1 )
      {
        TxfTransSetAttrSizes(
          a1,
          a2,
          (__int64)ppvBuffer,
          *((_QWORD *)ppvBuffer + 15),
          *((_QWORD *)ppvBuffer + 14),
          &plsn2,
          1);
        goto LABEL_78;
      }
LABEL_45:
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190030, 0x3136E0u);
      }
      v15 = -1072103376;
      v52 = -1072103376;
      goto LABEL_78;
    }
    v19 = v18 - 11;
    if ( !v19 )
    {
      TxfUndoAddTxfFileId(a1, a2, (__int64)ppvBuffer, &plsn2, 0LL, &Handle);
      goto LABEL_78;
    }
    v20 = v19 - 2;
    if ( v20 )
    {
      v21 = v20 - 1;
      if ( !v21 )
      {
        TxfUndoCreateBackupFile((_LIST_ENTRY *)a1, a2, (__int64)ppvBuffer, 1, &Handle);
        goto LABEL_78;
      }
      v22 = v21 - 1;
      if ( !v22 )
      {
        TxfUndoMoveAttr((_LIST_ENTRY *)a1, (const CLFS_LSN *)a2, (__int64)ppvBuffer, &plsn2, 0LL, 1);
        goto LABEL_78;
      }
      v23 = v22 - 2;
      if ( !v23 )
      {
        TxfUndoCreateAttr(a1, a2, (int *)ppvBuffer, 1, &plsn2, 0LL);
        goto LABEL_78;
      }
      v24 = v23 - 1;
      if ( !v24 )
      {
        TxfUndoRenameStream((_LIST_ENTRY *)a1, a2, (__int64)ppvBuffer, &plsn2, 0LL, 1);
        goto LABEL_78;
      }
      v25 = v24 - 1;
      if ( v25 && v25 != 5 )
      {
        goto LABEL_45;
      }
    }
    else if ( !ClfsLsnGreater((const CLFS_LSN *)ppvBuffer + 10, (const CLFS_LSN *)(a2 + 48)) )
    {
      v34 = (CLFS_LSN *)ExAllocateFromLookasideListEx(&TxfTransCancelListLookasideList);
      v35 = (CLFS_LSN **)(a2 + 88);
      v36 = *(_QWORD *)(a2 + 88);
      if ( v36 == a2 + 88 )
      {
        *(CLFS_LSN *)(a2 + 72) = plsn2;
      }
      if ( *(CLFS_LSN ***)(v36 + 8) != v35 )
      {
        __fastfail(3u);
      }
      v34->Internal = v36;
      v34[1].Internal = (ULONGLONG)v35;
      *(_QWORD *)(v36 + 8) = v34;
      *v35 = v34;
      v34[3].Internal = plsn2.Internal;
      v34[2].Internal = *(_QWORD *)((ULONGLONG)ppvBuffer + 80);
    }
LABEL_78:
    NtfsCleanupIrpContext(a1, 0);
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFEF);
  *(_DWORD *)(a1 + 12) &= ~0x100u;
  appended = v52;
  if ( (v52 & 0x80000000) != 0 && TxfRmInForcedRecovery(v6) )
  {
    appended = TxfHandleRecoveryError(a1, v6, 0x4000u, v52, (__int64)ppvBuffer);
    v52 = appended;
  }
  v16 = *(_QWORD *)(v68 + 336);
  if ( appended < 0 )
  {
    if ( v16 )
    {
      TxfMarkTempTxLockAsDoomed(*(_QWORD *)(v68 + 336));
    }
    v48 = *(_QWORD *)(a2 + 344);
    if ( v48 )
    {
      TxfMarkTempTxLockAsDoomed(v48);
    }
    if ( v72 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 592), 0xFFFFFFFF) == 1 )
      {
        KeSetEvent((PRKEVENT)(*(_QWORD *)(v6 + 24) + 424LL), 0, 0);
      }
      appended = v52;
    }
    if ( (*(_DWORD *)(a1 + 428) & 0x40) != 0 )
    {
      *(_QWORD *)(a2 + 48) = v5;
      TxfSetupForDeferredAbortPriv(a2, appended, "TxfTransDoNextUndo", "txftrans.c", 123);
    }
    else
    {
      TxfHardErrorFcn(a1, v6, appended, 0x31377Fu);
    }
    v44 = v52;
    if ( !NtfsStatusDebugFlags
      || v52 >= 0xFFFFFFED
      || v52 == -1073741802
      || v52 == -1073741807
      || v52 + 2147483643 <= 1
      || v52 == -1073741608 )
    {
      return v44;
    }
    v45 = 3225478;
    goto LABEL_145;
  }
  if ( v16 )
  {
    TxfReleaseTempTxLock((_QWORD **)(v68 + 336));
  }
  if ( *(_QWORD *)(a2 + 344) )
  {
    TxfReleaseTempTxLock((_QWORD **)(a2 + 344));
  }
  if ( (*(_BYTE *)(a1 + 428) & 0x40) != 0 && (*(_DWORD *)(a2 + 16) & 0x1000) == 0 )
  {
    TxfGetRequiredAbortReservation((__int64)ppvBuffer, &v63);
    if ( v63 )
    {
      TxfReleaseSpaceForAbortPriv(v6, a2, v63);
    }
  }
LABEL_26:
  if ( v72 )
  {
    v39 = _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 592), 0xFFFFFFFF);
    v40 = (_KEVENT *)(*(_QWORD *)(v69 + 24) + 424LL);
    if ( v39 == 1 )
    {
      KeSetEvent(v40, 0, 0);
    }
    else
    {
      KeWaitForSingleObject(v40, Executive, 0, 0, 0LL);
    }
    appended = v52;
  }
  *(_QWORD *)(a2 + 296) = CLFS_LSN_NULL_EXT;
  ProcessSavepointListForCurrentLogRec(a2);
  return (unsigned int)appended;
}
