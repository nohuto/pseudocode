/*
 * XREFs of TxfTransMgrAbort @ 0x14026216C
 * Callers:
 *     TxfTryAbortTransaction @ 0x140106440 (TxfTryAbortTransaction.c)
 *     TxfRollforwardUndo @ 0x14010E488 (TxfRollforwardUndo.c)
 *     TxfKtmNotification @ 0x1401E8B30 (TxfKtmNotification.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x140003260 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsSetIrpContextVcb @ 0x140003300 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x140004CF0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsExceptionFilter @ 0x14002AF58 (NtfsExceptionFilter.c)
 *     ProcessSavepointListForCurrentLogRec @ 0x140039B20 (ProcessSavepointListForCurrentLogRec.c)
 *     McTemplateU0spjpj_EtwWriteTransfer @ 0x1400534DC (McTemplateU0spjpj_EtwWriteTransfer.c)
 *     McTemplateU0sdpjpj_EtwWriteTransfer @ 0x1400550B8 (McTemplateU0sdpjpj_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1400BB888 (TxfSetupForDeferredAbortPriv.c)
 *     TxfDereferenceTransaction @ 0x140190424 (TxfDereferenceTransaction.c)
 *     LfsQueryLastLsn @ 0x1401D83C0 (LfsQueryLastLsn.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1401E9510 (TxfActOnAllStreamsForTransaction.c)
 *     TxfRemoveTransactionFromList @ 0x1401E95C4 (TxfRemoveTransactionFromList.c)
 *     TxfTransFreeze @ 0x1401E9F6C (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1401EB918 (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTxfFcb @ 0x1401EC0B8 (TxfDereferenceTxfFcb.c)
 *     LfsFlushToLsn @ 0x1401F9630 (LfsFlushToLsn.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1402058FC (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1402060AC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransDoNextUndo @ 0x140263F24 (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfTransMgrAbort(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  struct _ERESOURCE *v5; // rcx
  __int64 v7; // r15
  ULONG_PTR v8; // r12
  int v9; // eax
  int v10; // eax
  int v11; // eax
  _QWORD *v12; // rax
  __int64 *v13; // r12
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  int v16; // eax
  unsigned __int64 v17; // rax
  __int64 v18; // r8
  int appended; // eax
  int v20; // edx
  __int64 v21; // r15
  __int64 v22; // r15
  int v23; // eax
  unsigned __int64 v24; // rax
  __int64 v25; // r8
  unsigned __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // eax
  char v29; // [rsp+50h] [rbp-118h]
  int Undo; // [rsp+54h] [rbp-114h]
  int v31[2]; // [rsp+58h] [rbp-110h] BYREF
  CLFS_LSN plsn; // [rsp+60h] [rbp-108h] BYREF
  CLFS_LSN v33; // [rsp+68h] [rbp-100h] BYREF
  __int64 v34; // [rsp+70h] [rbp-F8h] BYREF
  __int64 v35; // [rsp+78h] [rbp-F0h] BYREF
  LONGLONG rgcbReservation; // [rsp+80h] [rbp-E8h] BYREF
  CLFS_WRITE_ENTRY v37; // [rsp+88h] [rbp-E0h] BYREF
  ULONG_PTR v38; // [rsp+98h] [rbp-D0h]
  _OWORD v39[2]; // [rsp+A8h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+C8h] [rbp-A0h]
  _WORD v41[48]; // [rsp+D0h] [rbp-98h] BYREF

  *(_QWORD *)v31 = a1;
  v35 = a2;
  memset(v39, 0, sizeof(v39));
  v40 = 0LL;
  v29 = 0;
  Undo = 0;
  plsn.ullOffset = 0LL;
  v4 = *(_QWORD *)(a2 + 208);
  v34 = v4;
  v33.ullOffset = 0LL;
  TxfTransFreeze(a2, 1);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 24) + 80LL), 1u);
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
  {
    McTemplateU0spjpj_EtwWriteTransfer(v4 + 672, &txftrans_c7454, "TxfTransMgrAbort", v4, v4 + 672, a2, a2 + 256);
  }
  v5 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 24) + 80LL);
  if ( (*(_DWORD *)(a2 + 16) & 0x2000) != 0 )
  {
    ExReleaseResourceLite(v5);
    v34 = a2;
    TxfDereferenceTransaction(&v34, 1);
    return 0LL;
  }
  ExReleaseResourceLite(v5);
  while ( _InterlockedIncrement((volatile signed __int32 *)(v4 + 232)) > 10 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 232));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 72LL), Executive, 0, 0, 0LL);
  }
  v7 = *(_QWORD *)v31;
  if ( !*(_QWORD *)v31 )
  {
    v8 = NtfsInitializeTopLevelIrp((__int64)v39, 3, *(_QWORD *)(v4 + 16));
    v38 = v8;
    v9 = NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)v31);
    Undo = v9;
    v7 = *(_QWORD *)v31;
    if ( !*(_QWORD *)v31 )
    {
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000000) != 0 )
        McTemplateU0sdpjpj_EtwWriteTransfer(
          v4 + 672,
          &txftrans_c7552,
          "TxfTransMgrAbort",
          v9,
          a2,
          a2 + 256,
          v4,
          v4 + 672);
      goto LABEL_62;
    }
    NtfsUpdateIrpContextWithTopLevel(*(__int64 *)v31, v8);
    v29 = 1;
  }
  NtfsSetIrpContextVcb(v7, *(_QWORD *)(v4 + 16));
  *(_DWORD *)(v7 + 12) |= 0x10001u;
  v10 = *(_DWORD *)(v7 + 428) | 0x100000;
  *(_DWORD *)(v7 + 428) = v10;
  *(_DWORD *)(v7 + 428) = v10 | 0x80008;
  v11 = *(_DWORD *)(a2 + 16);
  if ( (v11 & 0x40) != 0 )
  {
    if ( (v11 & 8) == 0 )
    {
      while ( 1 )
      {
        v12 = (_QWORD *)(a2 + 176);
        v13 = *(__int64 **)(a2 + 176);
        if ( v13 == (__int64 *)(a2 + 176) )
          break;
        v14 = *v13;
        if ( (_QWORD *)v13[1] != v12 || *(__int64 **)(v14 + 8) != v13 )
          __fastfail(3u);
        *v12 = v14;
        *(_QWORD *)(v14 + 8) = v12;
        v15 = (_QWORD *)v13[4];
        if ( v15 )
          TxfDereferenceTxfFcb(v15, 0);
        ExFreeToLookasideListEx(&TxfDeletedLinkLookasideList, v13);
      }
    }
    if ( (*(_DWORD *)(a2 + 16) & 0x20) == 0 )
      *(_DWORD *)(v7 + 428) |= 0x40u;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
    v33 = *(CLFS_LSN *)(v4 + 8920);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
    v16 = TxfActOnAllStreamsForTransaction(v7, a2, 2LL, 11LL, 2, &v33);
    Undo = v16;
    if ( v16 < 0 )
    {
LABEL_27:
      if ( v16 != -1073741801 )
      {
        v17 = (unsigned int)(v16 + 1073741697);
        if ( (unsigned int)v17 > 0x22 )
          goto LABEL_62;
        v18 = 0x408000001LL;
        if ( !_bittest64(&v18, v17) )
          goto LABEL_62;
      }
LABEL_61:
      ++*((_DWORD *)TxfData + 3);
      goto LABEL_62;
    }
    TxfTransCleanupTxfWriterInformation(v7, a2, 0);
    appended = TxfUsnProcessingForFilesOnModifiedListAtEOT(v7, a2, 0);
    v20 = appended;
    Undo = appended;
    if ( appended < 0 )
      goto LABEL_70;
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 8u);
    plsn = *(CLFS_LSN *)(a2 + 48);
    if ( ClfsLsnNull(&plsn) )
    {
      ProcessSavepointListForCurrentLogRec((const CLFS_LSN *)a2);
      v21 = *(_QWORD *)v31;
    }
    else
    {
      v21 = *(_QWORD *)v31;
      do
      {
        if ( ClfsLsnNull(&plsn) )
          break;
        NtfsPurgeFileRecordCache(v21);
        Undo = TxfTransDoNextUndo(v21);
      }
      while ( Undo >= 0 );
    }
    if ( *(_QWORD *)(a2 + 224) )
    {
      NtfsPurgeFileRecordCache(v21);
      *(_DWORD *)(v21 + 4) |= 0x200u;
      ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
      *(_DWORD *)(v21 + 4) &= ~0x200u;
      *(_QWORD *)(a2 + 224) = 0LL;
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 528));
    }
    if ( Undo < 0 )
      goto LABEL_62;
    _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x100u);
    if ( ClfsLsnNull((const CLFS_LSN *)(a2 + 40)) )
    {
      v22 = *(_QWORD *)v31;
    }
    else
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
      v33 = *(CLFS_LSN *)(v4 + 8920);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(v4 + 8912));
      v22 = *(_QWORD *)v31;
      v16 = TxfActOnAllStreamsForTransaction(*(__int64 *)v31, a2, 100LL, 0LL, 9, &v33);
      Undo = v16;
      if ( v16 < 0 )
        goto LABEL_27;
      LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(v22 + 96) + 232LL));
      LfsFlushToLsn(*(_QWORD *)(*(_QWORD *)(v22 + 96) + 232LL), NtfsLargeMax);
      *(_DWORD *)(*(_QWORD *)(v22 + 136) + 20LL) = 0;
    }
    memset(v41, 0, sizeof(v41));
    v41[0] = 8;
    v23 = *(_DWORD *)(a2 + 16) & 0x20;
    v37.Buffer = v41;
    v37.ByteLength = 96;
    TxfTransWriteLogArray(a2, &v37, 1u, v23 != 0 ? 2 : 6, v22, 0, 0, 0, 0LL);
    if ( (*(_DWORD *)(a2 + 16) & 0x61) == 0x40 )
    {
      rgcbReservation = -96LL;
      NtfsPurgeFileRecordCache(v22);
      *(_DWORD *)(v22 + 4) |= 0x200u;
      appended = ClfsReserveAndAppendLog(*(PVOID *)(v4 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
      v20 = appended;
      *(_DWORD *)(v22 + 4) &= ~0x200u;
      if ( appended )
      {
LABEL_70:
        if ( v20 != -1073741801 )
        {
          v24 = (unsigned int)(appended + 1073741697);
          if ( (unsigned int)v24 > 0x22 || (v25 = 0x408000001LL, !_bittest64(&v25, v24)) )
          {
            if ( v20 == -1072037845
              || v20 == -1073741202
              || v20 == -1073741435
              || v20 == -1073741496
              || (v26 = (unsigned int)(v20 + 1073741667), (unsigned int)v26 <= 0x23)
              && (v27 = 0x800000041LL, _bittest64(&v27, v26))
              || (unsigned int)(v20 + 1073741811) <= 0x15 && (v28 = 2097219, _bittest(&v28, v20 + 1073741811))
              || v20 == -2147483626
              || v20 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            goto LABEL_62;
          }
        }
        goto LABEL_61;
      }
    }
  }
LABEL_62:
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 232));
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v4 + 24) + 72LL), 0, 0);
  if ( Undo < 0 )
  {
    TxfSetupForDeferredAbortPriv(a2, Undo, "TxfTransMgrAbort", "txftrans.c", 184);
  }
  else
  {
    TxfTransCleanupOnTransEnd(*(__int64 *)v31, a2, 0LL, 0, 0);
    _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFE);
    TxfRemoveTransactionFromList(a2);
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(a2 + 208) + 248LL));
  }
  v35 = a2;
  TxfDereferenceTransaction(&v35, 1);
  if ( v29 )
    *(_DWORD *)(*(_QWORD *)v31 + 12LL) &= ~0x10000u;
  NtfsExtendedCompleteRequestInternal(*(__int64 *)v31, 0LL, 0, 1u, 1);
  return (unsigned int)Undo;
}
