/*
 * XREFs of memmove @ 0x14005ACC0
 * Callers:
 *     NtfsDefineNtfsMcbRange @ 0x140010280 (NtfsDefineNtfsMcbRange.c)
 *     NtfsInsertNewRange @ 0x1400106AC (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x140011314 (NtfsGrowMcbArray.c)
 *     NtfsUpdateCcbsForLcbMove @ 0x140011D6C (NtfsUpdateCcbsForLcbMove.c)
 *     NtfsPrepareSimpleBuffers @ 0x140015A50 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1400190B0 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsCopyFromMdl @ 0x14001A4F0 (NtfsCopyFromMdl.c)
 *     NtfsExtendRestartTable @ 0x14001EA68 (NtfsExtendRestartTable.c)
 *     NtfsResidentWrite @ 0x140025D5C (NtfsResidentWrite.c)
 *     NtfsCopyAlignedMdlDataForRead @ 0x1400279E0 (NtfsCopyAlignedMdlDataForRead.c)
 *     NtfsUpdateUsnRecordForFcb @ 0x1400282F0 (NtfsUpdateUsnRecordForFcb.c)
 *     LfsFlushLfcb @ 0x1400286C0 (LfsFlushLfcb.c)
 *     CreateNewEventEntry @ 0x1400329BC (CreateNewEventEntry.c)
 *     NtfsAddAllocationForResidentWrite @ 0x140032CA4 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsCopyIntoMdl @ 0x140033B44 (NtfsCopyIntoMdl.c)
 *     NtfsBuildAlignedMdl @ 0x140034A54 (NtfsBuildAlignedMdl.c)
 *     TxfAddSavedDeletedLink @ 0x140036058 (TxfAddSavedDeletedLink.c)
 *     TxfUpdateTmInstanceSecurityDescriptor @ 0x140036548 (TxfUpdateTmInstanceSecurityDescriptor.c)
 *     NtfsRepairRecoverOrphanFile @ 0x14003BB58 (NtfsRepairRecoverOrphanFile.c)
 *     EfspConstructNewPfileHeader @ 0x14003ED60 (EfspConstructNewPfileHeader.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsCollapseRanges @ 0x14004BD00 (NtfsCollapseRanges.c)
 *     NtfsMoveMcbPartition @ 0x14004C22C (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x14004C93C (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsRepairTrackFileName @ 0x140050300 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x14005067C (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x140051764 (NtfsFileNameViaLcb.c)
 *     TxfExtendTopsStream @ 0x140054664 (TxfExtendTopsStream.c)
 *     TxfPTRDORCheckBufferSize @ 0x1400555A8 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x14005638C (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x140057AE8 (DplWrapDeriveKey.c)
 *     DplWrapProtect @ 0x140057D94 (DplWrapProtect.c)
 *     DplWrapUnprotect @ 0x140058668 (DplWrapUnprotect.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x14005A930 (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     RtlCopyVolatileMemory @ 0x14005ABB0 (RtlCopyVolatileMemory.c)
 *     RtlMoveVolatileMemory @ 0x14005ABC0 (RtlMoveVolatileMemory.c)
 *     NtfsResizeCorruptionBuffer @ 0x1400B9A74 (NtfsResizeCorruptionBuffer.c)
 *     FsLibIssueDeviceIoControl @ 0x1400B9F4C (FsLibIssueDeviceIoControl.c)
 *     EdppCreateContextBlock @ 0x1400BB6A0 (EdppCreateContextBlock.c)
 *     EfspVolumeGetName @ 0x1400BBDD4 (EfspVolumeGetName.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1400BC018 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsReduceFRNArray @ 0x1400BCB78 (NtfsReduceFRNArray.c)
 *     FsLibSetBypassFailure @ 0x1400BCBD0 (FsLibSetBypassFailure.c)
 *     NtfsGetLastVcnForNewMappingPairSize @ 0x1400BD370 (NtfsGetLastVcnForNewMappingPairSize.c)
 *     NtfsCleanFileRecordAlready @ 0x1400BEF5C (NtfsCleanFileRecordAlready.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1400C0394 (NtfsModifyAttributeFlags.c)
 *     NtfsBlockMftRecordAllocation @ 0x1400C2850 (NtfsBlockMftRecordAllocation.c)
 *     NtfsBypassIoGetInfo @ 0x1400C4D60 (NtfsBypassIoGetInfo.c)
 *     NtfsSendBypassIoctl @ 0x1400C5734 (NtfsSendBypassIoctl.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1400CA2E4 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsBuildCorruptionDesc_BadClusters @ 0x1400CA3CC (NtfsBuildCorruptionDesc_BadClusters.c)
 *     NtfsBuildCorruptionDesc_Connect @ 0x1400CA4B0 (NtfsBuildCorruptionDesc_Connect.c)
 *     NtfsBuildCorruptionDesc_IndexAttribute @ 0x1400CA5B0 (NtfsBuildCorruptionDesc_IndexAttribute.c)
 *     NtfsBuildCorruptionDesc_IndexCycle @ 0x1400CA66C (NtfsBuildCorruptionDesc_IndexCycle.c)
 *     NtfsBuildCorruptionDesc_IndexEntry @ 0x1400CA764 (NtfsBuildCorruptionDesc_IndexEntry.c)
 *     NtfsBuildCorruptionDesc_IndexOffset @ 0x1400CA85C (NtfsBuildCorruptionDesc_IndexOffset.c)
 *     NtfsBuildCorruptionDesc_IndexOrder @ 0x1400CA948 (NtfsBuildCorruptionDesc_IndexOrder.c)
 *     NtfsBuildCorruptionDesc_IndexSort @ 0x1400CAA04 (NtfsBuildCorruptionDesc_IndexSort.c)
 *     NtfsBuildCorruptionDesc_IndexSubtree @ 0x1400CAAE0 (NtfsBuildCorruptionDesc_IndexSubtree.c)
 *     NtfsBuildPathNameForEventLog @ 0x1400CB18C (NtfsBuildPathNameForEventLog.c)
 *     NtfsInitializeCorruptionReference @ 0x1400CB84C (NtfsInitializeCorruptionReference.c)
 *     NtfsUpdateSmartTrimState @ 0x1400CE0FC (NtfsUpdateSmartTrimState.c)
 *     NtfsLogTornWrite @ 0x1400CF4B8 (NtfsLogTornWrite.c)
 *     NtfsAddLcnMatchToList @ 0x1400D3930 (NtfsAddLcnMatchToList.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1400D3CD4 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsFindBySidWorker @ 0x1400D8530 (NtfsFindBySidWorker.c)
 *     NtfsQueryGlobalCorruptionStateWorker @ 0x1400DB8C0 (NtfsQueryGlobalCorruptionStateWorker.c)
 *     NtfsRepairCopies @ 0x1400DCD8C (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1400DD760 (NtfsRepairCopiesInternal.c)
 *     NtfsGrowNameBuffer @ 0x1400E3C24 (NtfsGrowNameBuffer.c)
 *     NtfsWriteBlackboxRegion @ 0x1400E4194 (NtfsWriteBlackboxRegion.c)
 *     NtfsPackQuotaInfo @ 0x1400EA9C4 (NtfsPackQuotaInfo.c)
 *     NtfsPrepareForDelete @ 0x1400EAB34 (NtfsPrepareForDelete.c)
 *     NtfsSaveQuotaFlags @ 0x1400EBD98 (NtfsSaveQuotaFlags.c)
 *     NtfsUpdateQuotaDefaults @ 0x1400EC0FC (NtfsUpdateQuotaDefaults.c)
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1400F0234 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400F691C (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsRepairLogGrowBuffer @ 0x1400F8DF0 (NtfsRepairLogGrowBuffer.c)
 *     NtfsRepairSwapAttributes @ 0x1400F9570 (NtfsRepairSwapAttributes.c)
 *     NtfsRepairWriteEventWithLimit @ 0x1400F99C0 (NtfsRepairWriteEventWithLimit.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1400F9E94 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfAsynchronousRmShutdown @ 0x140102C70 (TxfAsynchronousRmShutdown.c)
 *     TxfBuildIsolatedNormalizedName @ 0x140102F58 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeSpaceInStreamIsoInfo @ 0x14010565C (TxfMakeSpaceInStreamIsoInfo.c)
 *     TxfFsctlListTransLockedFiles @ 0x140107F1C (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlQueryRmInformation @ 0x140109C28 (TxfFsctlQueryRmInformation.c)
 *     TxfClearDir @ 0x14010D1EC (TxfClearDir.c)
 *     TxfLogOldStreamData @ 0x140110938 (TxfLogOldStreamData.c)
 *     TxfCLRAndUndoWriteFile @ 0x140112CC8 (TxfCLRAndUndoWriteFile.c)
 *     TxfCollapseWriteEntries @ 0x140113C88 (TxfCollapseWriteEntries.c)
 *     TxfDoSetShortNameWork @ 0x1401145D8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1401159D0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfRedoWriteFile @ 0x14011AD54 (TxfRedoWriteFile.c)
 *     NtfsSetupUsnJournal @ 0x140122E08 (NtfsSetupUsnJournal.c)
 *     NtfsLogEventInternal @ 0x1401251B0 (NtfsLogEventInternal.c)
 *     NtfsSetFsLabelInfo @ 0x1401261A0 (NtfsSetFsLabelInfo.c)
 *     LfsFindLastLsn @ 0x140126390 (LfsFindLastLsn.c)
 *     LfsReadRestartArea @ 0x14012857C (LfsReadRestartArea.c)
 *     LfsReadPage @ 0x140128A88 (LfsReadPage.c)
 *     EfsFileControl @ 0x140129C10 (EfsFileControl.c)
 *     EfsSetEfsStreamInfo @ 0x14012AA00 (EfsSetEfsStreamInfo.c)
 *     EfspValidateAndParseFsctl @ 0x14012B048 (EfspValidateAndParseFsctl.c)
 *     EfspCopyAesKeyBlob @ 0x14012D420 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x14012D70C (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x14012D79C (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x14012D910 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x14012DA14 (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x14012DBC8 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibCopyUnicodeStringFromCountedString @ 0x14012EBCC (FsLibCopyUnicodeStringFromCountedString.c)
 *     FsLibRangeTrackGrowArray @ 0x14012F2B4 (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x14012F410 (FsLibRangeTrackInsertNewRange.c)
 *     ?IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140130090 (-IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     NtfsGetReparsePointValue @ 0x1401382D0 (NtfsGetReparsePointValue.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139790 (NtfsLookupRealAllocationInternal.c)
 *     NtfsReadUsnWorker @ 0x14013BE00 (NtfsReadUsnWorker.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddToAttributeList @ 0x140141BAC (NtfsAddToAttributeList.c)
 *     InsertSimpleAllocation @ 0x140142810 (InsertSimpleAllocation.c)
 *     NtfsCreateNonresidentWithValue @ 0x140142AA8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsGenerateDosName @ 0x140143630 (NtfsGenerateDosName.c)
 *     TxfFilterDirectoryQuery @ 0x140143990 (TxfFilterDirectoryQuery.c)
 *     NtfsRestartIndexEnumeration @ 0x140144140 (NtfsRestartIndexEnumeration.c)
 *     NtfsLookupEntry @ 0x140144DE0 (NtfsLookupEntry.c)
 *     NtfsContinueIndexEnumeration @ 0x140145CF0 (NtfsContinueIndexEnumeration.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x140148240 (BinarySearchIndex.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x14014A3E0 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x14014C040 (EfspPostCreatePrepareAndSendFsctl.c)
 *     SetKeyTable @ 0x14014D424 (SetKeyTable.c)
 *     EfsReadEfsData @ 0x14014F224 (EfsReadEfsData.c)
 *     NtOfsPutData @ 0x140152A50 (NtOfsPutData.c)
 *     NtfsPersistStorageReserveChanges @ 0x140153CB0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsUpdateStandardInformation @ 0x140154F50 (NtfsUpdateStandardInformation.c)
 *     NtfsReadMftRecord @ 0x140156D70 (NtfsReadMftRecord.c)
 *     NtfsCheckAttributeRecord @ 0x1401576B0 (NtfsCheckAttributeRecord.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     DeleteFromIndex @ 0x14015E280 (DeleteFromIndex.c)
 *     DeleteSimple @ 0x14015F870 (DeleteSimple.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x140160628 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     NtfsCreateLcb @ 0x140168DF0 (NtfsCreateLcb.c)
 *     NtfsBuildRelativeName @ 0x140169480 (NtfsBuildRelativeName.c)
 *     NtfsQueryNameInfo @ 0x14016B050 (NtfsQueryNameInfo.c)
 *     NtfsAddRecentlyDeallocated @ 0x140171940 (NtfsAddRecentlyDeallocated.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x140171AD0 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsRunIsClearOrSet @ 0x140172550 (NtfsRunIsClearOrSet.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x140174840 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsAddDelWindow @ 0x140174E50 (NtfsAddDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x140175160 (NtfsCompactCachedRuns.c)
 *     NtfsRemoveCachedLcn @ 0x1401755F0 (NtfsRemoveCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x140176260 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsScanEntireBitmap @ 0x140176CE0 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x1401786E0 (NtfsReadAheadCachedBitmap.c)
 *     NtfsInsertCachedLcn @ 0x140179770 (NtfsInsertCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14017A830 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGrowLengthInCachedLcn @ 0x14017BF60 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsGrowCachedRuns @ 0x14017CCC4 (NtfsGrowCachedRuns.c)
 *     NtfsQueryStreamsInfo @ 0x14017FEE0 (NtfsQueryStreamsInfo.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     TxfAllocateTxfScb @ 0x140184E30 (TxfAllocateTxfScb.c)
 *     NtOfsReadRecords @ 0x14018C72C (NtOfsReadRecords.c)
 *     TxfOpenFileProcessing @ 0x14018D2D0 (TxfOpenFileProcessing.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1401931E0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140194750 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsFindPrefixHashEntry @ 0x1401957C0 (NtfsFindPrefixHashEntry.c)
 *     NtfsConvertToNonresident @ 0x140199B38 (NtfsConvertToNonresident.c)
 *     NtfsRemoveLinkViaFlags @ 0x14019A354 (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsRemoveLink @ 0x14019ACD8 (NtfsRemoveLink.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x14019C240 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x14019C684 (TxfInsertIsoNames.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1401A0C14 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1401A66D0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7260 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFindNameViaFlags @ 0x1401AA7C8 (NtfsFindNameViaFlags.c)
 *     NtfsInitializeDirectory @ 0x1401AAB14 (NtfsInitializeDirectory.c)
 *     PushIndexRoot @ 0x1401AD768 (PushIndexRoot.c)
 *     NtfsMergeFileRecords @ 0x1401AF90C (NtfsMergeFileRecords.c)
 *     NtfsUpdateVolumeInfo @ 0x1401B0430 (NtfsUpdateVolumeInfo.c)
 *     NtfsRedoAttribute @ 0x1401B0750 (NtfsRedoAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1401B09F4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1430 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1401B21B4 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartRemoveAttribute @ 0x1401B2890 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1401B2930 (NtfsRestartInsertAttribute.c)
 *     NtfsCommonCreate @ 0x1401B6CB0 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1401BA230 (NtfsFindStartingNode.c)
 *     NtfsUpdateNormalizedName @ 0x1401BB3B0 (NtfsUpdateNormalizedName.c)
 *     NtfsFindPrefix @ 0x1401BBC40 (NtfsFindPrefix.c)
 *     NtfsGetReparsePoint @ 0x1401BCFB0 (NtfsGetReparsePoint.c)
 *     NtfsQueryInformationForCreate @ 0x1401BE530 (NtfsQueryInformationForCreate.c)
 *     NtfsRepairStorageReserve @ 0x1401C7F30 (NtfsRepairStorageReserve.c)
 *     NtfsReserveClusters @ 0x1401CC560 (NtfsReserveClusters.c)
 *     NtfsGetMftRecord @ 0x1401CE060 (NtfsGetMftRecord.c)
 *     TxfCheckPathComponent @ 0x1401CEA4C (TxfCheckPathComponent.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2328 (NtfsRenameToPrivateDir.c)
 *     NtfsMoveLcb @ 0x1401D403C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1401D452C (NtfsRenameLcb.c)
 *     NtfsRenameLinkInDir @ 0x1401D4878 (NtfsRenameLinkInDir.c)
 *     NtfsPurgeKernelEA @ 0x1401D705C (NtfsPurgeKernelEA.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D7580 (NtfsCacheSharedSecurityByDescriptor.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1401D8940 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1401DC114 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1401DDBDC (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsQueryViewIndex @ 0x1401DDDA4 (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x1401DF780 (NtfsQueryDirectory.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1401EC8FC (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF494 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfOpenFileCheckId @ 0x1401EFEF4 (TxfOpenFileCheckId.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     NtfsRestartChangeMapping @ 0x1401F3AE0 (NtfsRestartChangeMapping.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4C10 (NtfsOpenAttributeInExistingFile.c)
 *     LfsCopyReadLogRecord @ 0x1401F5E04 (LfsCopyReadLogRecord.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1401F78A0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsWriteRestartArea @ 0x1401F82F0 (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1401F9194 (LfsAllocateLbcb.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1401FC6A0 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1402075B0 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsDeallocateRecord @ 0x14020A30C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x14020CB10 (NtfsAllocateRecord.c)
 *     NtfsChangeAttributeValue @ 0x14020EB70 (NtfsChangeAttributeValue.c)
 *     NtfsParseNameForCreate @ 0x140210FC0 (NtfsParseNameForCreate.c)
 *     NtfsGrowLookupStack @ 0x140212DD0 (NtfsGrowLookupStack.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x140213D90 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402162D0 (NtfsProcessRepairVerbIndexEntry.c)
 *     EfsOpenEncryptOnCloseFile @ 0x140216E30 (EfsOpenEncryptOnCloseFile.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsChangeAttributeCompression @ 0x14021FE50 (NtfsChangeAttributeCompression.c)
 *     NtfsCreatePrerestartScb @ 0x1402210B8 (NtfsCreatePrerestartScb.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x1402236FC (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 *     NtfsFillKSRDataOnShutdown @ 0x140228458 (NtfsFillKSRDataOnShutdown.c)
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x14022A1F4 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 *     ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14022A660 (-IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     NtfsPrefetchFile @ 0x14022D990 (NtfsPrefetchFile.c)
 *     NtfsRestartChangeValue @ 0x14022E4C0 (NtfsRestartChangeValue.c)
 *     NtfsFinishBuffers @ 0x14022E5F0 (NtfsFinishBuffers.c)
 *     NtfsCommonQueryEa @ 0x1402314D0 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x140232090 (NtfsQueryEaUserEaList.c)
 *     NtfsAddAttributeAllocation @ 0x140233190 (NtfsAddAttributeAllocation.c)
 *     NtfsShrinkDelWindow @ 0x14023A760 (NtfsShrinkDelWindow.c)
 *     InitializeRestartState @ 0x14023AFC8 (InitializeRestartState.c)
 *     NtfsQueryLinksInfo @ 0x14023E790 (NtfsQueryLinksInfo.c)
 *     InsertSimpleRoot @ 0x140242AF4 (InsertSimpleRoot.c)
 *     NtfsBuildEaList @ 0x140243CE0 (NtfsBuildEaList.c)
 *     NtfsDeleteEa @ 0x14024418C (NtfsDeleteEa.c)
 *     NtfsGetVolumeBitmap @ 0x140244D70 (NtfsGetVolumeBitmap.c)
 *     NtfsAddDeallocatedRecords @ 0x140245B00 (NtfsAddDeallocatedRecords.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x140245C60 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsSendBypassQueryFsctl @ 0x1402465C0 (NtfsSendBypassQueryFsctl.c)
 *     NtfsRestartInsertSimpleRoot @ 0x140247CF8 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsGetOwnerId @ 0x14024855C (NtfsGetOwnerId.c)
 *     NtfsDeviceIoControlAsync3 @ 0x14024E460 (NtfsDeviceIoControlAsync3.c)
 *     NtfsQueryEaSimpleScan @ 0x14024F208 (NtfsQueryEaSimpleScan.c)
 *     NtfsSendTrimRequestToStorage @ 0x1402512CC (NtfsSendTrimRequestToStorage.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x140252340 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsQueryFileLayout @ 0x140254198 (NtfsQueryFileLayout.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1402575B0 (NtfsAdjustStorageReserveClusterCount.c)
 *     SplitFileRecord @ 0x1402599A8 (SplitFileRecord.c)
 *     CreateAttributeList @ 0x14025A6AC (CreateAttributeList.c)
 *     NtfsQueryAlternateNameInfo @ 0x14025D270 (NtfsQueryAlternateNameInfo.c)
 *     NtfsTransferMaxDataSetRanges @ 0x14025D73C (NtfsTransferMaxDataSetRanges.c)
 *     NtfsWalkDownTreeOnDisk @ 0x14025D94C (NtfsWalkDownTreeOnDisk.c)
 *     MoveAttributeToOwnRecord @ 0x14025ED5C (MoveAttributeToOwnRecord.c)
 *     TxfCleanTxfDir @ 0x14025FF68 (TxfCleanTxfDir.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x140265E50 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfBuildNameWalkUpFunction @ 0x140269B70 (TxfBuildNameWalkUpFunction.c)
 *     NtfsQueryStorageReserve @ 0x14026A948 (NtfsQueryStorageReserve.c)
 *     TxfSortedArrayAddItem @ 0x140270418 (TxfSortedArrayAddItem.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1402706F4 (NtfsRestartWriteEndOfFileRecord.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x14027410C (TxfSaveUsnJournalEntryForCommit.c)
 *     NtfsInitializeStorageReserve @ 0x14027559C (NtfsInitializeStorageReserve.c)
 *     NtfsLookupModuleForAddress @ 0x140277170 (NtfsLookupModuleForAddress.c)
 *     NtfsEncryptStream @ 0x140277C18 (NtfsEncryptStream.c)
 *     NtfsInitializeExtendDirectory @ 0x140278A98 (NtfsInitializeExtendDirectory.c)
 *     NtfsAppendNameToParent @ 0x14027AD54 (NtfsAppendNameToParent.c)
 *     TxfCheckName @ 0x14027CF5C (TxfCheckName.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x14027D240 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsGrowStandardInformation @ 0x14027DA8C (NtfsGrowStandardInformation.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1402816B8 (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     NtfsUpgradeAttributeDefTable @ 0x140281FEC (NtfsUpgradeAttributeDefTable.c)
 *     NtfsGetVolumeInformation @ 0x140285400 (NtfsGetVolumeInformation.c)
 *     TxfCopyDataRange @ 0x140286FC4 (TxfCopyDataRange.c)
 *     NtfsWriteRawEncrypted @ 0x140287454 (NtfsWriteRawEncrypted.c)
 *     LfsOpenLogFile @ 0x140289644 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x140289974 (LfsRestartLogFile.c)
 *     NtfsQueryBadRanges @ 0x14028BE28 (NtfsQueryBadRanges.c)
 *     NtfsGetStatistics @ 0x14028D100 (NtfsGetStatistics.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x140293978 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsRepairLogAddMsg @ 0x140293DEC (NtfsRepairLogAddMsg.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x140295AE8 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsFindFilesOwnedBySid @ 0x140297CD8 (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryCachedRuns @ 0x140298508 (NtfsQueryCachedRuns.c)
 *     NtfsScrubData @ 0x14029B368 (NtfsScrubData.c)
 *     NtfsQueryRegionInfo @ 0x14029C794 (NtfsQueryRegionInfo.c)
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 *     TxfTransSetAttrSizes @ 0x1402A1420 (TxfTransSetAttrSizes.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1402A3E7C (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsRepairLogAddData @ 0x1402A7220 (NtfsRepairLogAddData.c)
 *     NtfsGetStatisticsEx @ 0x1402A7384 (NtfsGetStatisticsEx.c)
 *     NtfsTransformUsaBlock @ 0x1402AB490 (NtfsTransformUsaBlock.c)
 *     NtfsCommonSetEa @ 0x1402ABE70 (NtfsCommonSetEa.c)
 *     NtfsLookupStreamFromCluster @ 0x1402AC858 (NtfsLookupStreamFromCluster.c)
 *     InsertWithBufferSplit @ 0x1402ACF70 (InsertWithBufferSplit.c)
 *     DoAction @ 0x1402ADF80 (DoAction.c)
 *     NtfsVerifyAttributeRecord @ 0x1402B14B0 (NtfsVerifyAttributeRecord.c)
 *     NtOfsUpdateRecord @ 0x1402B1FEC (NtOfsUpdateRecord.c)
 *     NtfsInitializeBlackbox @ 0x1402E5158 (NtfsInitializeBlackbox.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  void *result; // rax
  __int64 v4; // r11
  __int64 v5; // rdx
  __int128 v6; // xmm1
  bool v7; // cf
  signed __int64 v8; // rdx
  char v9; // r11
  _BYTE *v10; // rcx
  char v11; // r11
  char *v12; // r11
  signed __int64 v13; // rdx
  __m128 v14; // xmm0
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __m128 v17; // xmm1
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r9
  __int128 v20; // xmm1
  __int128 v21; // xmm2
  __int128 v22; // xmm3
  __m128 v23; // xmm4
  unsigned __int64 j; // r9
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // r9
  __m128 v27; // xmm1
  __m128 v28; // xmm2
  __m128 v29; // xmm3
  __m128 v30; // xmm4
  char *v31; // rcx
  __int128 v32; // xmm0
  unsigned __int64 v33; // rcx
  size_t v34; // r8
  _OWORD *v35; // r11
  __int128 v36; // xmm1
  size_t v37; // r9
  __int128 v38; // xmm1
  __int128 v39; // xmm2
  __int128 v40; // xmm3
  __int128 v41; // xmm4
  size_t i; // r9
  size_t v43; // r8

  result = a1;
  if ( Size < 8 )
  {
    if ( Size )
    {
      v7 = Src < a1;
      v8 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 )
      {
        v10 = (char *)a1 + Size;
        do
        {
          v11 = v10[v8 - 1];
          --v10;
          --Size;
          *v10 = v11;
        }
        while ( Size );
      }
      else
      {
        do
        {
          v9 = *((_BYTE *)a1 + v8);
          a1 = (char *)a1 + 1;
          --Size;
          *((char *)a1 - 1) = v9;
        }
        while ( Size );
      }
    }
  }
  else if ( Size > 0x10 )
  {
    if ( Size > 0x20 )
    {
      v12 = (char *)Src + Size;
      v7 = Src < a1;
      v13 = (_BYTE *)Src - (_BYTE *)a1;
      if ( v7 && v12 > a1 )
      {
        v31 = (char *)a1 + Size;
        v32 = *(_OWORD *)&v31[v13 - 16];
        v33 = (unsigned __int64)(v31 - 16);
        v34 = Size - 16;
        if ( (v33 & 0xF) != 0 )
        {
          v35 = (_OWORD *)v33;
          v33 &= 0xFFFFFFFFFFFFFFF0uLL;
          v36 = *(_OWORD *)(v33 + v13);
          *v35 = v32;
          v32 = v36;
          v34 = v33 - (_QWORD)result;
        }
        v37 = v34 >> 6;
        if ( v34 >> 6 )
        {
          v34 &= 0x3Fu;
          do
          {
            v38 = *(_OWORD *)(v33 + v13 - 16);
            v39 = *(_OWORD *)(v33 + v13 - 32);
            v40 = *(_OWORD *)(v33 + v13 - 48);
            v41 = *(_OWORD *)(v33 + v13 - 64);
            *(_OWORD *)v33 = v32;
            v33 -= 64LL;
            --v37;
            *(_OWORD *)(v33 + 48) = v38;
            *(_OWORD *)(v33 + 32) = v39;
            *(_OWORD *)(v33 + 16) = v40;
            v32 = v41;
          }
          while ( v37 );
        }
        for ( i = v34 >> 4; i; --i )
        {
          *(_OWORD *)v33 = v32;
          v32 = *(_OWORD *)(v33 + v13 - 16);
          v33 -= 16LL;
        }
        v43 = v34 & 0xF;
        if ( v43 )
          *(_OWORD *)(v33 - v43) = *(_OWORD *)(v33 - v43 + v13);
        *(_OWORD *)v33 = v32;
      }
      else
      {
        v14 = *(__m128 *)((char *)a1 + v13);
        v15 = (unsigned __int64)a1 + 16;
        if ( (v15 & 0xF) != 0 )
        {
          v16 = v15 & 0xFFFFFFFFFFFFFFF0uLL;
          v17 = *(__m128 *)(v16 + v13);
          *(__m128 *)result = v14;
          v14 = v17;
          v15 = v16 + 16;
        }
        v18 = (unsigned __int64)result + Size - v15;
        v19 = v18 >> 6;
        if ( v18 >> 6 )
        {
          if ( v19 > 0x1000 )
          {
            v26 = v18 >> 6;
            v18 &= 0x3Fu;
            _mm_prefetch((const char *)(v15 + v13 + 64), 0);
            do
            {
              v27 = *(__m128 *)(v15 + v13);
              v28 = *(__m128 *)(v15 + v13 + 16);
              v29 = *(__m128 *)(v15 + v13 + 32);
              v30 = *(__m128 *)(v15 + v13 + 48);
              _mm_stream_ps((float *)(v15 - 16), v14);
              v15 += 64LL;
              _mm_prefetch((const char *)(v15 + v13 + 64), 0);
              --v26;
              _mm_stream_ps((float *)(v15 - 64), v27);
              _mm_stream_ps((float *)(v15 - 48), v28);
              _mm_stream_ps((float *)(v15 - 32), v29);
              v14 = v30;
            }
            while ( v26 );
            _mm_sfence();
          }
          else
          {
            v18 &= 0x3Fu;
            do
            {
              v20 = *(_OWORD *)(v15 + v13);
              v21 = *(_OWORD *)(v15 + v13 + 16);
              v22 = *(_OWORD *)(v15 + v13 + 32);
              v23 = *(__m128 *)(v15 + v13 + 48);
              *(__m128 *)(v15 - 16) = v14;
              v15 += 64LL;
              --v19;
              *(_OWORD *)(v15 - 64) = v20;
              *(_OWORD *)(v15 - 48) = v21;
              *(_OWORD *)(v15 - 32) = v22;
              v14 = v23;
            }
            while ( v19 );
          }
        }
        for ( j = v18 >> 4; j; --j )
        {
          *(__m128 *)(v15 - 16) = v14;
          v14 = *(__m128 *)(v15 + v13);
          v15 += 16LL;
        }
        v25 = v18 & 0xF;
        if ( v25 )
          *(_OWORD *)(v15 + v25 - 16) = *(_OWORD *)(v15 + v25 - 16 + v13);
        *(__m128 *)(v15 - 16) = v14;
      }
    }
    else
    {
      v6 = *(_OWORD *)((char *)Src + Size - 16);
      *(_OWORD *)a1 = *(_OWORD *)Src;
      *(_OWORD *)((char *)a1 + Size - 16) = v6;
    }
  }
  else
  {
    v4 = *(_QWORD *)Src;
    v5 = *(_QWORD *)((char *)Src + Size - 8);
    *(_QWORD *)a1 = v4;
    *(_QWORD *)((char *)a1 + Size - 8) = v5;
  }
  return result;
}
