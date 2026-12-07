/*
 * XREFs of TxfSearchAddTxfFcbCleanupList
 * Callers:
 *     NtfsCheckScbForLinkRemoval
 *     NtfsPerformDismountOnVcb
 *     NtfsPreRequestProcessingExtend
 *     NtfsSetRenameInfo
 *     NtfsSetShortNameInfo
 *     TxfAddLinkForRename
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfChargeQuotaToTxfFcb
 *     TxfFsctlCreateMiniversion
 *     TxfInsertIsoNames
 *     TxfOpenFileProcessing
 *     TxfParkRequest
 *     TxfRaiseOnTempTransLock
 *     TxfRollbackToSavepoint
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfTransMgrSearchAddTrans
 *     TxfTransWriteLogArray
 *     TxfUnchargeQuotaFromTxfFcb
 *     TxfWaitForEnlistmentCompletion
 * Callees:
 *     memset
 */

_DWORD *__fastcall TxfSearchAddTxfFcbCleanupList(__int64 a1, __int64 a2, int a3, char a4, char a5)
{
  _QWORD *v5; // rsi
  _QWORD *v7; // rax
  char v8; // dl
  _DWORD *v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx

  v5 = (_QWORD *)(a1 + 432);
  v7 = *(_QWORD **)(a1 + 432);
  v8 = 0;
  if ( !v7 )
  {
    v7 = (_QWORD *)(a1 + 432);
    *(_QWORD *)(a1 + 440) = a1 + 432;
    *v5 = v5;
  }
  if ( !a5 )
  {
    while ( v7 != v5 )
    {
      v10 = v7 - 7;
      if ( *(v7 - 6) == a2 )
      {
        v8 = 1;
        goto LABEL_5;
      }
      v7 = (_QWORD *)*v7;
    }
  }
  v10 = 0LL;
LABEL_5:
  if ( !a4 && !v8 )
  {
    v10 = ExAllocateFromLookasideListEx(&TxfFcbCleanupLookasideList);
    memset(v10, 0, 0x48uLL);
    *v10 = 4720408;
    *((_QWORD *)v10 + 1) = a2;
    switch ( a3 )
    {
      case 1:
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 40) + 16LL) + 6176LL));
        v11 = *(_QWORD *)(a2 + 40);
        ++*(_WORD *)(a2 + 16);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v11 + 16) + 6176LL));
        break;
      case 2:
        ++*(_DWORD *)(a2 + 28);
        break;
      case 3:
        ++*(_DWORD *)(a2 + 4);
        break;
    }
    v10[4] = a3;
    v12 = v10 + 14;
    v13 = *v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 )
    {
      __fastfail(3u);
    }
    *v12 = v13;
    *((_QWORD *)v10 + 8) = v5;
    *(_QWORD *)(v13 + 8) = v12;
    *v5 = v12;
  }
  return v10;
}
