/*
 * XREFs of NtfsAttachRepairInfoPriv @ 0x14004254C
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
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsFreeBitmapRun @ 0x140137200 (NtfsFreeBitmapRun.c)
 *     NtfsReallocateRange @ 0x140137930 (NtfsReallocateRange.c)
 *     NtfsMapExistingEas @ 0x140137D70 (NtfsMapExistingEas.c)
 *     NtfsGetReparsePointValue @ 0x1401382D0 (NtfsGetReparsePointValue.c)
 *     NtfsMapAttributeValue @ 0x140138FE0 (NtfsMapAttributeValue.c)
 *     LookupLcns @ 0x140139230 (LookupLcns.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139790 (NtfsLookupRealAllocationInternal.c)
 *     NtfsPinStream @ 0x14013B6D0 (NtfsPinStream.c)
 *     NtfsReadUsnWorker @ 0x14013BE00 (NtfsReadUsnWorker.c)
 *     NtfsDeleteAllocationFromRecord @ 0x14013C2E0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x14013CC78 (NtfsDeleteAllocationInternal.c)
 *     NtfsReplaceAttribute @ 0x14013D608 (NtfsReplaceAttribute.c)
 *     NtfsCreateAttribute @ 0x14013F600 (NtfsCreateAttribute.c)
 *     NtfsAddNameToParent @ 0x140140260 (NtfsAddNameToParent.c)
 *     NtfsAddIndexEntry @ 0x140140A60 (NtfsAddIndexEntry.c)
 *     AddToIndex @ 0x140140E90 (AddToIndex.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddToAttributeList @ 0x140141BAC (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1401425C0 (NtfsScanForFreeInstance.c)
 *     InsertSimpleAllocation @ 0x140142810 (InsertSimpleAllocation.c)
 *     NtfsRestartIndexEnumeration @ 0x140144140 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x140145440 (NtfsRetrieveOtherFileName.c)
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     ReadIndexBuffer @ 0x1401475B0 (ReadIndexBuffer.c)
 *     BinarySearchIndex @ 0x140148240 (BinarySearchIndex.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x140148790 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtOfsSetLength @ 0x140150FB0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152A50 (NtOfsPutData.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1401533D0 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsUpdateStandardInformation @ 0x140154F50 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsFindInFileRecord @ 0x140155B10 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x140155E40 (NtfsReadFileRecord.c)
 *     NtfsReadMftRecord @ 0x140156D70 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1401573B0 (NtfsCheckFileRecord.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsDeleteIndexEntry @ 0x14015DD10 (NtfsDeleteIndexEntry.c)
 *     DeleteFromIndex @ 0x14015E280 (DeleteFromIndex.c)
 *     PruneIndex @ 0x14015F320 (PruneIndex.c)
 *     DeleteSimple @ 0x14015F870 (DeleteSimple.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x140160628 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     NtfsCreateLcb @ 0x140168DF0 (NtfsCreateLcb.c)
 *     NtfsWalkUpTree @ 0x140169E20 (NtfsWalkUpTree.c)
 *     NtfsQueryStandardInfo @ 0x14016F230 (NtfsQueryStandardInfo.c)
 *     NtfsAddCachedRunMult @ 0x140170A20 (NtfsAddCachedRunMult.c)
 *     NtfsMapOrPinPageInBitmap @ 0x140171660 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsRunIsClearOrSet @ 0x140172550 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateBitmapRun @ 0x140173260 (NtfsAllocateBitmapRun.c)
 *     NtfsAddCachedRun @ 0x140176880 (NtfsAddCachedRun.c)
 *     NtfsScanEntireBitmap @ 0x140176CE0 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x1401786E0 (NtfsReadAheadCachedBitmap.c)
 *     TxfMoveAttrToDifferentFile @ 0x1401850F0 (TxfMoveAttrToDifferentFile.c)
 *     MapSecurityIdToSecurityDescriptorHeaderUnsafe @ 0x140192F3C (MapSecurityIdToSecurityDescriptorHeaderUnsafe.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1401931E0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsFillStatInfoFromMftRecord @ 0x140193DEC (NtfsFillStatInfoFromMftRecord.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     NtfsSetEndOfFileInfo @ 0x140197034 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x140198B28 (NtfsSetAllocationInfo.c)
 *     NtfsConvertToNonresident @ 0x140199B38 (NtfsConvertToNonresident.c)
 *     NtfsRemoveLinkViaFlags @ 0x14019A354 (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsRemoveLink @ 0x14019ACD8 (NtfsRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfReadTxfDataAttribute @ 0x14019DD14 (TxfReadTxfDataAttribute.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5600 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1401A5C10 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFileNameInIndex @ 0x1401A66D0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7260 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFlushFcbFileRecords @ 0x1401A9188 (NtfsFlushFcbFileRecords.c)
 *     NtfsUpdateFileNameFlags @ 0x1401AA2F8 (NtfsUpdateFileNameFlags.c)
 *     NtfsFindNameViaFlags @ 0x1401AA7C8 (NtfsFindNameViaFlags.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1401ABA78 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 *     PushIndexRoot @ 0x1401AD768 (PushIndexRoot.c)
 *     NtfsQueryCompressedFileSize @ 0x1401ADF00 (NtfsQueryCompressedFileSize.c)
 *     NtfsMergeFileRecords2 @ 0x1401AE4C8 (NtfsMergeFileRecords2.c)
 *     NtfsMergeFileRecords @ 0x1401AF90C (NtfsMergeFileRecords.c)
 *     NtfsPinMappedData @ 0x1401B06C0 (NtfsPinMappedData.c)
 *     NtfsRedoAttribute @ 0x1401B0750 (NtfsRedoAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1401B09F4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1430 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsBuildMappingPairs @ 0x1401B1ED0 (NtfsBuildMappingPairs.c)
 *     NtfsSetTotalAllocatedField @ 0x1401B21B4 (NtfsSetTotalAllocatedField.c)
 *     NtfsChangeAttributeSize @ 0x1401B2AF0 (NtfsChangeAttributeSize.c)
 *     NtfsUpdateNormalizedName @ 0x1401BB3B0 (NtfsUpdateNormalizedName.c)
 *     NtfsGetReparsePoint @ 0x1401BCFB0 (NtfsGetReparsePoint.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsGetMftRecord @ 0x1401CE060 (NtfsGetMftRecord.c)
 *     NtfsMapStream @ 0x1401CE920 (NtfsMapStream.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3900 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1401D4878 (NtfsRenameLinkInDir.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1401DA50C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7710 (NtfsOpenExistingPrefixFcb.c)
 *     TxfDoModifySecurityWork @ 0x1401EE4DC (TxfDoModifySecurityWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     NtfsRestartChangeMapping @ 0x1401F3AE0 (NtfsRestartChangeMapping.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB37C (TxfUpdateTopsMetadataStream.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsUpdateFileQuota @ 0x1402076EC (NtfsUpdateFileQuota.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsDeallocateMftRecord @ 0x140209C00 (NtfsDeallocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x14020A0F8 (NtfsPinMftRecord.c)
 *     NtfsDeallocateRecord @ 0x14020A30C (NtfsDeallocateRecord.c)
 *     DeleteIndexBuffer @ 0x14020B04C (DeleteIndexBuffer.c)
 *     OpenAttributeForRestart @ 0x14020B498 (OpenAttributeForRestart.c)
 *     NtfsCloneFileRecord @ 0x14020BEFC (NtfsCloneFileRecord.c)
 *     GetIndexBuffer @ 0x14020C3C4 (GetIndexBuffer.c)
 *     NtfsUpdateRecordAllocationContext @ 0x14020C6A4 (NtfsUpdateRecordAllocationContext.c)
 *     NtfsAllocateMftRecord @ 0x14020C880 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x14020CB10 (NtfsAllocateRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x14020DDC4 (NtfsInitializeRecordAllocation.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402162D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsChangeAttributeCompression @ 0x14021FE50 (NtfsChangeAttributeCompression.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1402236FC (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparseFile @ 0x140226C64 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeSecurity @ 0x140226D78 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x140227494 (NtOfsFindLastRecord.c)
 *     NtfsInitializeQuotaFile @ 0x14022777C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x140227E70 (NtfsInitializeObjectIdFile.c)
 *     NtfsAddSparseAllocation @ 0x140232E64 (NtfsAddSparseAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 *     NtfsSendUnusedClustersHint @ 0x1402350E0 (NtfsSendUnusedClustersHint.c)
 *     InitializeRestartState @ 0x14023AFC8 (InitializeRestartState.c)
 *     NtfsCalculateQuotaAdjustment @ 0x14023D100 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsLookupPrimaryLink @ 0x14023EDE0 (NtfsLookupPrimaryLink.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     InsertSimpleRoot @ 0x140242AF4 (InsertSimpleRoot.c)
 *     NtfsGetRetrievalPointers @ 0x140244460 (NtfsGetRetrievalPointers.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x140245744 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsMoveQuotaOwner @ 0x1402484AC (NtfsMoveQuotaOwner.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsFileLevelTrim @ 0x14024F8C0 (NtfsFileLevelTrim.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x14025182C (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsNameIsStillPresent @ 0x140252604 (NtfsNameIsStillPresent.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x140254F24 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsSetReparsePointInternal @ 0x140255B88 (NtfsSetReparsePointInternal.c)
 *     SplitFileRecord @ 0x1402599A8 (SplitFileRecord.c)
 *     UpdateAttributeListEntry @ 0x14025A278 (UpdateAttributeListEntry.c)
 *     NtfsIsVolumeDirty @ 0x14025B708 (NtfsIsVolumeDirty.c)
 *     NtfsSetBitmapBits @ 0x14025CDFC (NtfsSetBitmapBits.c)
 *     NtfsAbortTransaction @ 0x14025E5B0 (NtfsAbortTransaction.c)
 *     MoveAttributeToOwnRecord @ 0x14025ED5C (MoveAttributeToOwnRecord.c)
 *     NtfsPreparePinWriteStream @ 0x140260944 (NtfsPreparePinWriteStream.c)
 *     TxfFsctlReadBackupInformation @ 0x140261434 (TxfFsctlReadBackupInformation.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BBA8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsDeleteReparsePoint @ 0x14026E3E4 (NtfsDeleteReparsePoint.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsInitializeExtendDirectory @ 0x140278A98 (NtfsInitializeExtendDirectory.c)
 *     NtfsScanMftBitmap @ 0x14027B5A4 (NtfsScanMftBitmap.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x14027D240 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsUpgradeSecurity @ 0x14027D604 (NtfsUpgradeSecurity.c)
 *     NtfsGrowStandardInformation @ 0x14027DA8C (NtfsGrowStandardInformation.c)
 *     NtfsOpenSystemFile @ 0x140282908 (NtfsOpenSystemFile.c)
 *     NtfsSetAndGetVolumeTimes @ 0x1402837D8 (NtfsSetAndGetVolumeTimes.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14028B05C (NtfsAttachRepairInfo_IndexOffset.c)
 *     NtfsQueryBadRanges @ 0x14028BE28 (NtfsQueryBadRanges.c)
 *     NtfsAttachRepairInfo_IndexSort @ 0x14028D850 (NtfsAttachRepairInfo_IndexSort.c)
 *     TxfReadTopsMetadataStream @ 0x14028E980 (TxfReadTopsMetadataStream.c)
 *     TxfOverwriteAttribute @ 0x14029004C (TxfOverwriteAttribute.c)
 *     NtfsStoreSecurityDescriptor @ 0x140290AE0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetZeroOnDeallocate @ 0x140298CF4 (NtfsSetZeroOnDeallocate.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A25D0 (TxfPrepareToMoveAttribute.c)
 *     NtfsDeleteFromAttributeList @ 0x1402A9A74 (NtfsDeleteFromAttributeList.c)
 *     NtfsOverwriteAttr @ 0x1402AA028 (NtfsOverwriteAttr.c)
 *     InsertWithBufferSplit @ 0x1402ACF70 (InsertWithBufferSplit.c)
 *     PinAttributeForRestart @ 0x1402B12C4 (PinAttributeForRestart.c)
 * Callees:
 *     NtfsFreeRepairItem @ 0x140042DAC (NtfsFreeRepairItem.c)
 *     NtfsConstructFilePath @ 0x14004D6B4 (NtfsConstructFilePath.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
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
      && (dword_1400999B8 & 0x4000) == 0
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
                  _InterlockedIncrement((volatile signed __int32 *)&xmmword_140098FC0);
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
