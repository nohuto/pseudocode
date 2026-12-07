/*
 * XREFs of TxfTransWriteLogArray
 * Callers:
 *     NtfsSetBasicInfo
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfCLRAndUndoWriteFile
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfDeleteFile
 *     TxfDoSetShortNameWork
 *     TxfDoWriteFileLogging
 *     TxfLogCurrentAttrSizesUndo
 *     TxfLogFcbInfoRecord
 *     TxfLogModifySecurityRecord
 *     TxfLogRedoZeroData
 *     TxfNewFileCreate
 *     TxfProcessCancelList
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfSatisfyFlushForTopsRange
 *     TxfSetAttrSize
 *     TxfSetShortNameInfo
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransSetAttrSizes
 *     TxfTransSwitchLoggingMode
 *     TxfUndoCreateAttr
 *     TxfUndoRenameStream
 *     TxfWriteAddTxfFileIdLogRecord
 *     TxfWriteAttributeLogRecord
 *     TxfWriteBackupFileLogRecord
 *     TxfWriteMoveAttrLogRecord
 *     TxfWriteTxfUsnLogRecord
 * Callees:
 *     __security_check_cookie
 *     LfsQueryLastLsn
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateU0sdpjpj_EtwWriteTransfer
 *     NtfsAddStructToRollbackList
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfGetRequiredAbortReservation
 *     TxfHardErrorFcn
 *     TxfQueueDelayedRmWorkItem
 *     TxfReleaseSpaceForAbortPriv
 *     TxfReserveSpaceForAbortPriv
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfUpdateHighestFlushedLsn
 */

ULONGLONG __fastcall TxfTransWriteLogArray(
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
  __int64 Buffer; // r15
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
  ULONGLONG Internal; // rax
  char v27; // dl
  _OWORD *v28; // rcx
  NTSTATUS *v29; // r15
  int v30; // r9d
  unsigned int v31; // r10d
  __int64 v32; // rbx
  __int64 v33; // rax
  signed __int64 v34; // rdx
  ULONG v35; // r12d
  _DWORD *v36; // rax
  __int64 v37; // rcx
  _QWORD *v38; // rax
  _QWORD *v39; // rcx
  __int64 v40; // rdx
  __int64 v42; // rbx
  LPCGUID ActivityIdThread; // rax
  __int64 v44; // r9
  __int64 v45; // rcx
  PCLFS_LSN plsnPrevious; // [rsp+20h] [rbp-118h]
  char v47; // [rsp+50h] [rbp-E8h]
  char v48; // [rsp+51h] [rbp-E7h]
  char v49; // [rsp+52h] [rbp-E6h]
  char v50; // [rsp+53h] [rbp-E5h]
  char v51; // [rsp+54h] [rbp-E4h]
  char v52; // [rsp+55h] [rbp-E3h]
  char v53; // [rsp+56h] [rbp-E2h]
  unsigned __int32 Status; // [rsp+58h] [rbp-E0h]
  CLFS_LSN plsn1; // [rsp+78h] [rbp-C0h] BYREF
  PVOID Entry; // [rsp+80h] [rbp-B8h]
  ULONG cWriteEntries; // [rsp+88h] [rbp-B0h]
  int v59; // [rsp+8Ch] [rbp-ACh]
  __int64 v60[2]; // [rsp+90h] [rbp-A8h] BYREF
  unsigned int v61; // [rsp+A0h] [rbp-98h]
  PIRP v62; // [rsp+A8h] [rbp-90h]
  LONGLONG v63; // [rsp+B0h] [rbp-88h] BYREF
  LONGLONG pcbAlignReservation[2]; // [rsp+B8h] [rbp-80h] BYREF
  PCLFS_WRITE_ENTRY rgWriteEntries; // [rsp+C8h] [rbp-70h]
  LONGLONG rgcbReservation[2]; // [rsp+D0h] [rbp-68h] BYREF
  __int128 v67; // [rsp+E0h] [rbp-58h]
  __int64 v68; // [rsp+F0h] [rbp-48h]

  cWriteEntries = a3;
  rgWriteEntries = a2;
  pcbAlignReservation[1] = a1;
  Entry = 0LL;
  plsn1.Internal = CLFS_LSN_NULL_EXT;
  v11 = 0;
  v47 = 0;
  v48 = 0;
  v62 = 0LL;
  v12 = *(_QWORD *)(a1 + 208);
  v60[1] = v12;
  v52 = 0;
  v53 = 0;
  *(_OWORD *)rgcbReservation = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v59 = -1;
  v63 = 0LL;
  pcbAlignReservation[0] = 0LL;
  v60[0] = 0LL;
  v50 = 0;
  Buffer = (__int64)a2->Buffer;
  if ( a9 )
  {
    *a9 = 0;
  }
  while ( 1 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      KeWaitForSingleObject(*(PVOID *)(v12 + 184), Executive, 0, 0, 0LL);
      v11 = 1;
      v47 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v49 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) != 0 || !ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      break;
    }
    if ( v11 )
    {
      goto LABEL_7;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  if ( v11 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
    v47 = 0;
  }
LABEL_7:
  *(_QWORD *)(Buffer + 24) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v12 + 16) + 232LL));
  *(_OWORD *)(Buffer + 32) = *(_OWORD *)(a1 + 256);
  ByteLength = a2->ByteLength;
  *(_DWORD *)(Buffer + 64) = ByteLength;
  v15 = 1;
  v16 = cWriteEntries;
  while ( 1 )
  {
    v61 = v15;
    if ( v15 >= v16 )
    {
      break;
    }
    ByteLength += a2[v15].ByteLength;
    *(_DWORD *)(Buffer + 64) = ByteLength;
    ++v15;
  }
  *(_WORD *)(Buffer + 72) = (8 * (*(_DWORD *)(a1 + 16) & 1)) | ((*(_DWORD *)(a1 + 16) & 0x9000000) != 0) | HIBYTE(*(_DWORD *)(a1 + 16)) & 6 | (*(_DWORD *)(a1 + 16) >> 14) & 0x10;
  *(_QWORD *)(Buffer + 48) = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(Buffer + 56) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  *(_WORD *)(Buffer + 74) &= 8u;
  v17 = *(_QWORD *)(a1 + 320);
  if ( v17 != a1 + 320
    && !ClfsLsnGreater((const CLFS_LSN *)(a1 + 48), (const CLFS_LSN *)(v17 - 24))
    && (*(_BYTE *)Buffer & 2) != 0 )
  {
    *(_WORD *)(Buffer + 74) |= 1u;
  }
  if ( (*(_BYTE *)Buffer & 1) != 0 && (*(_DWORD *)(a1 + 16) & 0x808) == 0x800 )
  {
    *(_WORD *)(Buffer + 74) |= 2u;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFF7FF);
  }
  if ( (*(_BYTE *)(a1 + 16) & 8) != 0 && (*(_WORD *)Buffer & 0x40) != 0 )
  {
    *(_WORD *)(Buffer + 74) |= 4u;
  }
  v18 = a6;
  if ( a6 || a7 )
  {
    Entry = ExAllocateFromLookasideListEx(&TxfCancelLsnLookasideList);
    v18 = a6;
  }
  if ( a8 )
  {
    rgcbReservation[0] = a8;
    v59 = 0;
    cReserveRecords = 1;
    *(_DWORD *)(Buffer + 68) = a8;
  }
  else
  {
    *(_DWORD *)(Buffer + 68) = 0;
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
    v52 = 1;
    rgcbReservation[cReserveRecords++] = 112LL;
  }
  if ( v18 )
  {
    rgcbReservation[cReserveRecords++] = 88LL;
  }
  if ( (*(_BYTE *)Buffer & 2) != 0 )
  {
    TxfGetRequiredAbortReservation(Buffer, v60);
    v32 = v60[0];
    if ( v60[0] )
    {
      if ( v30 )
      {
        v33 = NtfsAddStructToRollbackList(a5, 1829LL, a1, v31);
        *(_QWORD *)(v33 + 32) += v32;
        *(_DWORD *)(v33 + 4) |= 1u;
        TxfReserveSpaceForAbortPriv((_LIST_ENTRY *)a5, *(_QWORD *)(a1 + 208), a1, v32);
      }
      else
      {
        TxfReserveSpaceForAbortPriv((_LIST_ENTRY *)a5, v12, a1, v60[0]);
        v50 = 1;
      }
    }
  }
  v51 = 0;
  if ( a5 || (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v62 = TopLevelIrp;
    IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL);
    HIDWORD(TopLevelIrp->ThreadListEntry.Flink[26].Blink) |= 0x80u;
    v51 = 1;
  }
  if ( (*(_WORD *)Buffer & 0xC) != 0 || (*(_WORD *)Buffer & 0x10) != 0 )
  {
    KeWaitForSingleObject(*(PVOID *)(v12 + 544), Executive, 0, 0, 0LL);
    v48 = 1;
    *(_QWORD *)(Buffer + 80) = *(_QWORD *)(v12 + 536);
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
  {
    *(_DWORD *)(a5 + 4) &= ~0x200u;
  }
  if ( appended < 0
    && (a4 & 4) != 0
    && ((*(_BYTE *)(a1 + 16) & 1) != 0 && (*(_WORD *)Buffer & 0x10) != 0
     || appended != STATUS_INSUFFICIENT_RESOURCES && appended != STATUS_NO_MEMORY) )
  {
    TxfHardErrorFcn(a5, v12, appended, 0x313006u);
  }
  if ( v48 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 544), 0);
  }
  if ( v51 )
  {
    HIDWORD(v62->ThreadListEntry.Flink[26].Blink) &= ~0x80u;
  }
  if ( appended >= 0 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v12 + 472));
    v23 = (volatile signed __int64 *)(v12 + 464);
    if ( ClfsLsnGreater(&plsn1, (const CLFS_LSN *)(v12 + 464)) )
    {
      do
      {
        v34 = _InterlockedCompareExchange64(v23, NtfsLarge0.QuadPart, NtfsLarge0.QuadPart);
      }
      while ( v34 != _InterlockedCompareExchange64(v23, plsn1.Internal, v34) );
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
    {
      TxfUpdateHighestFlushedLsn(v12, &plsn1);
    }
    if ( v52 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v12 + 504), 1u);
    }
    v25 = v59;
    if ( v59 >= 0 )
    {
      ++*(_DWORD *)(a1 + 288);
      *(_QWORD *)(a1 + 280) += rgcbReservation[v25];
      *(_QWORD *)(a1 + 272) += a8;
    }
    v50 = 0;
    if ( (*(_BYTE *)(a1 + 16) & 0x20) == 0 && (*(_WORD *)Buffer & 0x40) != 0 )
    {
      v63 = *(unsigned int *)(Buffer + 64);
      if ( a5 )
      {
        NtfsPurgeFileRecordCache(a5);
        *(_DWORD *)(a5 + 4) |= 0x200u;
      }
      appended = ClfsAlignReservedLog(*(PVOID *)(v12 + 512), 1u, &v63, pcbAlignReservation);
      Status = appended;
      if ( a5 )
      {
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      }
      if ( appended < 0 )
      {
        if ( appended != STATUS_INSUFFICIENT_RESOURCES && appended != STATUS_NO_MEMORY )
        {
          TxfHardErrorFcn(a5, v12, appended, 0x3130ECu);
        }
        goto LABEL_64;
      }
      *(_QWORD *)(a1 + 272) -= *(unsigned int *)(Buffer + 64);
      *(_QWORD *)(a1 + 280) -= pcbAlignReservation[0];
      --*(_DWORD *)(a1 + 288);
    }
    Internal = plsn1.Internal;
    *(CLFS_LSN *)(a1 + 40) = plsn1;
    if ( (*(_BYTE *)Buffer & 2) != 0 )
    {
      if ( *(_DWORD *)(Buffer + 4) == 13 )
      {
        *(_QWORD *)(a1 + 72) = Internal;
      }
      if ( (*(_BYTE *)Buffer & 2) != 0 )
      {
        *(_QWORD *)(a1 + 48) = Internal;
      }
    }
    if ( (*(_BYTE *)Buffer & 1) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x400000u);
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x4000000) == 0 && ClfsLsnNull((const CLFS_LSN *)(a1 + 32)) )
    {
      *(CLFS_LSN *)(a1 + 32) = plsn1;
      v38 = (_QWORD *)(a1 + 120);
      v39 = (_QWORD *)(v12 + 168);
      v40 = *(_QWORD *)(v12 + 168);
      if ( *(_QWORD *)(v40 + 8) != v12 + 168 )
      {
        __fastfail(3u);
      }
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
      {
        *(_DWORD *)(a5 + 4) &= ~0x200u;
      }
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
    {
      *(CLFS_LSN *)(a1 + 296) = plsn1;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    v49 = 0;
    if ( v47 )
    {
      KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
      v47 = 0;
    }
    if ( a6 || a7 )
    {
      v27 = (a6 != 0 ? 2 : 0) | 1;
      if ( !a7 )
      {
        v27 = a6 != 0 ? 2 : 0;
      }
      v28 = Entry;
      *(_OWORD *)Entry = 0LL;
      v28[1] = 0LL;
      *(CLFS_LSN *)v28 = plsn1;
      *((_QWORD *)v28 + 1) = a1;
      *((_WORD *)v28 + 14) = *(_WORD *)Buffer;
      *((_DWORD *)v28 + 6) = *(_DWORD *)(Buffer + 4);
      *((_BYTE *)v28 + 30) = v27;
      *((_QWORD *)v28 + 2) = *(_QWORD *)(a5 + 408);
      *(_QWORD *)(a5 + 408) = v28;
      if ( (v27 & 1) != 0 )
      {
        *(_DWORD *)(a5 + 428) |= 0x400u;
      }
      Entry = 0LL;
    }
    goto LABEL_64;
  }
  if ( appended != STATUS_LOG_FULL )
  {
    if ( appended == STATUS_LOG_STATE_INVALID )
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
    appended = STATUS_RM_NOT_ACTIVE;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x313038u);
    }
    Status = -1072103419;
    goto LABEL_64;
  }
  v53 = 1;
  v29 = a9;
  if ( a9 )
  {
    appended = -30;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFE2, 0x31306Du);
    }
    Status = -30;
  }
  else
  {
    if ( a5 && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a1 + 208) + 132LL), 4, 4) == 2 )
    {
      v36 = TxfSearchAddTxfFcbCleanupList(*(_QWORD *)(a5 + 136), 0LL, 5, 0, 1);
      v36[4] |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a5 + 136) + 428LL) |= 0x20u;
      v37 = *(_QWORD *)(a1 + 208);
      *((_QWORD *)v36 + 4) = v37;
      _InterlockedAdd((volatile signed __int32 *)(v37 + 64), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)v36 + 4) + 48LL), 1u);
    }
    appended = STATUS_CANT_WAIT;
    Status = -1073741608;
  }
LABEL_142:
  if ( Entry )
  {
    ExFreeToLookasideListEx(&TxfCancelLsnLookasideList, Entry);
  }
  if ( v49 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  }
  if ( v47 )
  {
    KeReleaseMutex(*(PRKMUTEX *)(v12 + 184), 0);
  }
  if ( v50 )
  {
    TxfReleaseSpaceForAbortPriv(v12, a1, v60[0]);
  }
  if ( !v53 )
  {
LABEL_151:
    if ( appended >= 0 )
    {
      return plsn1.Internal;
    }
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
      if ( (_InterlockedOr((volatile signed __int32 *)(v12 + 136), 1u) & 1) == 0 )
      {
        v42 = *(_QWORD *)(v12 + 24);
        ActivityIdThread = IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          v45 = v42 + 1160;
          *(GUID *)(v42 + 1160) = *ActivityIdThread;
        }
        else
        {
          v45 = 0LL;
        }
        *(_QWORD *)(v42 + 1152) = v45;
        if ( (Microsoft_Windows_NtfsEnableBits & 0x200000) != 0 )
        {
          LODWORD(plsnPrevious) = 10;
          McTemplateK0pq_EtwWriteTransfer(
            v45,
            &WORKITEM_QUEUE,
            *(const GUID **)(*(_QWORD *)(v12 + 24) + 1152LL),
            v44,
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
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC01A001D, 0x313219u);
  }
  appended = STATUS_LOG_FULL;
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
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a5, Status, 0x31325Au);
    }
    ExRaiseStatus(Status);
  }
  *v29 = appended;
  return plsn1.Internal;
}
