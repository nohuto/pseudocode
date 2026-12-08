/*
 * XREFs of TxfDereferenceTransaction
 * Callers:
 *     NtfsAsyncCachedReadRequest
 *     NtfsCommonClose
 *     NtfsCompleteMdl
 *     NtfsDeleteCcb
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsPostRequest
 *     NtfsPrePostIrp
 *     NtfsPrePostIrpInternal
 *     NtfsPreRequestProcessingExtend
 *     NtfsUpdateFileNameInParent
 *     TxfActOnAllDirtyFilesInRm
 *     TxfAdvanceBaseLsn
 *     TxfApplyChangesToTxfFcb
 *     TxfClearAllSavepoints
 *     TxfClearSavepoint
 *     TxfCompleteRequest
 *     TxfComputeTargetLsnsForCheckpoint
 *     TxfDeleteTxfFo
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlCreateMiniversion
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlModifyRm
 *     TxfFsctlSavepoint
 *     TxfKtmNotification
 *     TxfPostTransactionRelatedWorkItem
 *     TxfProcessTransactionSummaryRecord
 *     TxfRaiseAndAbortAtTopLevelPriv
 *     TxfReferenceTransaction
 *     TxfReferenceTransactionForIsolation
 *     TxfRemoveTransactionFromList
 *     TxfRemoveTxfFcbCleanupStruct
 *     TxfRollbackToSavepoint
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfSetSavepoint
 *     TxfSetupImplicitTransaction
 *     TxfSetupTransactionContextFromCcb
 *     TxfShutdownRm
 *     TxfSynchronize
 *     TxfThawRmForSnapshot
 *     TxfTransDoNextRedo
 *     TxfTransMgrAbort
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransMgrSearchAddTrans
 *     TxfTransSwitchLoggingMode
 *     TxfTryAbortTransaction
 *     TxfUndoChangesToTxfFcb
 *     TxfWaitForEnlistmentCompletion
 * Callees:
 *     TxfDeleteTxfRmcb
 *     TxfTransDeallocate
 */

void __fastcall TxfDereferenceTransaction(CLFS_WRITE_ENTRY *a1, char a2)
{
  char *Buffer; // rdi
  int v4; // edx
  __int16 v5; // ax
  _ERESOURCE *v6; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  _ERESOURCE *v11; // rcx
  void *v12; // rcx
  __int64 v13; // rax
  _KEVENT *v14; // rcx

  Buffer = (char *)a1->Buffer;
  a1->Buffer = 0LL;
  ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)Buffer + 3) + 80LL), 1u);
  v4 = *((_DWORD *)Buffer + 1);
  *((_DWORD *)Buffer + 1) = v4 - 1;
  if ( a2 )
  {
    v5 = *((_WORD *)Buffer + 4) - 1;
    *((_WORD *)Buffer + 4) = v5;
    if ( v4 != 1 )
    {
      if ( v5 || (*((_DWORD *)Buffer + 4) & 0x200) == 0 )
      {
        goto LABEL_5;
      }
      if ( *((_WORD *)Buffer + 5) )
      {
        v14 = (_KEVENT *)(*((_QWORD *)Buffer + 3) + 32LL);
LABEL_26:
        KeSetEvent(v14, 0, 0);
        goto LABEL_5;
      }
      _InterlockedAnd((volatile signed __int32 *)Buffer + 4, 0xBFFFFDFF);
      KeSetEvent((PRKEVENT)(*((_QWORD *)Buffer + 3) + 8LL), 0, 0);
      if ( (*((_DWORD *)Buffer + 4) & 0x8001) == 0x8000 )
      {
        v14 = (_KEVENT *)(*((_QWORD *)Buffer + 3) + 56LL);
        goto LABEL_26;
      }
LABEL_5:
      v6 = (_ERESOURCE *)(*((_QWORD *)Buffer + 3) + 80LL);
LABEL_6:
      ExReleaseResourceLite(v6);
      return;
    }
  }
  else if ( v4 != 1 )
  {
    goto LABEL_5;
  }
  v6 = (_ERESOURCE *)(*((_QWORD *)Buffer + 3) + 80LL);
  if ( *((char **)Buffer + 15) != Buffer + 120 )
  {
    goto LABEL_6;
  }
  *((_DWORD *)Buffer + 1) = v4;
  ExReleaseResourceLite(v6);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*((_QWORD *)Buffer + 26) + 160LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)Buffer + 3) + 80LL), 1u);
  if ( (*((_DWORD *)Buffer + 1))-- != 1 )
  {
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)Buffer + 3) + 80LL));
    v6 = *(_ERESOURCE **)(*((_QWORD *)Buffer + 26) + 160LL);
    goto LABEL_6;
  }
  v8 = *((_QWORD *)Buffer + 14);
  v9 = *((_QWORD *)Buffer + 13);
  if ( v8 )
  {
    *(_QWORD *)(v8 + 104) = v9;
  }
  else
  {
    *(_QWORD *)(*((_QWORD *)Buffer + 26) + 152LL) = v9;
  }
  v10 = *((_QWORD *)Buffer + 13);
  if ( v10 )
  {
    *(_QWORD *)(v10 + 112) = *((_QWORD *)Buffer + 14);
  }
  v11 = (_ERESOURCE *)(*((_QWORD *)Buffer + 3) + 80LL);
  *((_QWORD *)Buffer + 13) = 0LL;
  *((_QWORD *)Buffer + 14) = 0LL;
  ExReleaseResourceLite(v11);
  ExReleaseResourceLite(*(PERESOURCE *)(*((_QWORD *)Buffer + 26) + 160LL));
  v12 = (void *)*((_QWORD *)Buffer + 29);
  if ( v12 )
  {
    ObDereferenceObjectDeferDelete(v12);
  }
  v13 = *((_QWORD *)Buffer + 26);
  if ( v13 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v13 + 40));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)Buffer + 26) + 64LL), 0xFFFFFFFF) == 1 )
    {
      TxfDeleteTxfRmcb(*((char **)Buffer + 26));
    }
  }
  *((_QWORD *)Buffer + 26) = 0LL;
  TxfTransDeallocate(Buffer);
}
