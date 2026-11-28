/*
 * XREFs of memmove @ 0x14005AC40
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
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCollapseRanges @ 0x14004BCB0 (NtfsCollapseRanges.c)
 *     NtfsMoveMcbPartition @ 0x14004C1DC (NtfsMoveMcbPartition.c)
 *     NtfsMftViewExpandCounterArrayHeads @ 0x14004C8EC (NtfsMftViewExpandCounterArrayHeads.c)
 *     NtfsRepairTrackFileName @ 0x1400502B0 (NtfsRepairTrackFileName.c)
 *     NtfsSortFileRecord @ 0x14005062C (NtfsSortFileRecord.c)
 *     NtfsFileNameViaLcb @ 0x140051714 (NtfsFileNameViaLcb.c)
 *     TxfExtendTopsStream @ 0x140054614 (TxfExtendTopsStream.c)
 *     TxfPTRDORCheckBufferSize @ 0x140055558 (TxfPTRDORCheckBufferSize.c)
 *     NtfsLogEvent @ 0x14005633C (NtfsLogEvent.c)
 *     DplWrapDeriveKey @ 0x140057A98 (DplWrapDeriveKey.c)
 *     DplWrapProtect @ 0x140057D44 (DplWrapProtect.c)
 *     DplWrapUnprotect @ 0x140058618 (DplWrapUnprotect.c)
 *     InitializeTelemetryAssertsKMWorkerInternal @ 0x14005A890 (InitializeTelemetryAssertsKMWorkerInternal.c)
 *     RtlCopyVolatileMemory @ 0x14005AB10 (RtlCopyVolatileMemory.c)
 *     RtlMoveVolatileMemory @ 0x14005AB20 (RtlMoveVolatileMemory.c)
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
 *     EfspCopyAesKeyBlob @ 0x14012D3B0 (EfspCopyAesKeyBlob.c)
 *     EfspCopyEfsKeyBlob @ 0x14012D69C (EfspCopyEfsKeyBlob.c)
 *     EfspCreateStreamTransitionMetadata @ 0x14012D72C (EfspCreateStreamTransitionMetadata.c)
 *     EfspGetFilePathExtension @ 0x14012D8A0 (EfspGetFilePathExtension.c)
 *     EfspGetRequestorProcessName @ 0x14012D9A4 (EfspGetRequestorProcessName.c)
 *     EfspGetSetEfsStreamTransitionMetadata @ 0x14012DB58 (EfspGetSetEfsStreamTransitionMetadata.c)
 *     FsLibCopyUnicodeStringFromCountedString @ 0x14012EB50 (FsLibCopyUnicodeStringFromCountedString.c)
 *     FsLibRangeTrackGrowArray @ 0x14012F238 (FsLibRangeTrackGrowArray.c)
 *     FsLibRangeTrackInsertNewRange @ 0x14012F394 (FsLibRangeTrackInsertNewRange.c)
 *     ?IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x140130014 (-IoPerfPcwAddEntityToCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     NtfsGetReparsePointValue @ 0x140138250 (NtfsGetReparsePointValue.c)
 *     NtfsLookupRealAllocationInternal @ 0x140139710 (NtfsLookupRealAllocationInternal.c)
 *     NtfsReadUsnWorker @ 0x14013BD80 (NtfsReadUsnWorker.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddToAttributeList @ 0x140141B2C (NtfsAddToAttributeList.c)
 *     InsertSimpleAllocation @ 0x140142790 (InsertSimpleAllocation.c)
 *     NtfsCreateNonresidentWithValue @ 0x140142A28 (NtfsCreateNonresidentWithValue.c)
 *     NtfsGenerateDosName @ 0x1401435B0 (NtfsGenerateDosName.c)
 *     TxfFilterDirectoryQuery @ 0x140143910 (TxfFilterDirectoryQuery.c)
 *     NtfsRestartIndexEnumeration @ 0x1401440C0 (NtfsRestartIndexEnumeration.c)
 *     NtfsLookupEntry @ 0x140144D60 (NtfsLookupEntry.c)
 *     NtfsContinueIndexEnumeration @ 0x140145C70 (NtfsContinueIndexEnumeration.c)
 *     FindFirstIndexEntry @ 0x140146850 (FindFirstIndexEntry.c)
 *     BinarySearchIndex @ 0x1401481C0 (BinarySearchIndex.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x14014A360 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x14014BF70 (EfspPostCreatePrepareAndSendFsctl.c)
 *     SetKeyTable @ 0x14014D344 (SetKeyTable.c)
 *     EfsReadEfsData @ 0x14014F144 (EfsReadEfsData.c)
 *     NtOfsPutData @ 0x140152970 (NtOfsPutData.c)
 *     NtfsPersistStorageReserveChanges @ 0x140153BD0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsReadMftRecord @ 0x140156C90 (NtfsReadMftRecord.c)
 *     NtfsCheckAttributeRecord @ 0x1401575D0 (NtfsCheckAttributeRecord.c)
 *     NtfsWriteLog @ 0x14015CD20 (NtfsWriteLog.c)
 *     DeleteFromIndex @ 0x14015E1A0 (DeleteFromIndex.c)
 *     DeleteSimple @ 0x14015F790 (DeleteSimple.c)
 *     NtfsRestartDeleteSimpleRoot @ 0x140160548 (NtfsRestartDeleteSimpleRoot.c)
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     TxfDoAddRemoveNameWork @ 0x140167218 (TxfDoAddRemoveNameWork.c)
 *     NtfsCreateLcb @ 0x140168D10 (NtfsCreateLcb.c)
 *     NtfsBuildRelativeName @ 0x1401693A0 (NtfsBuildRelativeName.c)
 *     NtfsQueryNameInfo @ 0x14016AF70 (NtfsQueryNameInfo.c)
 *     NtfsAddRecentlyDeallocated @ 0x140171860 (NtfsAddRecentlyDeallocated.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1401719F0 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsRunIsClearOrSet @ 0x140172470 (NtfsRunIsClearOrSet.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x140174760 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsAddDelWindow @ 0x140174D70 (NtfsAddDelWindow.c)
 *     NtfsCompactCachedRuns @ 0x140175080 (NtfsCompactCachedRuns.c)
 *     NtfsRemoveCachedLcn @ 0x140175510 (NtfsRemoveCachedLcn.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x140176180 (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 *     NtfsReadAheadCachedBitmap @ 0x140178600 (NtfsReadAheadCachedBitmap.c)
 *     NtfsInsertCachedLcn @ 0x140179690 (NtfsInsertCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14017A750 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGrowLengthInCachedLcn @ 0x14017BE80 (NtfsGrowLengthInCachedLcn.c)
 *     NtfsGrowCachedRuns @ 0x14017CBE4 (NtfsGrowCachedRuns.c)
 *     NtfsQueryStreamsInfo @ 0x14017FE00 (NtfsQueryStreamsInfo.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     TxfAllocateTxfScb @ 0x140184D50 (TxfAllocateTxfScb.c)
 *     NtOfsReadRecords @ 0x14018C64C (NtOfsReadRecords.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140193100 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140194670 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsFindPrefixHashEntry @ 0x1401956E0 (NtfsFindPrefixHashEntry.c)
 *     NtfsConvertToNonresident @ 0x140199A58 (NtfsConvertToNonresident.c)
 *     NtfsRemoveLinkViaFlags @ 0x14019A274 (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsRemoveLink @ 0x14019ABF8 (NtfsRemoveLink.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x14019C160 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfInsertIsoNames @ 0x14019C5A4 (TxfInsertIsoNames.c)
 *     FsLibTelemetryAddDeleteFileTableEntry @ 0x1401A0B34 (FsLibTelemetryAddDeleteFileTableEntry.c)
 *     NtfsUpdateFileNameInIndex @ 0x1401A65F0 (NtfsUpdateFileNameInIndex.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7180 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFindNameViaFlags @ 0x1401AA6E8 (NtfsFindNameViaFlags.c)
 *     NtfsInitializeDirectory @ 0x1401AAA34 (NtfsInitializeDirectory.c)
 *     PushIndexRoot @ 0x1401AD688 (PushIndexRoot.c)
 *     NtfsMergeFileRecords @ 0x1401AF82C (NtfsMergeFileRecords.c)
 *     NtfsUpdateVolumeInfo @ 0x1401B0350 (NtfsUpdateVolumeInfo.c)
 *     NtfsRedoAttribute @ 0x1401B0670 (NtfsRedoAttribute.c)
 *     NtfsDeleteAttributeAllocation @ 0x1401B0914 (NtfsDeleteAttributeAllocation.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1401B1350 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsSetTotalAllocatedField @ 0x1401B20D4 (NtfsSetTotalAllocatedField.c)
 *     NtfsRestartRemoveAttribute @ 0x1401B27B0 (NtfsRestartRemoveAttribute.c)
 *     NtfsRestartInsertAttribute @ 0x1401B2850 (NtfsRestartInsertAttribute.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1401BA150 (NtfsFindStartingNode.c)
 *     NtfsUpdateNormalizedName @ 0x1401BB2D0 (NtfsUpdateNormalizedName.c)
 *     NtfsFindPrefix @ 0x1401BBB60 (NtfsFindPrefix.c)
 *     NtfsGetReparsePoint @ 0x1401BCED0 (NtfsGetReparsePoint.c)
 *     NtfsQueryInformationForCreate @ 0x1401BE450 (NtfsQueryInformationForCreate.c)
 *     NtfsRepairStorageReserve @ 0x1401C7E50 (NtfsRepairStorageReserve.c)
 *     NtfsReserveClusters @ 0x1401CC480 (NtfsReserveClusters.c)
 *     NtfsGetMftRecord @ 0x1401CDF80 (NtfsGetMftRecord.c)
 *     TxfCheckPathComponent @ 0x1401CE96C (TxfCheckPathComponent.c)
 *     NtfsSetLinkInfo @ 0x1401CFCA0 (NtfsSetLinkInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1401D2248 (NtfsRenameToPrivateDir.c)
 *     NtfsMoveLcb @ 0x1401D3F5C (NtfsMoveLcb.c)
 *     NtfsRenameLcb @ 0x1401D444C (NtfsRenameLcb.c)
 *     NtfsRenameLinkInDir @ 0x1401D4798 (NtfsRenameLinkInDir.c)
 *     NtfsPurgeKernelEA @ 0x1401D6F7C (NtfsPurgeKernelEA.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1401D74A0 (NtfsCacheSharedSecurityByDescriptor.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1401D8860 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1401DC034 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1401DDAFC (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsQueryViewIndex @ 0x1401DDCC4 (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x1401DF6A0 (NtfsQueryDirectory.c)
 *     TxfAllocateFullFilePathForChangeNotify @ 0x1401EC81C (TxfAllocateFullFilePathForChangeNotify.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1401EF3B4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfOpenFileCheckId @ 0x1401EFE14 (TxfOpenFileCheckId.c)
 *     TxfUndoRenameStream @ 0x1401F0FD8 (TxfUndoRenameStream.c)
 *     NtfsRestartChangeMapping @ 0x1401F3A00 (NtfsRestartChangeMapping.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401F4B30 (NtfsOpenAttributeInExistingFile.c)
 *     LfsCopyReadLogRecord @ 0x1401F5D24 (LfsCopyReadLogRecord.c)
 *     LfsWriteLogRecordIntoLogPage @ 0x1401F77C0 (LfsWriteLogRecordIntoLogPage.c)
 *     LfsWriteRestartArea @ 0x1401F8210 (LfsWriteRestartArea.c)
 *     LfsAllocateLbcb @ 0x1401F90B4 (LfsAllocateLbcb.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1401FC5C0 (NtfsAddLinkInformationToBuffer.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1402074D0 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     NtfsDeallocateRecord @ 0x14020A22C (NtfsDeallocateRecord.c)
 *     NtfsAllocateRecord @ 0x14020CA30 (NtfsAllocateRecord.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 *     NtfsParseNameForCreate @ 0x140210EE0 (NtfsParseNameForCreate.c)
 *     NtfsGrowLookupStack @ 0x140212CF0 (NtfsGrowLookupStack.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x140213CB0 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1402161F0 (NtfsProcessRepairVerbIndexEntry.c)
 *     EfsOpenEncryptOnCloseFile @ 0x140216D50 (EfsOpenEncryptOnCloseFile.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 *     NtfsChangeAttributeCompression @ 0x14021FD70 (NtfsChangeAttributeCompression.c)
 *     NtfsCreatePrerestartScb @ 0x140220FD8 (NtfsCreatePrerestartScb.c)
 *     NtfsWriteCorruptLogHeaderUnit @ 0x14022361C (NtfsWriteCorruptLogHeaderUnit.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 *     NtfsFillKSRDataOnShutdown @ 0x140228378 (NtfsFillKSRDataOnShutdown.c)
 *     ?IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@@Z @ 0x14022A114 (-IoPerfSummarizeIoTypeData@@YAXPEAU_IO_PERF_IO_TYPE_SUMMARY@@PEBXPEAXPEBU_IO_PERF_BUCKETS_INFO@@.c)
 *     ?IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14022A580 (-IoPerfSnapshotEntityCounters@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 *     NtfsCheckpointVolume @ 0x14022B850 (NtfsCheckpointVolume.c)
 *     NtfsPrefetchFile @ 0x14022D8B0 (NtfsPrefetchFile.c)
 *     NtfsRestartChangeValue @ 0x14022E3E0 (NtfsRestartChangeValue.c)
 *     NtfsFinishBuffers @ 0x14022E510 (NtfsFinishBuffers.c)
 *     NtfsCommonQueryEa @ 0x1402313F0 (NtfsCommonQueryEa.c)
 *     NtfsQueryEaUserEaList @ 0x140231FB0 (NtfsQueryEaUserEaList.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 *     NtfsShrinkDelWindow @ 0x14023A680 (NtfsShrinkDelWindow.c)
 *     InitializeRestartState @ 0x14023AEE8 (InitializeRestartState.c)
 *     NtfsQueryLinksInfo @ 0x14023E6B0 (NtfsQueryLinksInfo.c)
 *     InsertSimpleRoot @ 0x140242A14 (InsertSimpleRoot.c)
 *     NtfsBuildEaList @ 0x140243C00 (NtfsBuildEaList.c)
 *     NtfsDeleteEa @ 0x1402440AC (NtfsDeleteEa.c)
 *     NtfsGetVolumeBitmap @ 0x140244C90 (NtfsGetVolumeBitmap.c)
 *     NtfsAddDeallocatedRecords @ 0x140245A20 (NtfsAddDeallocatedRecords.c)
 *     NtfsRestartInsertSimpleAllocation @ 0x140245B80 (NtfsRestartInsertSimpleAllocation.c)
 *     NtfsSendBypassQueryFsctl @ 0x1402464E0 (NtfsSendBypassQueryFsctl.c)
 *     NtfsRestartInsertSimpleRoot @ 0x140247C18 (NtfsRestartInsertSimpleRoot.c)
 *     NtfsGetOwnerId @ 0x14024847C (NtfsGetOwnerId.c)
 *     NtfsDeviceIoControlAsync3 @ 0x14024E380 (NtfsDeviceIoControlAsync3.c)
 *     NtfsQueryEaSimpleScan @ 0x14024F128 (NtfsQueryEaSimpleScan.c)
 *     NtfsSendTrimRequestToStorage @ 0x1402511EC (NtfsSendTrimRequestToStorage.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x140252260 (NtfsBuildBufferedDeviceControlIrp.c)
 *     NtfsQueryFileLayout @ 0x1402540B8 (NtfsQueryFileLayout.c)
 *     NtfsAdjustStorageReserveClusterCount @ 0x1402574D0 (NtfsAdjustStorageReserveClusterCount.c)
 *     SplitFileRecord @ 0x1402598C8 (SplitFileRecord.c)
 *     CreateAttributeList @ 0x14025A5CC (CreateAttributeList.c)
 *     NtfsQueryAlternateNameInfo @ 0x14025D190 (NtfsQueryAlternateNameInfo.c)
 *     NtfsTransferMaxDataSetRanges @ 0x14025D65C (NtfsTransferMaxDataSetRanges.c)
 *     NtfsWalkDownTreeOnDisk @ 0x14025D86C (NtfsWalkDownTreeOnDisk.c)
 *     MoveAttributeToOwnRecord @ 0x14025EC7C (MoveAttributeToOwnRecord.c)
 *     TxfCleanTxfDir @ 0x14025FE88 (TxfCleanTxfDir.c)
 *     TxfWriteUsnRecordsAtCommit @ 0x140265D70 (TxfWriteUsnRecordsAtCommit.c)
 *     TxfBuildNameWalkUpFunction @ 0x140269A90 (TxfBuildNameWalkUpFunction.c)
 *     NtfsQueryStorageReserve @ 0x14026A868 (NtfsQueryStorageReserve.c)
 *     TxfSortedArrayAddItem @ 0x140270338 (TxfSortedArrayAddItem.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x140270614 (NtfsRestartWriteEndOfFileRecord.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x14027402C (TxfSaveUsnJournalEntryForCommit.c)
 *     NtfsInitializeStorageReserve @ 0x1402754BC (NtfsInitializeStorageReserve.c)
 *     NtfsLookupModuleForAddress @ 0x140277090 (NtfsLookupModuleForAddress.c)
 *     NtfsEncryptStream @ 0x140277B38 (NtfsEncryptStream.c)
 *     NtfsInitializeExtendDirectory @ 0x1402789B8 (NtfsInitializeExtendDirectory.c)
 *     NtfsAppendNameToParent @ 0x14027AC74 (NtfsAppendNameToParent.c)
 *     TxfCheckName @ 0x14027CE7C (TxfCheckName.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x14027D160 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsGrowStandardInformation @ 0x14027D9AC (NtfsGrowStandardInformation.c)
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1402815D8 (FsLibTelemetrySummarizeDeleteFileTable.c)
 *     NtfsUpgradeAttributeDefTable @ 0x140281F0C (NtfsUpgradeAttributeDefTable.c)
 *     NtfsGetVolumeInformation @ 0x140285320 (NtfsGetVolumeInformation.c)
 *     TxfCopyDataRange @ 0x140286EE4 (TxfCopyDataRange.c)
 *     NtfsWriteRawEncrypted @ 0x140287374 (NtfsWriteRawEncrypted.c)
 *     LfsOpenLogFile @ 0x140289564 (LfsOpenLogFile.c)
 *     LfsRestartLogFile @ 0x140289894 (LfsRestartLogFile.c)
 *     NtfsQueryBadRanges @ 0x14028BD48 (NtfsQueryBadRanges.c)
 *     NtfsGetStatistics @ 0x14028D020 (NtfsGetStatistics.c)
 *     NtfsVerifyAndFixFileNameInIndex @ 0x140293898 (NtfsVerifyAndFixFileNameInIndex.c)
 *     NtfsRepairLogAddMsg @ 0x140293D0C (NtfsRepairLogAddMsg.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x140295A08 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsFindFilesOwnedBySid @ 0x140297BF8 (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryCachedRuns @ 0x140298428 (NtfsQueryCachedRuns.c)
 *     NtfsScrubData @ 0x14029B2D8 (NtfsScrubData.c)
 *     NtfsQueryRegionInfo @ 0x14029C704 (NtfsQueryRegionInfo.c)
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 *     TxfTransSetAttrSizes @ 0x1402A1390 (TxfTransSetAttrSizes.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1402A3DEC (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsRepairLogAddData @ 0x1402A7190 (NtfsRepairLogAddData.c)
 *     NtfsGetStatisticsEx @ 0x1402A72F4 (NtfsGetStatisticsEx.c)
 *     NtfsTransformUsaBlock @ 0x1402AB400 (NtfsTransformUsaBlock.c)
 *     NtfsCommonSetEa @ 0x1402ABDE0 (NtfsCommonSetEa.c)
 *     NtfsLookupStreamFromCluster @ 0x1402AC7C8 (NtfsLookupStreamFromCluster.c)
 *     InsertWithBufferSplit @ 0x1402ACEE0 (InsertWithBufferSplit.c)
 *     DoAction @ 0x1402ADEF0 (DoAction.c)
 *     NtfsVerifyAttributeRecord @ 0x1402B1420 (NtfsVerifyAttributeRecord.c)
 *     NtOfsUpdateRecord @ 0x1402B1F5C (NtOfsUpdateRecord.c)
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
