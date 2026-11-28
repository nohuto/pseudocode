/*
 * XREFs of TxfDereferenceTxfVscb @ 0x14016E818
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     TxfDereferenceForDefaultReader @ 0x140037EA8 (TxfDereferenceForDefaultReader.c)
 *     NtfsPreWriteReturn @ 0x140038B20 (NtfsPreWriteReturn.c)
 *     TxfCreateBackupAttr @ 0x1401037E4 (TxfCreateBackupAttr.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsOpenNewAttr @ 0x14013E794 (NtfsOpenNewAttr.c)
 *     NtfsFillStandardLinkInfo @ 0x14014B2C0 (NtfsFillStandardLinkInfo.c)
 *     TxfCheckForLockConflict @ 0x140166890 (TxfCheckForLockConflict.c)
 *     NtfsQueryNameInfo @ 0x14016B050 (NtfsQueryNameInfo.c)
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 *     NtfsFillStandardInfo @ 0x14016F420 (NtfsFillStandardInfo.c)
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 *     NtfsQueryCompressedFileSize @ 0x1401ADF00 (NtfsQueryCompressedFileSize.c)
 *     NtfsFillNetworkOpenInfo @ 0x1401BE1E0 (NtfsFillNetworkOpenInfo.c)
 *     NtfsQueryStatInfo @ 0x1401BF400 (NtfsQueryStatInfo.c)
 *     NtfsQueryStatBasicInfo @ 0x1401BFCB4 (NtfsQueryStatBasicInfo.c)
 *     NtfsQueryStatLxInfo @ 0x1401C04D0 (NtfsQueryStatLxInfo.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     TxfUndoChangesToTxfFcb @ 0x1401EA120 (TxfUndoChangesToTxfFcb.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsQueryBasicInfo @ 0x140204970 (NtfsQueryBasicInfo.c)
 *     NtfsQueryAttributeTagInfo @ 0x140230B80 (NtfsQueryAttributeTagInfo.c)
 *     NtfsCompleteMdl @ 0x140246918 (NtfsCompleteMdl.c)
 *     NtfsRemoveDataAttributes @ 0x1402538E0 (NtfsRemoveDataAttributes.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x14027A5C4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x14027ED70 (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x140285BEC (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfOverwriteAttribute @ 0x14029004C (TxfOverwriteAttribute.c)
 *     TxfSetAttrSize @ 0x140290468 (TxfSetAttrSize.c)
 * Callees:
 *     TxfDeleteTxfVscb @ 0x140190618 (TxfDeleteTxfVscb.c)
 */

void __fastcall TxfDereferenceTxfVscb(volatile signed __int32 *Entry, char a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  volatile signed __int32 *v6; // rdi
  volatile signed __int32 *v7; // rsi

  v4 = *((_QWORD *)Entry + 2);
  v6 = Entry;
  if ( v4 )
    v4 = *(_QWORD *)(v4 + 64);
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
      --*(_DWORD *)(*((_QWORD *)v6 + 2) + 32LL);
    if ( !*((_DWORD *)v6 + 1) )
    {
      v7 = (volatile signed __int32 *)*((_QWORD *)v6 + 5);
      TxfDeleteTxfVscb((PVOID)v6);
      a4 = 0;
      a2 = 0;
    }
    v6 = v7;
  }
  while ( v7 );
  if ( a4 )
  {
    if ( v4 )
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 136));
  }
}
