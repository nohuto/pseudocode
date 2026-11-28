/*
 * XREFs of NtfsReleaseFcbEx @ 0x140013F80
 * Callers:
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140002C30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsRestoreScbSnapshots @ 0x14000F16C (NtfsRestoreScbSnapshots.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x140013984 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1400139E0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsPrepareComplexBuffers @ 0x140017DB0 (NtfsPrepareComplexBuffers.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsCleanQuotaFileMetadata @ 0x14004E5B0 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x140050D38 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfExtendTopsStream @ 0x140054614 (TxfExtendTopsStream.c)
 *     NtfsSetBootloaderAccessed @ 0x1400B8924 (NtfsSetBootloaderAccessed.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1400BC018 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1400BE990 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsAddBadCluster @ 0x1400C20D4 (NtfsAddBadCluster.c)
 *     NtfsAllocateMftReservedRecord @ 0x1400C2550 (NtfsAllocateMftReservedRecord.c)
 *     NtfsInitializeAlignedCachedRuns @ 0x1400C32A4 (NtfsInitializeAlignedCachedRuns.c)
 *     NtfsBypassIoEnableAndQuery @ 0x1400C475C (NtfsBypassIoEnableAndQuery.c)
 *     NtfsZeroDaxRange @ 0x1400C5DA4 (NtfsZeroDaxRange.c)
 *     NtfsZeroDaxRangeMultiThread @ 0x1400C6B08 (NtfsZeroDaxRangeMultiThread.c)
 *     NtfsCorruptLogPeekRecord @ 0x1400C7C20 (NtfsCorruptLogPeekRecord.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1400C7F34 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1400C8274 (NtfsCorruptLogPutRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1400CABD8 (NtfsBuildNormalizedName2.c)
 *     NtfsCompleteLargeAllocation @ 0x1400CD4B4 (NtfsCompleteLargeAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1400CD6A0 (NtfsRemoveReparsePoint.c)
 *     NtfsUpdateSmartTrimState @ 0x1400CE0FC (NtfsUpdateSmartTrimState.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadUpdateScb @ 0x1400D93F0 (NtfsOffloadUpdateScb.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1400DD760 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DE438 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1400E399C (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsUpdateVcbStateToReloadClusters @ 0x1400E7420 (NtfsUpdateVcbStateToReloadClusters.c)
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E950C (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1400E9A70 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1400EA610 (NtfsMarkUserLimit.c)
 *     NtfsPrepareForDelete @ 0x1400EAB34 (NtfsPrepareForDelete.c)
 *     NtfsRepairPerFileQuota @ 0x1400EB170 (NtfsRepairPerFileQuota.c)
 *     NtfsSaveQuotaFlags @ 0x1400EBD98 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1400EC0FC (NtfsUpdateQuotaDefaults.c)
 *     NtfsVerifyOwnerIndex @ 0x1400EC484 (NtfsVerifyOwnerIndex.c)
 *     NtfsGlobalSdUpdate @ 0x1400EEED8 (NtfsGlobalSdUpdate.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400F6678 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400F691C (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1400F6D20 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1400F6F9C (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1400F9E94 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixScb @ 0x1400FBC78 (NtfsVerifyAndFixScb.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1400FBD08 (NtfsVerifyAndFixSecurityId.c)
 *     NtfsDefineStorageReserve @ 0x1400FC078 (NtfsDefineStorageReserve.c)
 *     TxfBuildIsolatedNormalizedName @ 0x140102F58 (TxfBuildIsolatedNormalizedName.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x140103EF8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfIsNameVisibleInParent @ 0x140104C6C (TxfIsNameVisibleInParent.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfFsctlCreateMiniversion @ 0x140107140 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlCreateSecondaryRm @ 0x140107868 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x140107BDC (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x140107F1C (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlQueryRmInformation @ 0x140109C28 (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlTransactionActive @ 0x14010B4AC (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x14010B67C (TxfFsctlWriteBackupInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x14010C550 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfOpenNamedAttribute @ 0x14010C794 (TxfOpenNamedAttribute.c)
 *     TxfClearDir @ 0x14010D1EC (TxfClearDir.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     TxfLogOldStreamData @ 0x140110938 (TxfLogOldStreamData.c)
 *     TxfSatisfyFlushForTopsRange @ 0x140111504 (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x14011571C (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1401159D0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x14011A830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x14011AD54 (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x14011BCC0 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x14011BE5C (TxfRedoZeroUserRange.c)
 *     TxfResolvePrimaryLinkConflict @ 0x14011C05C (TxfResolvePrimaryLinkConflict.c)
 *     TxfResolveShortNameConflict @ 0x14011C170 (TxfResolveShortNameConflict.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfEnumerateTxfDir @ 0x14011F168 (TxfEnumerateTxfDir.c)
 *     TxfInitializeTopsStream @ 0x14011F34C (TxfInitializeTopsStream.c)
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x140121C20 (NtfsDeleteUsnSpecial.c)
 *     NtOfsDeleteAttribute @ 0x140124FA4 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x140125878 (NtOfsDeleteIndex.c)
 *     NtfsZeroRangeInStream @ 0x140131630 (NtfsZeroRangeInStream.c)
 *     NtfsAllocateClustersPriv @ 0x1401332D0 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x140136380 (NtfsDeallocateClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsGetReparsePointValue @ 0x140138250 (NtfsGetReparsePointValue.c)
 *     NtfsLookupAllocation @ 0x1401393B0 (NtfsLookupAllocation.c)
 *     NtfsReadFileUsnData @ 0x14013B7D0 (NtfsReadFileUsnData.c)
 *     NtfsDeleteAllocationFromRecord @ 0x14013C260 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsQueryFileLayoutWorker @ 0x140148A00 (NtfsQueryFileLayoutWorker.c)
 *     NtOfsMarkFileModified @ 0x14014E324 (NtOfsMarkFileModified.c)
 *     NtfsFlushVolume @ 0x14014FF48 (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401518E0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushUserStream @ 0x140154090 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsTryOpenFcb @ 0x140156400 (NtfsTryOpenFcb.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsTeardownFromLcb @ 0x14015A590 (NtfsTeardownFromLcb.c)
 *     NtOfsAddRecords @ 0x14015FD40 (NtOfsAddRecords.c)
 *     NtOfsDeleteRecords @ 0x14015FF68 (NtOfsDeleteRecords.c)
 *     NtfsGetObjectIdInternal @ 0x1401610A0 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1401616DC (NtfsSetObjectIdInternal.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1401642B8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsRemoveSupersededTarget @ 0x140164A80 (NtfsRemoveSupersededTarget.c)
 *     NtfsBuildRelativeName @ 0x1401693A0 (NtfsBuildRelativeName.c)
 *     NtfsWalkUpTree @ 0x140169D40 (NtfsWalkUpTree.c)
 *     NtfsCommonQueryInformation @ 0x14016C060 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x14016F940 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsPersistDelayedAllocation @ 0x140173AC0 (NtfsPersistDelayedAllocation.c)
 *     NtfsAddDelayedAllocation @ 0x140173D70 (NtfsAddDelayedAllocation.c)
 *     NtfsReleaseDelayedAllocation @ 0x140174270 (NtfsReleaseDelayedAllocation.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 *     NtfsInitializeClusterAllocation @ 0x14017D7B4 (NtfsInitializeClusterAllocation.c)
 *     NtfsPerformDismountOnVcb @ 0x1401887D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x140189D84 (NtfsCloseCorruptLog.c)
 *     NtfsCommonClose @ 0x14018B4A0 (NtfsCommonClose.c)
 *     NtOfsReadRecords @ 0x14018C64C (NtOfsReadRecords.c)
 *     TxfCreateTxfVscb @ 0x14018CB00 (TxfCreateTxfVscb.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140193100 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140194670 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1401950C8 (NtfsGatherAllocationInformation.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x14019534C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsFindPrefixHashEntry @ 0x1401956E0 (NtfsFindPrefixHashEntry.c)
 *     NtfsPrepareToShrinkFileSize @ 0x140196418 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsAddAllocation @ 0x1401965F0 (NtfsAddAllocation.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B91C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfDeleteFile @ 0x14019C8A8 (TxfDeleteFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DEE0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsFlushLsnStreamsReal @ 0x14019F6C0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsUpdateFileDupInfo @ 0x1401A5180 (NtfsUpdateFileDupInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5520 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7180 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCommonFlushBuffers @ 0x1401A75A0 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushBootCritical @ 0x1401A8E88 (NtfsFlushBootCritical.c)
 *     TxfInitializeRootDirScb @ 0x1401A9EDC (TxfInitializeRootDirScb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAE88 (TxfPrepareFileForTxfLogging.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1401B38A0 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1401B5804 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsGetReparsePoint @ 0x1401BCED0 (NtfsGetReparsePoint.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C93F0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsQueryAllocatedRanges @ 0x1401C98AC (NtfsQueryAllocatedRanges.c)
 *     NtfsFlushStreamThroughCache @ 0x1401CBDEC (NtfsFlushStreamThroughCache.c)
 *     NtfsReserveClusters @ 0x1401CC480 (NtfsReserveClusters.c)
 *     NtfsGetAttributeListSize @ 0x1401CD5D0 (NtfsGetAttributeListSize.c)
 *     NtfsGetMftRecord @ 0x1401CDF80 (NtfsGetMftRecord.c)
 *     NtfsRenameCleanup @ 0x1401D2038 (NtfsRenameCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2248 (NtfsRenameToPrivateDir.c)
 *     NtfsPurgeKernelEA @ 0x1401D6F7C (NtfsPurgeKernelEA.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D74A0 (NtfsCacheSharedSecurityByDescriptor.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1401D8554 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     TxfAddTxfFileIdInternal @ 0x1401DB38C (TxfAddTxfFileIdInternal.c)
 *     TxfNewFileCreate @ 0x1401DB8CC (TxfNewFileCreate.c)
 *     TxfDeleteReparsePoint @ 0x1401DC410 (TxfDeleteReparsePoint.c)
 *     TxfGetBackupFcb @ 0x1401DCA30 (TxfGetBackupFcb.c)
 *     TxfCreateBackupFile @ 0x1401DD0CC (TxfCreateBackupFile.c)
 *     NtfsQueryViewIndex @ 0x1401DDCC4 (NtfsQueryViewIndex.c)
 *     NtfsNotifyChangeDirectory @ 0x1401DED34 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryDirectory @ 0x1401DF6A0 (NtfsQueryDirectory.c)
 *     NtfsQueryDirectoryGetEaSize @ 0x1401E3070 (NtfsQueryDirectoryGetEaSize.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7630 (NtfsOpenExistingPrefixFcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1401E8308 (TxfFreezeRmForSnapshot.c)
 *     TxfActOnFile @ 0x1401EA664 (TxfActOnFile.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401ECCC0 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF3B4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1401F02F4 (TxfOpenFileCheckIdNoncached.c)
 *     TxfUndoRenameStream @ 0x1401F0FD8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1E40 (TxfUndoCreateAttr.c)
 *     NtfsFastLock @ 0x1401F4310 (NtfsFastLock.c)
 *     TxfInitializeVolume @ 0x1401FC9B8 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsDeallocateRecordsComplete @ 0x140204FA0 (NtfsDeallocateRecordsComplete.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x14020581C (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x140205FCC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfCreateAndAcquireFcb @ 0x1402061BC (TxfCreateAndAcquireFcb.c)
 *     NtfsTrimUsnJournal @ 0x140206AA8 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     NtfsLookupLcnWorker @ 0x140209660 (NtfsLookupLcnWorker.c)
 *     NtfsDeallocateMftRecord @ 0x140209B20 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x14020A22C (NtfsDeallocateRecord.c)
 *     NtfsAllocateMftRecord @ 0x14020C7A0 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x14020CA30 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x14020E164 (NtfsReserveMftRecord.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x14020E660 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsOpenFcbById @ 0x140211EB0 (NtfsOpenFcbById.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402161F0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 *     NtfsSetCompression @ 0x14021EBC4 (NtfsSetCompression.c)
 *     NtfsEnforceReservation @ 0x14021F9FC (NtfsEnforceReservation.c)
 *     NtfsChangeAttributeCompression @ 0x14021FD70 (NtfsChangeAttributeCompression.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 *     NtfsInitializeRepairLog @ 0x1402255BC (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparsePointIndex @ 0x140226F98 (NtfsInitializeReparsePointIndex.c)
 *     NtOfsCreateIndex @ 0x140227030 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x1402273B4 (NtOfsFindLastRecord.c)
 *     NtfsInitializeQuotaIndex @ 0x1402277AC (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeObjectIdIndex @ 0x140227EA4 (NtfsInitializeObjectIdIndex.c)
 *     NtfsFillKSRDataOnShutdown @ 0x140228378 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsAcquireAllFiles @ 0x14022A930 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x14022AD64 (NtfsReleaseAllFiles.c)
 *     NtfsPrefetchFile @ 0x14022D8B0 (NtfsPrefetchFile.c)
 *     NtfsFinishBuffers @ 0x14022E510 (NtfsFinishBuffers.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F840 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCommonQueryEa @ 0x1402313F0 (NtfsCommonQueryEa.c)
 *     NtfsSetPurgeFailureMode @ 0x140232720 (NtfsSetPurgeFailureMode.c)
 *     NtfsDiskSpaceUsageWorker @ 0x140235FB0 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsSendCachedRunsStatEvent @ 0x14023920C (NtfsSendCachedRunsStatEvent.c)
 *     NtfsQueryUsnJournal @ 0x14023D8A0 (NtfsQueryUsnJournal.c)
 *     TxfShutdownVolume @ 0x14023E0B4 (TxfShutdownVolume.c)
 *     NtfsOplockRequest @ 0x14023EFF0 (NtfsOplockRequest.c)
 *     NtfsQueryFileRegions @ 0x14023FC80 (NtfsQueryFileRegions.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsReplaceFileEas @ 0x1402433B8 (NtfsReplaceFileEas.c)
 *     NtfsGetRetrievalPointers @ 0x140244380 (NtfsGetRetrievalPointers.c)
 *     NtfsGetVolumeBitmap @ 0x140244C90 (NtfsGetVolumeBitmap.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x140245664 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsMoveQuotaOwner @ 0x1402483CC (NtfsMoveQuotaOwner.c)
 *     NtfsGetOwnerId @ 0x14024847C (NtfsGetOwnerId.c)
 *     NtfsGetVolumeData @ 0x140248E08 (NtfsGetVolumeData.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     NtfsZeroData @ 0x14024CC9C (NtfsZeroData.c)
 *     NtfsChangeStorageReserveId @ 0x14024DA68 (NtfsChangeStorageReserveId.c)
 *     NtfsCheckScbForLinkRemoval @ 0x14024E85C (NtfsCheckScbForLinkRemoval.c)
 *     NtfsVolumeDasdIo @ 0x14024F31C (NtfsVolumeDasdIo.c)
 *     NtfsFileLevelTrim @ 0x14024F7E0 (NtfsFileLevelTrim.c)
 *     NtfsCommonLockControl @ 0x1402528B8 (NtfsCommonLockControl.c)
 *     NtfsTagFileForStorageNotification @ 0x140252E50 (NtfsTagFileForStorageNotification.c)
 *     TxfChangeReparsePoint @ 0x140256DE4 (TxfChangeReparsePoint.c)
 *     NtfsMarkHandle @ 0x1402579E4 (NtfsMarkHandle.c)
 *     NtfsPrepareForCriticalIo @ 0x14025AAB0 (NtfsPrepareForCriticalIo.c)
 *     NtfsIsVolumeDirty @ 0x14025B628 (NtfsIsVolumeDirty.c)
 *     NtfsAbortTransaction @ 0x14025E4D0 (NtfsAbortTransaction.c)
 *     TxfCleanTxfDir @ 0x14025FE88 (TxfCleanTxfDir.c)
 *     TxfFsctlGetMetadataInfo @ 0x140261128 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlReadBackupInformation @ 0x140261354 (TxfFsctlReadBackupInformation.c)
 *     NtfsQueryRetrievalPointers @ 0x140261790 (NtfsQueryRetrievalPointers.c)
 *     NtfsGetCompression @ 0x140261BF4 (NtfsGetCompression.c)
 *     NtfsAcquireParentForSystemFile @ 0x14026B910 (NtfsAcquireParentForSystemFile.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BAC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 *     NtfsSendFileTypeNotification @ 0x140270704 (NtfsSendFileTypeNotification.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsLookupObjectId @ 0x140273E50 (NtfsLookupObjectId.c)
 *     TxfShutdownRm @ 0x140274288 (TxfShutdownRm.c)
 *     NtfsInitializeStorageReserve @ 0x1402754BC (NtfsInitializeStorageReserve.c)
 *     NtfsOplockPrePostIrp @ 0x1402791A0 (NtfsOplockPrePostIrp.c)
 *     NtfsTelemetryVolumeInfo @ 0x14027B918 (NtfsTelemetryVolumeInfo.c)
 *     TxfRedoUndoFileRename @ 0x14027E0B8 (TxfRedoUndoFileRename.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F240 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsOpenSystemFile @ 0x140282828 (NtfsOpenSystemFile.c)
 *     NtfsQueryBadRanges @ 0x14028BD48 (NtfsQueryBadRanges.c)
 *     TxfRedoCreateNewFile @ 0x14028EAEC (TxfRedoCreateNewFile.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x14028F250 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x14028F4E8 (NtfsSetDaxAllocAlignmentHint.c)
 *     TxfOverwriteAttribute @ 0x14028FF6C (TxfOverwriteAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 *     TxfScanForHighestTxfFileId @ 0x1402935C8 (TxfScanForHighestTxfFileId.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x140295A08 (NtfsGetIndexEntryValueFromHint.c)
 *     TxfScavengeTxfIds @ 0x140295E6C (TxfScavengeTxfIds.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402968D8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1402976DC (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryCachedRuns @ 0x140298428 (NtfsQueryCachedRuns.c)
 *     NtfsReadFromPlex @ 0x140299B20 (NtfsReadFromPlex.c)
 *     NtfsGatherAllocationInformationEx @ 0x14029A53C (NtfsGatherAllocationInformationEx.c)
 *     NtfsSparseOverAllocate @ 0x14029D71C (NtfsSparseOverAllocate.c)
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 *     TxfTransSetAttrSizes @ 0x1402A1390 (TxfTransSetAttrSizes.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4C38 (TxfRebuildTxfStructuresForRecovery.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1402A4F60 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsInitializeUsnJournal @ 0x1402A6164 (NtfsInitializeUsnJournal.c)
 *     NtfsGetRemainingQuota @ 0x1402ADD20 (NtfsGetRemainingQuota.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseFcbEx(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // rax
  __int64 v5; // rdx
  _QWORD *v7; // rcx
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  _QWORD *v10; // rbp
  _QWORD *v11; // r14
  _QWORD *i; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rax
  struct _ERESOURCE *v16; // rcx
  __int64 v17; // rcx

  v3 = (_QWORD *)(a2 + 80);
  v5 = *(_QWORD *)(a2 + 80);
  if ( v5 )
  {
    if ( *(_WORD *)(a2 + 32) == 1 )
    {
      if ( *(_DWORD *)(a1 + 24) && (a3 & 1) == 0 )
        return;
      if ( *(_QWORD **)(v5 + 8) != v3 || (v7 = (_QWORD *)v3[1], (_QWORD *)*v7 != v3) )
LABEL_33:
        __fastfail(3u);
      *v7 = v5;
      v8 = (_QWORD *)(a1 + 272);
      *(_QWORD *)(v5 + 8) = v7;
      *v3 = 0LL;
      v9 = *(_QWORD **)(a1 + 272);
      if ( v9 != (_QWORD *)(a1 + 272) )
      {
        v10 = 0LL;
        while ( v9 != v8 )
        {
          if ( *((_WORD *)v9 - 4) == 1831 )
          {
            v10 = v9 - 1;
            break;
          }
          v9 = (_QWORD *)*v9;
        }
        if ( v10 )
        {
          do
          {
            v11 = 0LL;
            if ( (_QWORD *)*v8 != v8 )
            {
              for ( i = (_QWORD *)v10[1]; i != v8; i = (_QWORD *)*i )
              {
                if ( *((_WORD *)i - 4) == 1831 )
                {
                  v11 = i - 1;
                  break;
                }
              }
            }
            v13 = v10[10];
            if ( v13 )
            {
              if ( *(_QWORD *)(v13 + 184) != a2 )
                goto LABEL_26;
              if ( (*(_DWORD *)(v13 + 200) & 0x2000) != 0 || (*(_DWORD *)(v13 + 512) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v13 + 256) == 256 && (*(_DWORD *)(v13 + 512) & 0x40) != 0 )
                  *(_DWORD *)(v13 + 256) = 0;
                v17 = v10[10];
                if ( (*(_DWORD *)(v17 + 200) & 0x2000) != 0 || (*(_DWORD *)(v17 + 512) & 0x4000) != 0 )
                {
                  if ( (*(_DWORD *)(v17 + 200) & 0x2000) != 0 )
                    _InterlockedAnd((volatile signed __int32 *)(v17 + 200), 0xFFFFDFFF);
                  *(_DWORD *)(v10[10] + 512LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v10[10] + 120LL, v10[10] + 160LL);
              *(_QWORD *)(v10[10] + 496LL) = 0LL;
              FsRtlReleaseHeaderMutex(v10[10] + 120LL, v10[10] + 160LL);
            }
            v14 = v10[1];
            if ( *(_QWORD **)(v14 + 8) != v10 + 1 )
              goto LABEL_33;
            v15 = (_QWORD *)v10[2];
            if ( (_QWORD *)*v15 != v10 + 1 )
              goto LABEL_33;
            *v15 = v14;
            *(_QWORD *)(v14 + 8) = v15;
            if ( v10 != (_QWORD *)(a1 + 544) )
              ExFreeToLookasideListEx(&NtfsScbSnapshotLookasideList, v10);
LABEL_26:
            v10 = v11;
          }
          while ( v11 );
        }
      }
      if ( *(int *)(a2 + 176) < 0 )
        *(_DWORD *)(a1 + 428) &= ~0x8000u;
    }
    --*(_WORD *)(a2 + 32);
  }
  if ( *(_WORD *)a2 == 1794 )
    v16 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
  else
    v16 = *(struct _ERESOURCE **)(a2 + 8);
  ExReleaseResourceLite(v16);
}
