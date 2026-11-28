/*
 * XREFs of TxfTransWriteLogArray @ 0x1401D8DDC
 * Callers:
 *     TxfProcessCancelList @ 0x14000EED0 (TxfProcessCancelList.c)
 *     TxfLogCurrentAttrSizesUndo @ 0x140035A4C (TxfLogCurrentAttrSizesUndo.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1400396FC (TxfWriteTxfUsnLogRecord.c)
 *     TxfLogRedoZeroData @ 0x140104ED4 (TxfLogRedoZeroData.c)
 *     TxfSetShortNameInfo @ 0x140105EA4 (TxfSetShortNameInfo.c)
 *     TxfSatisfyFlushForTopsRange @ 0x140111504 (TxfSatisfyFlushForTopsRange.c)
 *     TxfCLRAndUndoWriteFile @ 0x140112CC8 (TxfCLRAndUndoWriteFile.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfTransSwitchLoggingMode @ 0x14011CEF0 (TxfTransSwitchLoggingMode.c)
 *     TxfDeleteFile @ 0x14019C988 (TxfDeleteFile.c)
 *     NtfsSetBasicInfo @ 0x1401A3730 (NtfsSetBasicInfo.c)
 *     TxfWriteAddTxfFileIdLogRecord @ 0x1401D9C7C (TxfWriteAddTxfFileIdLogRecord.c)
 *     TxfLogModifySecurityRecord @ 0x1401DA18C (TxfLogModifySecurityRecord.c)
 *     TxfLogFcbInfoRecord @ 0x1401DAADC (TxfLogFcbInfoRecord.c)
 *     TxfAddLinkForRename @ 0x1401DAC90 (TxfAddLinkForRename.c)
 *     TxfAddHardLink @ 0x1401DB5DC (TxfAddHardLink.c)
 *     TxfNewFileCreate @ 0x1401DB9AC (TxfNewFileCreate.c)
 *     TxfWriteMoveAttrLogRecord @ 0x1401DC740 (TxfWriteMoveAttrLogRecord.c)
 *     TxfWriteBackupFileLogRecord @ 0x1401DDA40 (TxfWriteBackupFileLogRecord.c)
 *     TxfTransMgrPrepareCommit @ 0x1401E97F4 (TxfTransMgrPrepareCommit.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1401EE88C (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1F20 (TxfUndoCreateAttr.c)
 *     TxfWriteAttributeLogRecord @ 0x140257368 (TxfWriteAttributeLogRecord.c)
 *     TxfTransMgrAbort @ 0x14026216C (TxfTransMgrAbort.c)
 *     TxfComputeTargetLsnsForCheckpoint @ 0x14027A710 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfRedoUndoFileRename @ 0x14027E198 (TxfRedoUndoFileRename.c)
 *     TxfDoWriteFileLogging @ 0x14028B634 (TxfDoWriteFileLogging.c)
 *     TxfSetAttrSize @ 0x140290468 (TxfSetAttrSize.c)
 *     TxfTransSetAttrSizes @ 0x1402A1420 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     TxfQueueDelayedRmWorkItem @ 0x140043048 (TxfQueueDelayedRmWorkItem.c)
 *     TxfUpdateHighestFlushedLsn @ 0x1400541C4 (TxfUpdateHighestFlushedLsn.c)
 *     McTemplateU0sdpjpj_EtwWriteTransfer @ 0x1400550B8 (McTemplateU0sdpjpj_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsAddStructToRollbackList @ 0x14015C4E0 (NtfsAddStructToRollbackList.c)
 *     LfsQueryLastLsn @ 0x1401D83C0 (LfsQueryLastLsn.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1401DC3A4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfGetRequiredAbortReservation @ 0x140265BE0 (TxfGetRequiredAbortReservation.c)
 *     TxfReleaseSpaceForAbortPriv @ 0x140265C3C (TxfReleaseSpaceForAbortPriv.c)
 *     TxfReserveSpaceForAbortPriv @ 0x140275FB0 (TxfReserveSpaceForAbortPriv.c)
 */

CLFS_LSN __fastcall TxfTransWriteLogArray(
        LONGLONG a1,
        CLFS_WRITE_ENTRY *a2,
        ULONG a3,
        ULONG a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        NTSTATUS *a9)
{
  char v11; // bl
  __int64 v12; // rdi
  _QWORD *Buffer; // r15
  ULONG ByteLength; // r8d
  unsigned int v15; // edx
  ULONG v16; // r9d
  __int64 v17; // rdx
  int v18; // r9d
  ULONG cReserveRecords; // r12d
  int v20; // ecx
  PIRP TopLevelIrp; // rbx
  NTSTATUS appended; // ebx
  volatile signed __int64 *v23; // rbx
  unsigned int v24; // ecx
  __int64 v25; // rcx
  CLFS_LSN v26; // rax
  char v27; // dl
  _OWORD *v28; // rcx
  NTSTATUS *v29; // r15
  int v30; // r9d
  int v31; // r10d
  __int64 v32; // rbx
  _WORD *v33; // rax
  signed __int64 v34; // rdx
  ULONG v35; // r12d
  __int64 v36; // rax
  __int64 v37; // rcx
  _QWORD *v38; // rax
  _QWORD *v39; // rcx
  __int64 v40; // rdx
  __int64 v42; // rcx
  __int64 v43; // rbx
  _OWORD *ActivityIdThread; // rax
  __int64 v45; // r9
  __int64 v46; // rcx
  PCLFS_LSN plsnPrevious; // [rsp+20h] [rbp-118h]
  char v48; // [rsp+50h] [rbp-E8h]
  char v49; // [rsp+51h] [rbp-E7h]
  char v50; // [rsp+52h] [rbp-E6h]
  char v51; // [rsp+53h] [rbp-E5h]
  char v52; // [rsp+54h] [rbp-E4h]
  char v53; // [rsp+55h] [rbp-E3h]
  char v54; // [rsp+56h] [rbp-E2h]
  unsigned __int32 Status; // [rsp+58h] [rbp-E0h]
  CLFS_LSN plsn1; // [rsp+78h] [rbp-C0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-B8h]
  ULONG cWriteEntries; // [rsp+88h] [rbp-B0h]
  int v60; // [rsp+8Ch] [rbp-ACh]
  _QWORD v61[2]; // [rsp+90h] [rbp-A8h] BYREF
  unsigned int v62; // [rsp+A0h] [rbp-98h]
  PIRP v63; // [rsp+A8h] [rbp-90h]
  LONGLONG v64; // [rsp+B0h] [rbp-88h] BYREF
  LONGLONG pcbAlignReservation[2]; // [rsp+B8h] [rbp-80h] BYREF
  PCLFS_WRITE_ENTRY rgWriteEntries; // [rsp+C8h] [rbp-70h]
  LONGLONG rgcbReservation[2]; // [rsp+D0h] [rbp-68h] BYREF
  __int128 v68; // [rsp+E0h] [rbp-58h]
  __int64 v69; // [rsp+F0h] [rbp-48h]

  cWriteEntries = a3;
  rgWriteEntries = a2;
  pcbAlignReservation[1] = a1;
  Entry = 0LL;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  v11 = 0;
  v48 = 0;
  v49 = 0;
  v63 = 0LL;
  v12 = *(_QWORD *)(a1 + 208);
  v61[1] = v12;
  v53 = 0;
  v54 = 0;
  *(_OWORD *)rgcbReservation = 0LL;
  v68 = 0LL;
  v69 = 0LL;
  v60 = -1;
  v64 = 0LL;
  pcbAlignReservation[0] = 0LL;
  v61[0] = 0LL;
  v51 = 0;
  Buffer = a2->Buffer;
  if ( a9 )
    *a9 = 0;
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      KeWaitForSingleObject(*(PVOID *)(v12 + 184), Executive, 0, 0, 0LL);
      v11 = 1;
      v48 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v50 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 || !ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
      break;
    if ( v11 )
      goto LABEL_7;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  if ( v11 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
    v48 = 0;
  }
LABEL_7:
  Buffer[3] = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 232LL));
  *((_OWORD *)Buffer + 2) = *(_OWORD *)(a1 + 256);
  ByteLength = a2->ByteLength;
  *((_DWORD *)Buffer + 16) = ByteLength;
  v15 = 1;
  v16 = cWriteEntries;
  while ( 1 )
  {
    v62 = v15;
    if ( v15 >= v16 )
      break;
    ByteLength += a2[v15].ByteLength;
    *((_DWORD *)Buffer + 16) = ByteLength;
    ++v15;
  }
  *((_WORD *)Buffer + 36) = (8 * (*(_DWORD *)(a1 + 16) & 1)) | ((*(_DWORD *)(a1 + 16) & 0x9000000) != 0) | HIBYTE(*(_DWORD *)(a1 + 16)) & 6 | (*(_DWORD *)(a1 + 16) >> 14) & 0x10;
  Buffer[6] = *(_QWORD *)(a1 + 72);
  Buffer[7] = MEMORY[0xFFFFF78000000014];
  *((_WORD *)Buffer + 37) &= 8u;
  v17 = *(_QWORD *)(a1 + 320);
  if ( v17 != a1 + 320
    && !ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(v17 - 24))
    && (*(_BYTE *)Buffer & 2) != 0 )
  {
    *((_WORD *)Buffer + 37) |= 1u;
  }
  if ( (*(_BYTE *)Buffer & 1) != 0 && (*(_DWORD *)(a1 + 16) & 0x808) == 0x800 )
  {
    *((_WORD *)Buffer + 37) |= 2u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFF7FF);
  }
  if ( (*(_BYTE *)(a1 + 16) & 8) != 0 && (*(_WORD *)Buffer & 0x40) != 0 )
    *((_WORD *)Buffer + 37) |= 4u;
  v18 = a6;
  if ( a6 || a7 )
  {
    Entry = ExAllocateFromLookasideListEx(&TxfCancelLsnLookasideList);
    v18 = a6;
  }
  if ( a8 )
  {
    rgcbReservation[0] = a8;
    v60 = 0;
    cReserveRecords = 1;
    *((_DWORD *)Buffer + 17) = a8;
  }
  else
  {
    *((_DWORD *)Buffer + 17) = 0;
    cReserveRecords = 0;
  }
  v20 = *(_DWORD *)(a1 + 16);
  if ( (v20 & 0x4000040) == 0 )
  {
    rgcbReservation[cReserveRecords] = 96LL;
    v35 = cReserveRecords + 1;
    rgcbReservation[v35] = 96LL;
    cReserveRecords = v35 + 1;
  }
  if ( *(_DWORD *)(v12 + 504) < 2u && (v20 & 0x20) == 0 && (a4 & 4) == 0 )
  {
    v53 = 1;
    rgcbReservation[cReserveRecords++] = 112LL;
  }
  if ( v18 )
    rgcbReservation[cReserveRecords++] = 88LL;
  if ( (*(_BYTE *)Buffer & 2) != 0 )
  {
    TxfGetRequiredAbortReservation(Buffer, v61);
    v32 = v61[0];
    if ( v61[0] )
    {
      if ( v30 )
      {
        v33 = NtfsAddStructToRollbackList(a5, 1829, a1, v31);
        *((_QWORD *)v33 + 4) += v32;
        *((_DWORD *)v33 + 1) |= 1u;
        TxfReserveSpaceForAbortPriv(a5, *(_QWORD *)(a1 + 208), a1, v32);
      }
      else
      {
        TxfReserveSpaceForAbortPriv(a5, v12, a1, v61[0]);
        v51 = 1;
      }
    }
  }
  v52 = 0;
  if ( a5 || (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v63 = TopLevelIrp;
    IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL);
    *(_DWORD *)(*((_QWORD *)TopLevelIrp + 4) + 428LL) |= 0x80u;
    v52 = 1;
  }
  if ( (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v12 + 544), Executive, 0, 0, 0LL);
    v49 = 1;
    Buffer[10] = *(_QWORD *)(v12 + 536);
  }
  if ( a5 )
  {
    NtfsPurgeFileRecordCache(a5);
    *(_DWORD *)(a5 + 4) |= 0x200u;
  }
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(v12 + 512),
               rgWriteEntries,
               cWriteEntries,
               (PCLFS_LSN)(a1 + 48),
               (PCLFS_LSN)(a1 + 40),
               cReserveRecords,
               rgcbReservation,
               a4,
               &plsn1);
  Status = appended;
  if ( a5 )
    *(_DWORD *)(a5 + 4) &= ~0x200u;
  if ( appended < 0
    && (a4 & 4) != 0
    && ((*(_BYTE *)(a1 + 16) & 1) != 0 && (*(_WORD *)Buffer & 0x10) != 0
     || appended != -1073741670 && appended != -1073741801) )
  {
    TxfHardErrorFcn(a5, v12, appended, 0x313006u);
  }
  if ( v49 )
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 544), 0);
  if ( v52 )
    *(_DWORD *)(*((_QWORD *)v63 + 4) + 428LL) &= ~0x80u;
  if ( appended >= 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v12 + 472));
    v23 = (volatile signed __int64 *)(v12 + 464);
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v12 + 464)) )
    {
      do
        v34 = _InterlockedCompareExchange64(v23, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      while ( v34 != _InterlockedCompareExchange64(v23, plsn1.ullOffset, v34) );
    }
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v12 + 472));
    v24 = *(_DWORD *)(v12 + 484) + 1;
    *(_DWORD *)(v12 + 484) = v24;
    if ( v24 == 7000 * (v24 / 0x1B58) && (*(_DWORD *)(v12 + 136) & 0x10) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v12 + 136), 0x10u);
      TxfQueueDelayedRmWorkItem(v12);
    }
    if ( (a4 & 2) != 0 )
      TxfUpdateHighestFlushedLsn(v12, &plsn1);
    if ( v53 )
      _InterlockedAdd((volatile signed __int32 *)(v12 + 504), 1u);
    v25 = v60;
    if ( v60 >= 0 )
    {
      ++*(_DWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 280) += rgcbReservation[v25];
      *(_QWORD *)(a1 + 272) += a8;
    }
    v51 = 0;
    if ( (*(_BYTE *)(a1 + 16) & 0x20) == 0 && (*(_WORD *)Buffer & 0x40) != 0 )
    {
      v64 = *((unsigned int *)Buffer + 16);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      appended = ClfsAlignReservedLog(*(PVOID *)(v12 + 512), 1u, &v64, pcbAlignReservation);
      Status = appended;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( appended < 0 )
      {
        if ( appended != -1073741670 && appended != -1073741801 )
          TxfHardErrorFcn(a5, v12, appended, 0x3130ECu);
        goto LABEL_64;
      }
      *(_QWORD *)(a1 + 272) -= *((unsigned int *)Buffer + 16);
      *(_QWORD *)(a1 + 280) -= pcbAlignReservation[0];
      --*(_DWORD *)(a1 + 288);
    }
    v26 = plsn1;
    *(CLFS_LSN *)(a1 + 40) = plsn1;
    if ( (*(_BYTE *)Buffer & 2) != 0 )
    {
      if ( *((_DWORD *)Buffer + 1) == 13 )
        *(CLFS_LSN *)(a1 + 72) = v26;
      if ( (*(_BYTE *)Buffer & 2) != 0 )
        *(CLFS_LSN *)(a1 + 48) = v26;
    }
    if ( (*(_BYTE *)Buffer & 1) != 0 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400000u);
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      *(CLFS_LSN *)(a1 + 32) = plsn1;
      v38 = (_QWORD *)(a1 + 120);
      v39 = (_QWORD *)(v12 + 168);
      v40 = *(_QWORD *)(v12 + 168);
      if ( *(_QWORD *)(v40 + 8) != v12 + 168 )
        __fastfail(3u);
      *v38 = v40;
      *(_QWORD *)(a1 + 128) = v39;
      *(_QWORD *)(v40 + 8) = v38;
      *v39 = v38;
      _InterlockedAdd((volatile signed __int32 *)(v12 + 236), 1u);
    }
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x40u);
    if ( (*(_BYTE *)Buffer & 0x10) != 0 && *(_DWORD *)(a1 + 288) )
    {
      *(_QWORD *)(a1 + 280) = -*(_QWORD *)(a1 + 280);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      appended = ClfsFreeReservedLog(*(PVOID *)(v12 + 512), *(_DWORD *)(a1 + 288), (PLONGLONG)(a1 + 280));
      Status = appended;
      if ( a5 )
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      if ( appended < 0 )
      {
        TxfHardErrorFcn(a5, v12, appended, 0x31315Bu);
LABEL_64:
        v29 = a9;
        goto LABEL_142;
      }
      *(_DWORD *)(a1 + 288) = 0;
      *(_QWORD *)(a1 + 280) = 0LL;
      *(_QWORD *)(a1 + 272) = 0LL;
    }
    else
    {
      appended = Status;
    }
    if ( (*(_BYTE *)Buffer & 0x40) != 0 )
      *(CLFS_LSN *)(a1 + 296) = plsn1;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    v50 = 0;
    if ( v48 )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
      v48 = 0;
    }
    if ( a6 || a7 )
    {
      v27 = (a6 != 0 ? 2 : 0) | 1;
      if ( !a7 )
        v27 = a6 != 0 ? 2 : 0;
      v28 = Entry;
      *(_OWORD *)Entry = 0LL;
      v28[1] = 0LL;
      *(CLFS_LSN *)v28 = plsn1;
      *((_QWORD *)v28 + 1) = a1;
      *((_WORD *)v28 + 14) = *(_WORD *)Buffer;
      *((_DWORD *)v28 + 6) = *((_DWORD *)Buffer + 1);
      *((_BYTE *)v28 + 30) = v27;
      *((_QWORD *)v28 + 2) = *(_QWORD *)(a5 + 408);
      *(_QWORD *)(a5 + 408) = v28;
      if ( (v27 & 1) != 0 )
        *(_DWORD *)(a5 + 428) |= 0x400u;
      Entry = 0LL;
    }
    goto LABEL_64;
  }
  if ( appended != -1072037859 )
  {
    if ( appended == -1072037845 )
    {
      TxfHardErrorFcn(a5, v12, -1072037845, 0x313040u);
    }
    else if ( (!a5 || (*(_DWORD *)(a5 + 16) & 0x100000) == 0)
           && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
    {
      McTemplateU0sdpjpj_EtwWriteTransfer(
        v12 + 672,
        &txftrans_c12361,
        "TxfTransWriteLogArray",
        appended,
        v12,
        v12 + 672,
        a1,
        a1 + 256);
    }
    goto LABEL_64;
  }
  if ( (a4 & 4) != 0 )
  {
    TxfHardErrorFcn(a5, v12, -1072037859, 0x313031u);
    appended = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x313038u);
    Status = -1072103419;
    goto LABEL_64;
  }
  v54 = 1;
  v29 = a9;
  if ( a9 )
  {
    appended = -30;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE2, 0x31306Du);
    Status = -30;
  }
  else
  {
    if ( a5 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 208) + 132LL), 4, 4) == 2 )
    {
      v36 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 136), 0, 5, 0, 1);
      *(_DWORD *)(v36 + 16) |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a5 + 136) + 428LL) |= 0x20u;
      v37 = *(_QWORD *)(a1 + 208);
      *(_QWORD *)(v36 + 32) = v37;
      _InterlockedAdd((volatile signed __int32 *)(v37 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v36 + 32) + 48LL), 1u);
    }
    appended = -1073741608;
    Status = -1073741608;
  }
LABEL_142:
  if ( Entry )
    ExFreeToLookasideListEx(&TxfCancelLsnLookasideList, Entry);
  if ( v50 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  if ( v48 )
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
  if ( v51 )
    TxfReleaseSpaceForAbortPriv(v12, a1, v61[0]);
  if ( !v54 )
  {
LABEL_151:
    if ( appended >= 0 )
      return plsn1;
    goto LABEL_156;
  }
  if ( (*(_DWORD *)(v12 + 128) & 2) == 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v12 + 184), Executive, 0, 0, 0LL);
    if ( !*(_BYTE *)(v12 + 480) )
    {
      KeResetEvent((PRKEVENT)(*(_QWORD *)(v12 + 24) + 448LL));
      *(_BYTE *)(v12 + 480) = 1;
      _InterlockedOr((volatile signed __int32 *)(v12 + 136), 8u);
      _m_prefetchw((const void *)(v12 + 136));
      v42 = *(_DWORD *)(v12 + 136) | 1u;
      if ( (_InterlockedOr((volatile signed __int32 *)(v12 + 136), 1u) & 1) == 0 )
      {
        v43 = *(_QWORD *)(v12 + 24);
        ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v42);
        if ( ActivityIdThread )
        {
          v46 = v43 + 1160;
          *(_OWORD *)(v43 + 1160) = *ActivityIdThread;
        }
        else
        {
          v46 = 0LL;
        }
        *(_QWORD *)(v43 + 1152) = v46;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          LODWORD(plsnPrevious) = 10;
          McTemplateK0pq_EtwWriteTransfer(
            v46,
            (__int64)&WORKITEM_QUEUE,
            *(_QWORD *)(*(_QWORD *)(v12 + 24) + 1152LL),
            v45,
            (__int64)plsnPrevious);
        }
        _InterlockedAdd((volatile signed __int32 *)(v12 + 64), 1u);
        _InterlockedAdd((volatile signed __int32 *)(v12 + 56), 1u);
        ExQueueWorkItem((PWORK_QUEUE_ITEM)(*(_QWORD *)(v12 + 24) + 1120LL), CriticalWorkQueue);
      }
      appended = Status;
    }
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
    goto LABEL_151;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC01A001D, 0x313219u);
  appended = -1072037859;
  Status = -1072037859;
LABEL_156:
  if ( !v29 )
  {
    if ( NtfsStatusDebugFlags
      && Status < 0xFFFFFFED
      && Status != -1073741802
      && Status != -1073741807
      && Status + 2147483643 > 1
      && Status != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a5, Status, 0x31325Au);
    }
    ExRaiseStatus(Status);
  }
  *v29 = appended;
  return plsn1;
}
