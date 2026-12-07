/*
 * XREFs of TxfDereferenceTxfVscb
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonQueryInformation
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsCompleteMdl
 *     NtfsFillNetworkOpenInfo
 *     NtfsFillStandardInfo
 *     NtfsFillStandardLinkInfo
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenNewAttr
 *     NtfsPreWriteReturn
 *     NtfsQueryAttributeTagInfo
 *     NtfsQueryBasicInfo
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryNameInfo
 *     NtfsQueryStatBasicInfo
 *     NtfsQueryStatInfo
 *     NtfsQueryStatLxInfo
 *     NtfsRemoveDataAttributes
 *     NtfsZeroRangeInStream
 *     TxfCheckForLockConflict
 *     TxfCreateBackupAttr
 *     TxfDereferenceForDefaultReader
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint
 *     TxfOpenFileProcessing
 *     TxfOverwriteAttribute
 *     TxfProcessTxfVscbDereferencesForEOT
 *     TxfSetAttrSize
 *     TxfUndoChangesToTxfFcb
 * Callees:
 *     TxfDeleteTxfVscb
 */

void __fastcall TxfDereferenceTxfVscb(volatile signed __int32 *Entry, char a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rsi

  v4 = *((_QWORD *)Entry + 2);
  v6 = Entry;
  if ( v4 )
  {
    v4 = *(_QWORD *)(v4 + 64);
  }
  do
  {
    v7 = 0LL;
    if ( v4 && !a4 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v4 + 136), 1u);
      a4 = 1;
    }
    _InterlockedDecrement(v6 + 1);
    if ( a2 )
    {
      --*(_DWORD *)(*((_QWORD *)v6 + 2) + 32LL);
    }
    if ( !*((_DWORD *)v6 + 1) )
    {
      v7 = (volatile signed __int32 *)*((_QWORD *)v6 + 5);
      TxfDeleteTxfVscb((char *)v6);
      a4 = 0;
      a2 = 0;
    }
    v6 = v7;
  }
  while ( v7 );
  if ( a4 )
  {
    if ( v4 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 136));
    }
  }
}
