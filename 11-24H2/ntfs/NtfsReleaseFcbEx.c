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
 *     NtfsCleanQuotaFileMetadata @ 0x14004E600 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x140050D88 (NtfsUpdateRepairConfigurationFlags.c)
 *     TxfExtendTopsStream @ 0x140054664 (TxfExtendTopsStream.c)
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
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsAllocateClustersPriv @ 0x140133350 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x140136400 (NtfsDeallocateClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x140138020 (NtfsPreloadAllocationInternal.c)
 *     NtfsGetReparsePointValue @ 0x1401382D0 (NtfsGetReparsePointValue.c)
 *     NtfsLookupAllocation @ 0x140139430 (NtfsLookupAllocation.c)
 *     NtfsReadFileUsnData @ 0x14013B850 (NtfsReadFileUsnData.c)
 *     NtfsDeleteAllocationFromRecord @ 0x14013C2E0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsQueryFileLayoutWorker @ 0x140148A80 (NtfsQueryFileLayoutWorker.c)
 *     NtOfsMarkFileModified @ 0x14014E404 (NtOfsMarkFileModified.c)
 *     NtfsFlushVolume @ 0x140150028 (NtfsFlushVolume.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1401519C0 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsFlushUserStream @ 0x140154170 (NtfsFlushUserStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401549C0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsTryOpenFcb @ 0x1401564E0 (NtfsTryOpenFcb.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtOfsAddRecords @ 0x14015FE20 (NtOfsAddRecords.c)
 *     NtOfsDeleteRecords @ 0x140160048 (NtOfsDeleteRecords.c)
 *     NtfsGetObjectIdInternal @ 0x140161180 (NtfsGetObjectIdInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1401617BC (NtfsSetObjectIdInternal.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x140164398 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     NtfsBuildRelativeName @ 0x140169480 (NtfsBuildRelativeName.c)
 *     NtfsWalkUpTree @ 0x140169E20 (NtfsWalkUpTree.c)
 *     NtfsCommonQueryInformation @ 0x14016C140 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x14016FA20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsPersistDelayedAllocation @ 0x140173BA0 (NtfsPersistDelayedAllocation.c)
 *     NtfsAddDelayedAllocation @ 0x140173E50 (NtfsAddDelayedAllocation.c)
 *     NtfsReleaseDelayedAllocation @ 0x140174350 (NtfsReleaseDelayedAllocation.c)
 *     NtfsScanEntireBitmap @ 0x140176CE0 (NtfsScanEntireBitmap.c)
 *     NtfsInitializeClusterAllocation @ 0x14017D894 (NtfsInitializeClusterAllocation.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x140189E64 (NtfsCloseCorruptLog.c)
 *     NtfsCommonClose @ 0x14018B580 (NtfsCommonClose.c)
 *     NtOfsReadRecords @ 0x14018C72C (NtOfsReadRecords.c)
 *     TxfCreateTxfVscb @ 0x14018CBE0 (TxfCreateTxfVscb.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1401931E0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140194750 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1401951A8 (NtfsGatherAllocationInformation.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x14019542C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsFindPrefixHashEntry @ 0x1401957C0 (NtfsFindPrefixHashEntry.c)
 *     NtfsPrepareToShrinkFileSize @ 0x1401964F8 (NtfsPrepareToShrinkFileSize.c)
 *     NtfsAddAllocation @ 0x1401966D0 (NtfsAddAllocation.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B9FC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfDeleteFile @ 0x14019C988 (TxfDeleteFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DFC0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsFlushLsnStreamsReal @ 0x14019F7A0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsUpdateFileDupInfo @ 0x1401A5260 (NtfsUpdateFileDupInfo.c)
 *     NtfsUpdateDuplicateInfo @ 0x1401A5600 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7260 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCommonFlushBuffers @ 0x1401A7680 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushBootCritical @ 0x1401A8F68 (NtfsFlushBootCritical.c)
 *     TxfInitializeRootDirScb @ 0x1401A9FBC (TxfInitializeRootDirScb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAF68 (TxfPrepareFileForTxfLogging.c)
 *     NtfsPostProcessEncryptedCreate @ 0x1401B3980 (NtfsPostProcessEncryptedCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1401B58E4 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsGetReparsePoint @ 0x1401BCFB0 (NtfsGetReparsePoint.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsCloseAttributesFromRestart @ 0x1401C94D0 (NtfsCloseAttributesFromRestart.c)
 *     NtfsQueryAllocatedRanges @ 0x1401C998C (NtfsQueryAllocatedRanges.c)
 *     NtfsFlushStreamThroughCache @ 0x1401CBECC (NtfsFlushStreamThroughCache.c)
 *     NtfsReserveClusters @ 0x1401CC560 (NtfsReserveClusters.c)
 *     NtfsGetAttributeListSize @ 0x1401CD6B0 (NtfsGetAttributeListSize.c)
 *     NtfsGetMftRecord @ 0x1401CE060 (NtfsGetMftRecord.c)
 *     NtfsRenameCleanup @ 0x1401D2118 (NtfsRenameCleanup.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2328 (NtfsRenameToPrivateDir.c)
 *     NtfsPurgeKernelEA @ 0x1401D705C (NtfsPurgeKernelEA.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D7580 (NtfsCacheSharedSecurityByDescriptor.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1401D8634 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     TxfAddTxfFileIdInternal @ 0x1401DB46C (TxfAddTxfFileIdInternal.c)
 *     TxfNewFileCreate @ 0x1401DB9AC (TxfNewFileCreate.c)
 *     TxfDeleteReparsePoint @ 0x1401DC4F0 (TxfDeleteReparsePoint.c)
 *     TxfGetBackupFcb @ 0x1401DCB10 (TxfGetBackupFcb.c)
 *     TxfCreateBackupFile @ 0x1401DD1AC (TxfCreateBackupFile.c)
 *     NtfsQueryViewIndex @ 0x1401DDDA4 (NtfsQueryViewIndex.c)
 *     NtfsNotifyChangeDirectory @ 0x1401DEE14 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 *     NtfsQueryDirectoryGetEaSize @ 0x1401E3150 (NtfsQueryDirectoryGetEaSize.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7710 (NtfsOpenExistingPrefixFcb.c)
 *     TxfFreezeRmForSnapshot @ 0x1401E83E8 (TxfFreezeRmForSnapshot.c)
 *     TxfActOnFile @ 0x1401EA744 (TxfActOnFile.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1401ECDA0 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1401F03D4 (TxfOpenFileCheckIdNoncached.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     TxfUndoCreateAttr @ 0x1401F1F20 (TxfUndoCreateAttr.c)
 *     NtfsFastLock @ 0x1401F43F0 (NtfsFastLock.c)
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsDeallocateRecordsComplete @ 0x140205080 (NtfsDeallocateRecordsComplete.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1402058FC (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1402060AC (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfCreateAndAcquireFcb @ 0x14020629C (TxfCreateAndAcquireFcb.c)
 *     NtfsTrimUsnJournal @ 0x140206B88 (NtfsTrimUsnJournal.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsLookupLcnWorker @ 0x140209740 (NtfsLookupLcnWorker.c)
 *     NtfsDeallocateMftRecord @ 0x140209C00 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x14020A30C (NtfsDeallocateRecord.c)
 *     NtfsAllocateMftRecord @ 0x14020C880 (NtfsAllocateMftRecord.c)
 *     NtfsAllocateRecord @ 0x14020CB10 (NtfsAllocateRecord.c)
 *     NtfsReserveMftRecord @ 0x14020E244 (NtfsReserveMftRecord.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x14020E740 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsOpenFcbById @ 0x140211F90 (NtfsOpenFcbById.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402162D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsSetCompression @ 0x14021ECA4 (NtfsSetCompression.c)
 *     NtfsEnforceReservation @ 0x14021FADC (NtfsEnforceReservation.c)
 *     NtfsChangeAttributeCompression @ 0x14021FE50 (NtfsChangeAttributeCompression.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeReparsePointIndex @ 0x140227078 (NtfsInitializeReparsePointIndex.c)
 *     NtOfsCreateIndex @ 0x140227110 (NtOfsCreateIndex.c)
 *     NtOfsFindLastRecord @ 0x140227494 (NtOfsFindLastRecord.c)
 *     NtfsInitializeQuotaIndex @ 0x14022788C (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeObjectIdIndex @ 0x140227F84 (NtfsInitializeObjectIdIndex.c)
 *     NtfsFillKSRDataOnShutdown @ 0x140228458 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsAcquireAllFiles @ 0x14022AA10 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x14022AE44 (NtfsReleaseAllFiles.c)
 *     NtfsPrefetchFile @ 0x14022D990 (NtfsPrefetchFile.c)
 *     NtfsFinishBuffers @ 0x14022E5F0 (NtfsFinishBuffers.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F920 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsCommonQueryEa @ 0x1402314D0 (NtfsCommonQueryEa.c)
 *     NtfsSetPurgeFailureMode @ 0x140232800 (NtfsSetPurgeFailureMode.c)
 *     NtfsDiskSpaceUsageWorker @ 0x140236090 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsSendCachedRunsStatEvent @ 0x1402392EC (NtfsSendCachedRunsStatEvent.c)
 *     NtfsQueryUsnJournal @ 0x14023D980 (NtfsQueryUsnJournal.c)
 *     TxfShutdownVolume @ 0x14023E194 (TxfShutdownVolume.c)
 *     NtfsOplockRequest @ 0x14023F0D0 (NtfsOplockRequest.c)
 *     NtfsQueryFileRegions @ 0x14023FD60 (NtfsQueryFileRegions.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsReplaceFileEas @ 0x140243498 (NtfsReplaceFileEas.c)
 *     NtfsGetRetrievalPointers @ 0x140244460 (NtfsGetRetrievalPointers.c)
 *     NtfsGetVolumeBitmap @ 0x140244D70 (NtfsGetVolumeBitmap.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x140245744 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsMoveQuotaOwner @ 0x1402484AC (NtfsMoveQuotaOwner.c)
 *     NtfsGetOwnerId @ 0x14024855C (NtfsGetOwnerId.c)
 *     NtfsGetVolumeData @ 0x140248EE8 (NtfsGetVolumeData.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsZeroData @ 0x14024CD7C (NtfsZeroData.c)
 *     NtfsChangeStorageReserveId @ 0x14024DB48 (NtfsChangeStorageReserveId.c)
 *     NtfsCheckScbForLinkRemoval @ 0x14024E93C (NtfsCheckScbForLinkRemoval.c)
 *     NtfsVolumeDasdIo @ 0x14024F3FC (NtfsVolumeDasdIo.c)
 *     NtfsFileLevelTrim @ 0x14024F8C0 (NtfsFileLevelTrim.c)
 *     NtfsCommonLockControl @ 0x140252998 (NtfsCommonLockControl.c)
 *     NtfsTagFileForStorageNotification @ 0x140252F30 (NtfsTagFileForStorageNotification.c)
 *     TxfChangeReparsePoint @ 0x140256EC4 (TxfChangeReparsePoint.c)
 *     NtfsMarkHandle @ 0x140257AC4 (NtfsMarkHandle.c)
 *     NtfsPrepareForCriticalIo @ 0x14025AB90 (NtfsPrepareForCriticalIo.c)
 *     NtfsIsVolumeDirty @ 0x14025B708 (NtfsIsVolumeDirty.c)
 *     NtfsAbortTransaction @ 0x14025E5B0 (NtfsAbortTransaction.c)
 *     TxfCleanTxfDir @ 0x14025FF68 (TxfCleanTxfDir.c)
 *     TxfFsctlGetMetadataInfo @ 0x140261208 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlReadBackupInformation @ 0x140261434 (TxfFsctlReadBackupInformation.c)
 *     NtfsQueryRetrievalPointers @ 0x140261870 (NtfsQueryRetrievalPointers.c)
 *     NtfsGetCompression @ 0x140261CD4 (NtfsGetCompression.c)
 *     NtfsAcquireParentForSystemFile @ 0x14026B9F0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsGetAllocatedClustersCount @ 0x14026BBA8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsDeleteReparsePoint @ 0x14026E3E4 (NtfsDeleteReparsePoint.c)
 *     NtfsSendFileTypeNotification @ 0x1402707E4 (NtfsSendFileTypeNotification.c)
 *     NtfsSetEncryption @ 0x140270D30 (NtfsSetEncryption.c)
 *     NtfsLookupObjectId @ 0x140273F30 (NtfsLookupObjectId.c)
 *     TxfShutdownRm @ 0x140274368 (TxfShutdownRm.c)
 *     NtfsInitializeStorageReserve @ 0x14027559C (NtfsInitializeStorageReserve.c)
 *     NtfsOplockPrePostIrp @ 0x140279280 (NtfsOplockPrePostIrp.c)
 *     NtfsTelemetryVolumeInfo @ 0x14027B9F8 (NtfsTelemetryVolumeInfo.c)
 *     TxfRedoUndoFileRename @ 0x14027E198 (TxfRedoUndoFileRename.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F320 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsOpenSystemFile @ 0x140282908 (NtfsOpenSystemFile.c)
 *     NtfsQueryBadRanges @ 0x14028BE28 (NtfsQueryBadRanges.c)
 *     TxfRedoCreateNewFile @ 0x14028EBCC (TxfRedoCreateNewFile.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x14028F330 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x14028F5C8 (NtfsSetDaxAllocAlignmentHint.c)
 *     TxfOverwriteAttribute @ 0x14029004C (TxfOverwriteAttribute.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 *     TxfScanForHighestTxfFileId @ 0x1402936A8 (TxfScanForHighestTxfFileId.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x140295AE8 (NtfsGetIndexEntryValueFromHint.c)
 *     TxfScavengeTxfIds @ 0x140295F4C (TxfScavengeTxfIds.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402969B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1402977BC (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryCachedRuns @ 0x140298508 (NtfsQueryCachedRuns.c)
 *     NtfsReadFromPlex @ 0x140299C00 (NtfsReadFromPlex.c)
 *     NtfsGatherAllocationInformationEx @ 0x14029A5CC (NtfsGatherAllocationInformationEx.c)
 *     NtfsSparseOverAllocate @ 0x14029D7AC (NtfsSparseOverAllocate.c)
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 *     TxfTransSetAttrSizes @ 0x1402A1420 (TxfTransSetAttrSizes.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4CC8 (TxfRebuildTxfStructuresForRecovery.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1402A4FF0 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsInitializeUsnJournal @ 0x1402A61F4 (NtfsInitializeUsnJournal.c)
 *     NtfsGetRemainingQuota @ 0x1402ADDB0 (NtfsGetRemainingQuota.c)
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
