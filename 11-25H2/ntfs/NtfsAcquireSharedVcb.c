/*
 * XREFs of NtfsAcquireSharedVcb @ 0x14019F400
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1400139E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireSharedVcbMounted @ 0x140039834 (NtfsAcquireSharedVcbMounted.c)
 *     NtfsInitiateRepair @ 0x14003C540 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x14003D038 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x14003D658 (NtfsWaitForRepair.c)
 *     NtfsGetRepairState @ 0x14003D9D8 (NtfsGetRepairState.c)
 *     NtfsCleanQuotaFileMetadata @ 0x14004E5B0 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x140050D38 (NtfsUpdateRepairConfigurationFlags.c)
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
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x140188210 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsQueryVolumeCorruptionState @ 0x14019D47C (NtfsQueryVolumeCorruptionState.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DEE0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsFlushLsnStreamsWorker @ 0x14019E520 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsForEachVcb @ 0x14019F030 (NtfsForEachVcb.c)
 *     NtfsCommonSetInformation @ 0x1401A2290 (NtfsCommonSetInformation.c)
 *     NtfsCommonVolumeOpen @ 0x1401B5804 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D56E0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsNotifyChangeDirectory @ 0x1401DED34 (NtfsNotifyChangeDirectory.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401ECCC0 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoModifySecurityWork @ 0x1401EE3FC (TxfDoModifySecurityWork.c)
 *     TxfRedoAddTxfFileId @ 0x1401EF010 (TxfRedoAddTxfFileId.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF3B4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfInitializeVolume @ 0x1401FC9B8 (TxfInitializeVolume.c)
 *     NtfsPingVolume @ 0x140204F10 (NtfsPingVolume.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x14020581C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x140205FCC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsTrimUsnJournal @ 0x140206AA8 (NtfsTrimUsnJournal.c)
 *     NtfsReadUsnJournal @ 0x1402179B0 (NtfsReadUsnJournal.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     NtfsPrefetchFile @ 0x14022D8B0 (NtfsPrefetchFile.c)
 *     NtfsDiskSpaceUsageWorker @ 0x140235FB0 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsScanBitmapEventWorker @ 0x140238DE0 (NtfsScanBitmapEventWorker.c)
 *     NtfsQueryUsnJournal @ 0x14023D8A0 (NtfsQueryUsnJournal.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x140244380 (NtfsGetRetrievalPointers.c)
 *     NtfsGetVolumeBitmap @ 0x140244C90 (NtfsGetVolumeBitmap.c)
 *     NtfsQueryFileLayout @ 0x1402540B8 (NtfsQueryFileLayout.c)
 *     NtfsSetReparsePointEx @ 0x14025526C (NtfsSetReparsePointEx.c)
 *     NtfsSetReparsePoint @ 0x1402556B8 (NtfsSetReparsePoint.c)
 *     NtfsMarkHandle @ 0x1402579E4 (NtfsMarkHandle.c)
 *     NtfsCorruptionHandling @ 0x140266F80 (NtfsCorruptionHandling.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BAC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     TxfShutdownRm @ 0x140274288 (TxfShutdownRm.c)
 *     NtfsGetRetrievalPointerBase @ 0x140276884 (NtfsGetRetrievalPointerBase.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x140277430 (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     NtfsQueryPersistentVolumeState @ 0x140278658 (NtfsQueryPersistentVolumeState.c)
 *     NtfsTelemetryVolumeInfo @ 0x14027B918 (NtfsTelemetryVolumeInfo.c)
 *     TxfRedoUndoFileRename @ 0x14027E0B8 (TxfRedoUndoFileRename.c)
 *     TxfRedoCreateNewFile @ 0x14028EAEC (TxfRedoCreateNewFile.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 *     TxfScavengeTxfIds @ 0x140295E6C (TxfScavengeTxfIds.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402968D8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsFindFilesOwnedBySid @ 0x140297BF8 (NtfsFindFilesOwnedBySid.c)
 *     NtfsScrubData @ 0x14029B2D8 (NtfsScrubData.c)
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 *     NtfsMarkVolumeDirty @ 0x1402A10F8 (NtfsMarkVolumeDirty.c)
 *     NtfsGetBootAreaInfo @ 0x1402A5548 (NtfsGetBootAreaInfo.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1402A8620 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsLookupStreamFromCluster @ 0x1402AC7C8 (NtfsLookupStreamFromCluster.c)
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
