/*
 * XREFs of TxfTransMgrPrepareCommit @ 0x1401E9714
 * Callers:
 *     TxfKtmNotification @ 0x1401E8A50 (TxfKtmNotification.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     NtfsIoCallSelf @ 0x140034FE4 (NtfsIoCallSelf.c)
 *     TxfWriteTxfUsnLogRecord @ 0x1400396FC (TxfWriteTxfUsnLogRecord.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     McTemplateU0spjd_EtwWriteTransfer @ 0x140053154 (McTemplateU0spjd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x14011571C (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     TxfTransWriteLogArray @ 0x1401D8CFC (TxfTransWriteLogArray.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1401E9430 (TxfActOnAllStreamsForTransaction.c)
 *     TxfRemoveTransactionFromList @ 0x1401E94E4 (TxfRemoveTransactionFromList.c)
 *     TxfTransFreeze @ 0x1401E9E8C (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401EB838 (TxfTransCleanupOnTransEnd.c)
 *     LfsFlushToLsn @ 0x1401F9550 (LfsFlushToLsn.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x140205FCC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x140265D70 (TxfWriteUsnRecordsAtCommit.c)
 */

__int64 __fastcall TxfTransMgrPrepareCommit(__int64 a1, int a2, __int64 a3)
{
  _BYTE *v3; // r13
  volatile signed __int32 *v6; // r14
  struct _ERESOURCE *v7; // rcx
  ULONG_PTR v9; // rax
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // r13
  int v13; // edx
  int v14; // ecx
  ULONG v15; // r9d
  __int64 v16; // r8
  __int64 v17; // rcx
  NTSTATUS appended; // eax
  int v19; // eax
  int v20; // edx
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // ecx
  NTSTATUS v26; // [rsp+50h] [rbp-3B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-3B0h]
  __int64 v28; // [rsp+60h] [rbp-3A8h] BYREF
  LONGLONG rgcbReservation; // [rsp+68h] [rbp-3A0h] BYREF
  int *v30; // [rsp+70h] [rbp-398h] BYREF
  CLFS_LSN v31; // [rsp+78h] [rbp-390h] BYREF
  CLFS_WRITE_ENTRY v32; // [rsp+80h] [rbp-388h] BYREF
  _BYTE *v33; // [rsp+90h] [rbp-378h]
  _OWORD v34[2]; // [rsp+A0h] [rbp-368h] BYREF
  __int64 v35; // [rsp+C0h] [rbp-348h]
  _QWORD v36[12]; // [rsp+D0h] [rbp-338h] BYREF
  int v37[164]; // [rsp+130h] [rbp-2D8h] BYREF

  v3 = (_BYTE *)a3;
  v33 = (_BYTE *)a3;
  v32.Buffer = (PVOID)a1;
  v28 = a3;
  memset(v34, 0, sizeof(v34));
  v35 = 0LL;
  v26 = 0;
  memset(v36, 0, sizeof(v36));
  v31.ullOffset = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
  v6 = (volatile signed __int32 *)(a1 + 16);
  rgcbReservation = a1 + 16;
  v7 = (struct _ERESOURCE *)(*(_QWORD *)(a1 + 24) + 80LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    ExReleaseResourceLite(v7);
    v30 = v37;
    memset(v37, 0, 0x288uLL);
    if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v30) )
      *((_WORD *)v30 + 1) = 648;
    v27 = a1 + 208;
    NtfsSetIrpContextVcb((__int64)v37, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
    v9 = NtfsInitializeTopLevelIrp((__int64)v34, 3, *(__int64 *)&v37[24]);
    NtfsUpdateIrpContextWithTopLevel((__int64)v37, v9);
    v37[3] |= 0x10001u;
    v10 = v37[107] | 0x100000;
    v37[107] |= 0x100000u;
    if ( (*v6 & 0x20) == 0 )
      v37[107] = v10 | 0x40;
    TxfTransFreeze(a1, 1LL);
    _InterlockedOr(v6, 0x8000u);
    v11 = *v6 & 0x40;
    *v3 = v11 == 0;
    if ( !a2 && v11 && (*v6 & 4) != 0 && *(_QWORD *)(a1 + 232) && !(unsigned __int8)TmIsKTMCommitCoordinator() )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190012, 0x311B29u);
      v26 = -1072103406;
    }
    if ( *v3 )
    {
      a2 = 1;
    }
    else if ( v26 >= 0 && (*v6 & 1) == 0 )
    {
      v12 = *(_QWORD *)v27;
      v13 = *(_DWORD *)(*(_QWORD *)v27 + 128LL);
      if ( (v13 & 0x10000000) == 0 && ((*v6 & 0x9000000) == 0 || (v13 & 0x40000000) == 0) )
      {
        ExAcquireFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
        v31 = *(CLFS_LSN *)(v12 + 8920);
        ExReleaseFastMutex(*(PFAST_MUTEX *)(v12 + 8912));
        v26 = TxfActOnAllStreamsForTransaction((__int64)v37, a1, (*v6 & 0x400 | 0x2C0u) >> 4, 5LL, 3, &v31);
        NtfsPurgeFileRecordCache((__int64)v37);
        if ( v26 >= 0 && (*v6 & 0x9000000) == 0 )
          LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)&v37[24] + 232LL), NtfsLargeMax);
      }
      v3 = v33;
      if ( v26 >= 0 )
      {
        if ( (*v6 & 0x9000000) != 0 && (*(_DWORD *)(*(_QWORD *)v27 + 128LL) & 0x40000000) == 0 )
          v26 = TxfDoStdInfoLoggingForExpiredHandles((__int64)v37, a1);
        if ( v26 >= 0 )
        {
          v26 = TxfUsnProcessingForFilesOnModifiedListAtEOT((unsigned int)v37);
          if ( v26 >= 0 )
            v26 = TxfWriteTxfUsnLogRecord(a1, 0);
        }
      }
      if ( (*v6 & 0x80000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 0x311BE6u);
        v26 = -1072103403;
      }
    }
    if ( *v3 )
    {
      TxfTransCleanupOnTransEnd((unsigned int)v37, a1, 1, 0, 0);
    }
    else
    {
      if ( v26 < 0 )
        goto LABEL_80;
      if ( *(int *)(*(_QWORD *)v27 + 128LL) >= 0 || a2 && (*v6 & 1) == 0 )
        v14 = 2;
      else
        v14 = 1;
      v15 = v14 | 4;
      if ( (*(_BYTE *)v6 & 0x20) != 0 )
        v15 = v14;
      if ( a2 )
        LOWORD(v36[0]) = 16;
      else
        LOWORD(v36[0]) = 4;
      v36[11] = *(_QWORD *)(a1 + 384);
      v32.Buffer = v36;
      v32.ByteLength = 96;
      TxfTransWriteLogArray(a1, &v32, 1u, v15, (__int64)v37, 0, 0, 0, &v26);
      if ( !a2 )
      {
        if ( v26 >= 0 )
        {
          KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 24) + 56LL));
          _InterlockedOr((volatile signed __int32 *)(a1 + 16), 1u);
        }
        goto LABEL_80;
      }
      if ( v26 < 0 )
      {
LABEL_80:
        v28 = a1;
        TxfDereferenceTransaction(&v28, 1);
        v37[3] &= ~0x10000u;
        NtfsExtendedCompleteRequestInternal((__int64)v37, 0LL, 0, 1u, 1);
        return (unsigned int)v26;
      }
      if ( (int)NtfsIoCallSelf((__int64)v37, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 208) + 280LL) + 280LL), v16, 0) < 0
        && (v37[4] & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
      {
        McTemplateU0spjd_EtwWriteTransfer(v17, &txftrans_c7262, "TxfTransMgrPrepareCommit");
      }
      _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(a1 + 208) + 240LL), 1uLL);
      if ( (*(_DWORD *)(a1 + 16) & 0x21) == 0 && !*v3 )
      {
        rgcbReservation = -96LL;
        NtfsPurgeFileRecordCache((__int64)v37);
        v37[1] |= 0x200u;
        appended = ClfsReserveAndAppendLog(
                     *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
                     0LL,
                     0,
                     0LL,
                     0LL,
                     1u,
                     &rgcbReservation,
                     0,
                     0LL);
        v37[1] &= ~0x200u;
        if ( appended < 0 )
          TxfHardErrorFcn((__int64)v37, *(_QWORD *)(a1 + 208), appended, 0x311C92u);
      }
      v19 = TxfWriteUsnRecordsAtCommit((int)v37);
      v20 = v19;
      v26 = v19;
      if ( v19 < 0 )
      {
        if ( v19 == -1073741801
          || (v21 = (unsigned int)(v19 + 1073741697), (unsigned int)v21 <= 0x22)
          && (v22 = 0x408000001LL, _bittest64(&v22, v21)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v20 == -1072037841
               || v20 == -1073741202
               || v20 == -1073741435
               || v20 == -1073741496
               || (v23 = (unsigned int)(v20 + 1073741667), (unsigned int)v23 <= 0x23)
               && (v24 = 0x800000041LL, _bittest64(&v24, v23))
               || (unsigned int)(v20 + 1073741811) <= 0x15 && (v25 = 2097219, _bittest(&v25, v20 + 1073741811))
               || v20 == -2147483626
               || v20 == -1072037845 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
      }
      v26 = 0;
      TxfTransCleanupOnTransEnd((unsigned int)v37, a1, 1, 0, 0);
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFE);
    }
    TxfRemoveTransactionFromList(a1);
    goto LABEL_80;
  }
  ExReleaseResourceLite(v7);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190003, 0x311AD0u);
  return 3222863875LL;
}
