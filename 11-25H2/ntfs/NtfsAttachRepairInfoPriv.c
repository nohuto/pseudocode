/*
 * XREFs of NtfsAttachRepairInfoPriv @ 0x1400424F8
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x140015A50 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x140016490 (NtfsPlanComplexIoRuns.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x14001A1F4 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsCheckIndexEntryFileReference @ 0x14001EF10 (NtfsCheckIndexEntryFileReference.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x140032CA4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x140033E20 (NtfsNonCachedResidentRead.c)
 *     NtfsFixDataError @ 0x1400346D4 (NtfsFixDataError.c)
 *     NtfsInitiateRepair @ 0x14003C540 (NtfsInitiateRepair.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1400BD370 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsMoveAllocationRange @ 0x1400BD520 (NtfsMoveAllocationRange.c)
 *     NtfsCleanAttributeList @ 0x1400BDFA8 (NtfsCleanAttributeList.c)
 *     NtfsCleanChildFileRecord @ 0x1400BE5B0 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1400BE990 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1400C1064 (NtfsRenameAttributePriv.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1400C1B60 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsAllocateMftReservedRecord @ 0x1400C2550 (NtfsAllocateMftReservedRecord.c)
 *     NtfsBlockMftRecordAllocation @ 0x1400C2850 (NtfsBlockMftRecordAllocation.c)
 *     NtfsZeroDaxRangeInternal @ 0x1400C6398 (NtfsZeroDaxRangeInternal.c)
 *     NtfsResizeCorruptLog @ 0x1400C91B8 (NtfsResizeCorruptLog.c)
 *     NtfsAttachRepairInfo_IndexCycle @ 0x1400C9FC0 (NtfsAttachRepairInfo_IndexCycle.c)
 *     NtfsRemoveReparsePoint @ 0x1400CD6A0 (NtfsRemoveReparsePoint.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1400DD760 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DE438 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsCleanDirectory @ 0x1400E1E20 (NtfsCleanDirectory.c)
 *     NtfsCleanIndexBuffer @ 0x1400E2234 (NtfsCleanIndexBuffer.c)
 *     NtfsCleanIndexEntry @ 0x1400E26A8 (NtfsCleanIndexEntry.c)
 *     NtfsCleanIndexRoot @ 0x1400E2AC4 (NtfsCleanIndexRoot.c)
 *     NtfsClearPerFileQuota @ 0x1400E9380 (NtfsClearPerFileQuota.c)
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 *     NtfsIsTransactionCommitted @ 0x1400ED3B8 (NtfsIsTransactionCommitted.c)
 *     OpenAttributesForRestart @ 0x1400ED540 (OpenAttributesForRestart.c)
 *     PageUpdateAnalysis @ 0x1400EDBD4 (PageUpdateAnalysis.c)
 *     ReadRestartTable @ 0x1400EE03C (ReadRestartTable.c)
 *     RedoPass @ 0x1400EE284 (RedoPass.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     TxfCreateBackupAttr @ 0x1401037E4 (TxfCreateBackupAttr.c)
 *     TxfClearTxfDataAttribute @ 0x14010C098 (TxfClearTxfDataAttribute.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14011A830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolveShortNameConflict @ 0x14011C170 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 *     NtfsFreeBitmapRun @ 0x140137180 (NtfsFreeBitmapRun.c)
 *     NtfsReallocateRange @ 0x1401378B0 (NtfsReallocateRange.c)
 *     NtfsMapExistingEas @ 0x140137CF0 (NtfsMapExistingEas.c)
 *     NtfsGetReparsePointValue @ 0x140138250 (NtfsGetReparsePointValue.c)
 *     NtfsMapAttributeValue @ 0x140138F60 (NtfsMapAttributeValue.c)
 *     LookupLcns @ 0x1401391B0 (LookupLcns.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139710 (NtfsLookupRealAllocationInternal.c)
 *     NtfsPinStream @ 0x14013B650 (NtfsPinStream.c)
 *     NtfsReadUsnWorker @ 0x14013BD80 (NtfsReadUsnWorker.c)
 *     NtfsDeleteAllocationFromRecord @ 0x14013C260 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CBF8 (NtfsDeleteAllocationInternal.c)
 *     NtfsReplaceAttribute @ 0x14013D588 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x14013F580 (NtfsCreateAttribute.c)
 *     NtfsAddNameToParent @ 0x1401401E0 (NtfsAddNameToParent.c)
 *     NtfsAddIndexEntry @ 0x1401409E0 (NtfsAddIndexEntry.c)
 *     AddToIndex @ 0x140140E10 (AddToIndex.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddToAttributeList @ 0x140141B2C (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x140142540 (NtfsScanForFreeInstance.c)
 *     InsertSimpleAllocation @ 0x140142790 (InsertSimpleAllocation.c)
 *     NtfsRestartIndexEnumeration @ 0x1401440C0 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x1401453C0 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry2 @ 0x140146050 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     ReadIndexBuffer @ 0x140147530 (ReadIndexBuffer.c)
 *     BinarySearchIndex @ 0x1401481C0 (BinarySearchIndex.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x140148710 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtOfsSetLength @ 0x140150ED0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152970 (NtOfsPutData.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1401532F0 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsFindInFileRecord @ 0x140155A30 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x140155D60 (NtfsReadFileRecord.c)
 *     NtfsReadMftRecord @ 0x140156C90 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1401572D0 (NtfsCheckFileRecord.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     NtfsDeleteIndexEntry @ 0x14015DC30 (NtfsDeleteIndexEntry.c)
 *     DeleteFromIndex @ 0x14015E1A0 (DeleteFromIndex.c)
 *     PruneIndex @ 0x14015F240 (PruneIndex.c)
 *     DeleteSimple @ 0x14015F790 (DeleteSimple.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x140160548 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     TxfDoAddRemoveNameWork @ 0x140167218 (TxfDoAddRemoveNameWork.c)
 *     NtfsCreateLcb @ 0x140168D10 (NtfsCreateLcb.c)
 *     NtfsWalkUpTree @ 0x140169D40 (NtfsWalkUpTree.c)
 *     NtfsQueryStandardInfo @ 0x14016F150 (NtfsQueryStandardInfo.c)
 *     NtfsAddCachedRunMult @ 0x140170940 (NtfsAddCachedRunMult.c)
 *     NtfsMapOrPinPageInBitmap @ 0x140171580 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsRunIsClearOrSet @ 0x140172470 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateBitmapRun @ 0x140173180 (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x1401767A0 (NtfsAddCachedRun.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x140178600 (NtfsReadAheadCachedBitmap.c)
 *     TxfMoveAttrToDifferentFile @ 0x140185010 (TxfMoveAttrToDifferentFile.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x140192E5C (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140193100 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x140193D0C (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     NtfsSetEndOfFileInfo @ 0x140196F54 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198A48 (NtfsSetAllocationInfo.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsRemoveLinkViaFlags @ 0x14019A274 (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x14019DC34 (TxfReadTxfDataAttribute.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5520 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1401A5B30 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameInIndex @ 0x1401A65F0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7180 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFlushFcbFileRecords @ 0x1401A90A8 (NtfsFlushFcbFileRecords.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA218 (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1401AA6E8 (NtfsFindNameViaFlags.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1401AB998 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC0B0 (NtfsUpdateFcbInfoFromDisk.c)
 *     PushIndexRoot @ 0x1401AD688 (PushIndexRoot.c)
 *     NtfsQueryCompressedFileSize @ 0x1401ADE20 (NtfsQueryCompressedFileSize.c)
 *     NtfsMergeFileRecords2 @ 0x1401AE3E8 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1401AF82C (NtfsMergeFileRecords.c)
 *     NtfsPinMappedData @ 0x1401B05E0 (NtfsPinMappedData.c)
 *     NtfsRedoAttribute @ 0x1401B0670 (NtfsRedoAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1401B0914 (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1350 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsBuildMappingPairs @ 0x1401B1DF0 (NtfsBuildMappingPairs.c)
 *     NtfsSetTotalAllocatedField @ 0x1401B20D4 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeSize @ 0x1401B2A10 (NtfsChangeAttributeSize.c)
 *     NtfsUpdateNormalizedName @ 0x1401BB2D0 (NtfsUpdateNormalizedName.c)
 *     NtfsGetReparsePoint @ 0x1401BCED0 (NtfsGetReparsePoint.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsGetMftRecord @ 0x1401CDF80 (NtfsGetMftRecord.c)
 *     NtfsMapStream @ 0x1401CE840 (NtfsMapStream.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3820 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1401D4798 (NtfsRenameLinkInDir.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1401DA42C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7630 (NtfsOpenExistingPrefixFcb.c)
 *     TxfDoModifySecurityWork @ 0x1401EE3FC (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF3B4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoRenameStream @ 0x1401F0FD8 (TxfUndoRenameStream.c)
 *     NtfsRestartChangeMapping @ 0x1401F3A00 (NtfsRestartChangeMapping.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4B30 (NtfsOpenAttributeInExistingFile.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB29C (TxfUpdateTopsMetadataStream.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsUpdateFileQuota @ 0x14020760C (NtfsUpdateFileQuota.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     NtfsDeallocateMftRecord @ 0x140209B20 (NtfsDeallocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x14020A018 (NtfsPinMftRecord.c)
 *     NtfsDeallocateRecord @ 0x14020A22C (NtfsDeallocateRecord.c)
 *     DeleteIndexBuffer @ 0x14020AF6C (DeleteIndexBuffer.c)
 *     OpenAttributeForRestart @ 0x14020B3B8 (OpenAttributeForRestart.c)
 *     NtfsCloneFileRecord @ 0x14020BE1C (NtfsCloneFileRecord.c)
 *     GetIndexBuffer @ 0x14020C2E4 (GetIndexBuffer.c)
 *     NtfsUpdateRecordAllocationContext @ 0x14020C5C4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateMftRecord @ 0x14020C7A0 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x14020CA30 (NtfsAllocateRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x14020DCE4 (NtfsInitializeRecordAllocation.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402161F0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsChangeAttributeCompression @ 0x14021FD70 (NtfsChangeAttributeCompression.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x14022361C (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsInitializeRepairLog @ 0x1402255BC (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparseFile @ 0x140226B84 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurity @ 0x140226C98 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1402273B4 (NtOfsFindLastRecord.c)
 *     NtfsInitializeQuotaFile @ 0x14022769C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x140227D90 (NtfsInitializeObjectIdFile.c)
 *     NtfsAddSparseAllocation @ 0x140232D84 (NtfsAddSparseAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 *     NtfsSendUnusedClustersHint @ 0x140235000 (NtfsSendUnusedClustersHint.c)
 *     InitializeRestartState @ 0x14023AEE8 (InitializeRestartState.c)
 *     NtfsCalculateQuotaAdjustment @ 0x14023D020 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsLookupPrimaryLink @ 0x14023ED00 (NtfsLookupPrimaryLink.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     InsertSimpleRoot @ 0x140242A14 (InsertSimpleRoot.c)
 *     NtfsGetRetrievalPointers @ 0x140244380 (NtfsGetRetrievalPointers.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x140245664 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsMoveQuotaOwner @ 0x1402483CC (NtfsMoveQuotaOwner.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsFileLevelTrim @ 0x14024F7E0 (NtfsFileLevelTrim.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x14025174C (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsNameIsStillPresent @ 0x140252524 (NtfsNameIsStillPresent.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x140254E44 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsSetReparsePointInternal @ 0x140255AA8 (NtfsSetReparsePointInternal.c)
 *     SplitFileRecord @ 0x1402598C8 (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x14025A198 (UpdateAttributeListEntry.c)
 *     NtfsIsVolumeDirty @ 0x14025B628 (NtfsIsVolumeDirty.c)
 *     NtfsSetBitmapBits @ 0x14025CD1C (NtfsSetBitmapBits.c)
 *     NtfsAbortTransaction @ 0x14025E4D0 (NtfsAbortTransaction.c)
 *     MoveAttributeToOwnRecord @ 0x14025EC7C (MoveAttributeToOwnRecord.c)
 *     NtfsPreparePinWriteStream @ 0x140260864 (NtfsPreparePinWriteStream.c)
 *     TxfFsctlReadBackupInformation @ 0x140261354 (TxfFsctlReadBackupInformation.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BAC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsInitializeExtendDirectory @ 0x1402789B8 (NtfsInitializeExtendDirectory.c)
 *     NtfsScanMftBitmap @ 0x14027B4C4 (NtfsScanMftBitmap.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x14027D160 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsUpgradeSecurity @ 0x14027D524 (NtfsUpgradeSecurity.c)
 *     NtfsGrowStandardInformation @ 0x14027D9AC (NtfsGrowStandardInformation.c)
 *     NtfsOpenSystemFile @ 0x140282828 (NtfsOpenSystemFile.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1402836F8 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14028AF7C (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsQueryBadRanges @ 0x14028BD48 (NtfsQueryBadRanges.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x14028D770 (NtfsAttachRepairInfo_IndexSort.c)
 *     TxfReadTopsMetadataStream @ 0x14028E8A0 (TxfReadTopsMetadataStream.c)
 *     TxfOverwriteAttribute @ 0x14028FF6C (TxfOverwriteAttribute.c)
 *     NtfsStoreSecurityDescriptor @ 0x140290A00 (NtfsStoreSecurityDescriptor.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetZeroOnDeallocate @ 0x140298C14 (NtfsSetZeroOnDeallocate.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A2540 (TxfPrepareToMoveAttribute.c)
 *     NtfsDeleteFromAttributeList @ 0x1402A99E4 (NtfsDeleteFromAttributeList.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 *     InsertWithBufferSplit @ 0x1402ACEE0 (InsertWithBufferSplit.c)
 *     PinAttributeForRestart @ 0x1402B1234 (PinAttributeForRestart.c)
 * Callees:
 *     NtfsFreeRepairItem @ 0x140042D58 (NtfsFreeRepairItem.c)
 *     NtfsConstructFilePath @ 0x14004D664 (NtfsConstructFilePath.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

char __fastcall NtfsAttachRepairInfoPriv(__int64 a1, int a2, __int64 a3, _LIST_ENTRY *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbx
  __int64 v13; // rbx
  struct _KEVENT *v14; // rdi
  __int16 v15; // ax
  struct _KTHREAD *v16; // rcx
  void *v17; // rcx
  __int64 v18; // rcx
  volatile signed __int32 *v19; // rcx
  struct _KEVENT *PoolWithTag; // [rsp+38h] [rbp-40h]
  __int64 v22; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT *v23; // [rsp+48h] [rbp-30h]
  struct _KTHREAD *v24; // [rsp+50h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  CurrentThread = (struct _KTHREAD *)&retaddr;
  v23 = 0LL;
  v9 = *(_QWORD *)(a1 + 360);
  if ( v9 )
  {
    if ( (v10 = *(_QWORD *)(a1 + 96),
          LODWORD(CurrentThread) = *(_DWORD *)(v10 + 5564),
          ((unsigned __int8)CurrentThread & 2) != 0)
      && (dword_140099978 & 0x4000) == 0
      || (a2 & 0x800) != 0 && (*(_BYTE *)(v9 + 2) & 2) == 0 )
    {
      LOWORD(CurrentThread) = *(_WORD *)(v9 + 2);
      if ( ((unsigned __int8)CurrentThread & 8) == 0 )
      {
        LOBYTE(CurrentThread) = (unsigned __int8)CurrentThread & 0x42;
        if ( (_BYTE)CurrentThread != 66 && *(_WORD *)(v9 + 24) >= 3u && (*(_DWORD *)(v10 + 4) & 0x10000000) != 0 )
        {
          CurrentThread = KeGetCurrentThread();
          v24 = CurrentThread;
          if ( *(struct _KTHREAD **)(v10 + 5528) != CurrentThread || (a2 & 0x10000) != 0 )
          {
            LODWORD(CurrentThread) = *(_DWORD *)(v10 + 24);
            if ( (char)CurrentThread >= 0 )
            {
              if ( !*(_DWORD *)(v10 + 280)
                || (LODWORD(CurrentThread) = *(_DWORD *)(v10 + 6436), ((unsigned __int8)CurrentThread & 2) == 0)
                || (CurrentThread = *(struct _KTHREAD **)(v10 + 6248)) == 0LL
                || (LODWORD(CurrentThread) = *((_DWORD *)CurrentThread + 34),
                    ((unsigned __int16)CurrentThread & 0x4000) == 0) )
              {
                if ( *(int *)(a1 + 20) >= 0 )
                {
                  if ( a3 )
                    v11 = *(unsigned __int8 *)(a3 + 9);
                  else
                    v11 = 0LL;
                  PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, v11 + 200, 0x4846744Eu);
                  v23 = PoolWithTag;
                  memset(PoolWithTag, 0, v11 + 200);
                  _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098F80);
                  v12 = *(_QWORD *)(a1 + 360);
                  if ( *(_WORD *)(v12 + 24) == 3 )
                    v13 = *(_QWORD *)(v12 + 32);
                  else
                    v13 = InvalidFileReference;
                  v22 = v13;
                  v14 = PoolWithTag;
                  KeInitializeEvent(PoolWithTag + 1, NotificationEvent, 0);
                  LODWORD(PoolWithTag->Header.WaitListHead.Blink) |= a2;
                  PoolWithTag[2].Header.WaitListHead.Flink = (_LIST_ENTRY *)v13;
                  *(_OWORD *)&PoolWithTag[4].Header.Lock = *(_OWORD *)(a1 + 360);
                  *(_OWORD *)(a1 + 360) = 0LL;
                  if ( a3 )
                  {
                    PoolWithTag[3].Header.LockNV = *(_DWORD *)a3;
                    v15 = *(unsigned __int8 *)(a3 + 9);
                    if ( (_BYTE)v15 )
                    {
                      WORD1(PoolWithTag[3].Header.WaitListHead.Flink) = v15;
                      LOWORD(PoolWithTag[3].Header.WaitListHead.Flink) = v15;
                      PoolWithTag[3].Header.WaitListHead.Blink = &PoolWithTag[8].Header.WaitListHead;
                      memmove(
                        &PoolWithTag[8].Header.WaitListHead,
                        (const void *)(a3 + *(unsigned __int16 *)(a3 + 10)),
                        *(unsigned __int8 *)(a3 + 9));
                    }
                  }
                  CurrentThread = *(struct _KTHREAD **)(a1 + 104);
                  if ( CurrentThread
                    && (v16 = (struct _KTHREAD *)*((_QWORD *)CurrentThread + 19)) != 0LL
                    && (LOBYTE(CurrentThread) = IoIsSystemThread(v16), !(_BYTE)CurrentThread) )
                  {
                    v17 = *(void **)(*(_QWORD *)(a1 + 104) + 152LL);
                    *(_QWORD *)&PoolWithTag[6].Header.Lock = v17;
                    LOBYTE(CurrentThread) = ObfReferenceObject(v17);
                  }
                  else
                  {
                    *(_QWORD *)&PoolWithTag[6].Header.Lock = 0LL;
                  }
                  PoolWithTag[6].Header.WaitListHead.Flink = a4;
                  if ( v13 != InvalidFileReference )
                    LOBYTE(CurrentThread) = NtfsConstructFilePath(a1, &PoolWithTag[6].Header.WaitListHead.Blink, &v22);
                  v18 = *(_QWORD *)(a1 + 376);
                  if ( v18 && (v18 & 2) != 0 )
                  {
                    v19 = (volatile signed __int32 *)(v18 & 0xFFFFFFFFFFFFFFFCuLL);
                    LODWORD(CurrentThread) = _InterlockedCompareExchange(v19 + 5, 0, 1);
                    if ( !(_DWORD)CurrentThread )
                      LOBYTE(CurrentThread) = NtfsFreeRepairItem((PVOID)v19);
                    v14 = PoolWithTag;
                  }
                  *(_QWORD *)(a1 + 376) = v14;
                }
              }
            }
          }
        }
      }
    }
  }
  return (char)CurrentThread;
}
