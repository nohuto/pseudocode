/*
 * XREFs of NtfsAcquireSharedVcb @ 0x14019F4E0
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1400139E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireSharedVcbMounted @ 0x140039834 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsInitiateRepair @ 0x14003C540 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x14003D038 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x14003D658 (NtfsWaitForRepair.c)
 *     NtfsGetRepairState @ 0x14003D9D8 (NtfsGetRepairState.c)
 *     NtfsCleanQuotaFileMetadata @ 0x14004E600 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x140050D88 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1400B8098 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBuildNormalizedName2 @ 0x1400CABD8 (NtfsBuildNormalizedName2.c)
 *     NtfsCorruptionWorker @ 0x1400CB380 (NtfsCorruptionWorker.c)
 *     NtfsUpdateSmartTrimState @ 0x1400CE0FC (NtfsUpdateSmartTrimState.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     NtfsCommonQueryQuota @ 0x1400E8320 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E8850 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E950C (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1400E9A70 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1400EA610 (NtfsMarkUserLimit.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1400EC038 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1400EC484 (NtfsVerifyOwnerIndex.c)
 *     NtfsSendSdsCompactionEvent @ 0x1400EFC10 (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfFsctlCreateSecondaryRm @ 0x140107868 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x140107F1C (TxfFsctlListTransLockedFiles.c)
 *     TxfOpenNamedAttribute @ 0x14010C794 (TxfOpenNamedAttribute.c)
 *     TxfUndoAddTxfFileId @ 0x14010C9F8 (TxfUndoAddTxfFileId.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x14011571C (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x140116884 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     NtfsCleanUsnJournalMetadata @ 0x140120E34 (NtfsCleanUsnJournalMetadata.c)
 *     NtfsPostRestartUsnJournal @ 0x1401225F0 (NtfsPostRestartUsnJournal.c)
 *     NtfsScanEntireBitmap @ 0x140176CE0 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1401882F0 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsQueryVolumeCorruptionState @ 0x14019D55C (NtfsQueryVolumeCorruptionState.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DFC0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsFlushLsnStreamsWorker @ 0x14019E600 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsForEachVcb @ 0x14019F110 (NtfsForEachVcb.c)
 *     NtfsCommonSetInformation @ 0x1401A2370 (NtfsCommonSetInformation.c)
 *     NtfsCommonVolumeOpen @ 0x1401B58E4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D57C0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsNotifyChangeDirectory @ 0x1401DEE14 (NtfsNotifyChangeDirectory.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401ECDA0 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoModifySecurityWork @ 0x1401EE4DC (TxfDoModifySecurityWork.c)
 *     TxfRedoAddTxfFileId @ 0x1401EF0F0 (TxfRedoAddTxfFileId.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 *     NtfsPingVolume @ 0x140204FF0 (NtfsPingVolume.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1402058FC (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1402060AC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsTrimUsnJournal @ 0x140206B88 (NtfsTrimUsnJournal.c)
 *     NtfsReadUsnJournal @ 0x140217A90 (NtfsReadUsnJournal.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     NtfsPrefetchFile @ 0x14022D990 (NtfsPrefetchFile.c)
 *     NtfsDiskSpaceUsageWorker @ 0x140236090 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsScanBitmapEventWorker @ 0x140238EC0 (NtfsScanBitmapEventWorker.c)
 *     NtfsQueryUsnJournal @ 0x14023D980 (NtfsQueryUsnJournal.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x140244460 (NtfsGetRetrievalPointers.c)
 *     NtfsGetVolumeBitmap @ 0x140244D70 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryFileLayout @ 0x140254198 (NtfsQueryFileLayout.c)
 *     NtfsSetReparsePointEx @ 0x14025534C (NtfsSetReparsePointEx.c)
 *     NtfsSetReparsePoint @ 0x140255798 (NtfsSetReparsePoint.c)
 *     NtfsMarkHandle @ 0x140257AC4 (NtfsMarkHandle.c)
 *     NtfsCorruptionHandling @ 0x140267060 (NtfsCorruptionHandling.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BBA8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsDeleteReparsePoint @ 0x14026E3E4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     TxfShutdownRm @ 0x140274368 (TxfShutdownRm.c)
 *     NtfsGetRetrievalPointerBase @ 0x140276964 (NtfsGetRetrievalPointerBase.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x140277510 (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     NtfsQueryPersistentVolumeState @ 0x140278738 (NtfsQueryPersistentVolumeState.c)
 *     NtfsTelemetryVolumeInfo @ 0x14027B9F8 (NtfsTelemetryVolumeInfo.c)
 *     TxfRedoUndoFileRename @ 0x14027E198 (TxfRedoUndoFileRename.c)
 *     TxfRedoCreateNewFile @ 0x14028EBCC (TxfRedoCreateNewFile.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     TxfScavengeTxfIds @ 0x140295F4C (TxfScavengeTxfIds.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402969B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsFindFilesOwnedBySid @ 0x140297CD8 (NtfsFindFilesOwnedBySid.c)
 *     NtfsScrubData @ 0x14029B368 (NtfsScrubData.c)
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 *     NtfsMarkVolumeDirty @ 0x1402A1188 (NtfsMarkVolumeDirty.c)
 *     NtfsGetBootAreaInfo @ 0x1402A55D8 (NtfsGetBootAreaInfo.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1402A86B0 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsLookupStreamFromCluster @ 0x1402AC858 (NtfsLookupStreamFromCluster.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 */

char __fastcall NtfsAcquireSharedVcb(__int64 a1, __int64 a2, char a3)
{
  int v5; // ebp
  BOOLEAN v6; // si
  int i; // eax
  unsigned int v8; // eax
  void *v9; // rcx

  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    v5 = 0;
    v6 = 1;
  }
  else
  {
    v6 = 0;
    if ( a3 )
      v5 = 0;
    else
      v5 = 2;
  }
  for ( i = *(_DWORD *)(a1 + 288); i; i = *(_DWORD *)(a1 + 288) )
  {
    v8 = i - 1;
    *(_DWORD *)(a1 + 288) = v8;
    v9 = *(void **)(a1 + 16 * (v8 + 19LL));
    if ( v9 )
    {
      CcUnpinData(v9);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
    }
  }
  if ( ExAcquireResourceSharedLite((PERESOURCE)(a2 + 2160), v6) )
    return 1;
  if ( !v5 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
  return 0;
}
