/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x140008970
 * Callers:
 *     NtfsCommonReadOnNewStack @ 0x140003534 (NtfsCommonReadOnNewStack.c)
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdWrite @ 0x140004710 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140004EB0 (NtfsFsdRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAddToWorkqueInternal @ 0x14000C25C (NtfsAddToWorkqueInternal.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsVerifyVolumeRequest @ 0x140011FEC (NtfsVerifyVolumeRequest.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x140019E80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsPagingFileIo @ 0x14002BD30 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x140039CE4 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsCommonWriteOnNewStack @ 0x14003AB74 (NtfsCommonWriteOnNewStack.c)
 *     NtfsInitiateRepair @ 0x14003C540 (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x14003D038 (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x14003D658 (NtfsWaitForRepair.c)
 *     NtfsGetRepairState @ 0x14003D9D8 (NtfsGetRepairState.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x14004B150 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x14004B390 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsCancelDeleteUsnJournal @ 0x140055B40 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x140055C20 (NtfsCancelReadUsnJournal.c)
 *     NtfsCancelOverflowRequest @ 0x140056900 (NtfsCancelOverflowRequest.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1400B8098 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsSetBootloaderAccessed @ 0x1400B8924 (NtfsSetBootloaderAccessed.c)
 *     NtfsUnlockVolume @ 0x1400B8AE0 (NtfsUnlockVolume.c)
 *     NtfsSetExtendedDasdIo @ 0x1400B931C (NtfsSetExtendedDasdIo.c)
 *     NtfsSetBreakOnCorrupt @ 0x1400B94EC (NtfsSetBreakOnCorrupt.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1400B9734 (NtfsCommonSetInformationOnNewStack.c)
 *     NtfsToggleTraceVolume @ 0x1400BA138 (NtfsToggleTraceVolume.c)
 *     NtfsFsdShutdown @ 0x1400BA980 (NtfsFsdShutdown.c)
 *     NtfsCommonDeviceControl @ 0x1400CE9D0 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsDismountVolume @ 0x1400D6F70 (NtfsDismountVolume.c)
 *     NtfsEncryptionKeyCtl @ 0x1400D7E2C (NtfsEncryptionKeyCtl.c)
 *     NtfsGlobalCorruptionHandling @ 0x1400D8760 (NtfsGlobalCorruptionHandling.c)
 *     NtfsOffloadWrite @ 0x1400D95FC (NtfsOffloadWrite.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1400DCD8C (NtfsRepairCopies.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E51D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     NtfsCommonQueryQuota @ 0x1400E8320 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1400E8850 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E950C (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1400E9A70 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1400EC038 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1400EC484 (NtfsVerifyOwnerIndex.c)
 *     NtfsGlobalSdUpdate @ 0x1400EEED8 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     NtfsDefineStorageReserve @ 0x1400FC078 (NtfsDefineStorageReserve.c)
 *     TxfRollbackToSavepoint @ 0x14011C500 (TxfRollbackToSavepoint.c)
 *     NtfsDeleteUsnJournal @ 0x140120ED4 (NtfsDeleteUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x140121C20 (NtfsDeleteUsnSpecial.c)
 *     NtfsRestartUsnJournalWorker @ 0x140122B80 (NtfsRestartUsnJournalWorker.c)
 *     NtfsCommonSetVolumeInfo @ 0x140125B40 (NtfsCommonSetVolumeInfo.c)
 *     NtfsReadFileUsnData @ 0x14013B7D0 (NtfsReadFileUsnData.c)
 *     NtfsIterateMft @ 0x140155F80 (NtfsIterateMft.c)
 *     NtfsTryOpenFcb @ 0x140156400 (NtfsTryOpenFcb.c)
 *     NtfsDeleteObjectId @ 0x14016069C (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x140160B14 (NtfsGetObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x140161EA4 (NtfsCreateOrGetObjectId.c)
 *     NtfsFsdDispatchSwitch @ 0x14016B980 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonQueryInformation @ 0x14016C060 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x14016F940 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1401887D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsFspCloseInternal @ 0x140189FE0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x14018A6E0 (NtfsFsdClose.c)
 *     NtfsCommonClose @ 0x14018B4A0 (NtfsCommonClose.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140194670 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsCommonSetInformation @ 0x1401A2290 (NtfsCommonSetInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1401A75A0 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryOpen @ 0x1401B2E70 (NtfsCommonQueryOpen.c)
 *     NtfsCommonCreateOnNewStack @ 0x1401B3240 (NtfsCommonCreateOnNewStack.c)
 *     NtfsCompleteCreateRequest @ 0x1401B3530 (NtfsCompleteCreateRequest.c)
 *     NtfsFsdCreate @ 0x1401B4710 (NtfsFsdCreate.c)
 *     NtfsCommonVolumeOpen @ 0x1401B5804 (NtfsCommonVolumeOpen.c)
 *     NtfsCommonCreate @ 0x1401B6BD0 (NtfsCommonCreate.c)
 *     NtfsGetReparsePoint @ 0x1401BCED0 (NtfsGetReparsePoint.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1401C1444 (NtfsCommonCleanupOnNewStack.c)
 *     NtfsFsdCleanup @ 0x1401C15F0 (NtfsFsdCleanup.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsRepairStorageReserve @ 0x1401C7E50 (NtfsRepairStorageReserve.c)
 *     NtfsQueryAllocatedRanges @ 0x1401C98AC (NtfsQueryAllocatedRanges.c)
 *     NtfsGetMftRecord @ 0x1401CDF80 (NtfsGetMftRecord.c)
 *     NtfsCommonSetSecurityInfo @ 0x1401D56E0 (NtfsCommonSetSecurityInfo.c)
 *     NtfsWriteUsnCloseRecord @ 0x1401D7A10 (NtfsWriteUsnCloseRecord.c)
 *     NtfsQueryViewIndex @ 0x1401DDCC4 (NtfsQueryViewIndex.c)
 *     NtfsNotifyChangeDirectory @ 0x1401DED34 (NtfsNotifyChangeDirectory.c)
 *     NtfsCommonDirectoryControl @ 0x1401DF310 (NtfsCommonDirectoryControl.c)
 *     NtfsQueryDirectory @ 0x1401DF6A0 (NtfsQueryDirectory.c)
 *     NtfsCompleteCleanupRequest @ 0x1401E8120 (NtfsCompleteCleanupRequest.c)
 *     TxfTransMgrPrepareCommit @ 0x1401E9714 (TxfTransMgrPrepareCommit.c)
 *     NtfsCommonFileSystemControl @ 0x1401FDB60 (NtfsCommonFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsIsVolumeMounted @ 0x140204D5C (NtfsIsVolumeMounted.c)
 *     NtfsDeleteStorageReserve @ 0x140212FF0 (NtfsDeleteStorageReserve.c)
 *     NtfsIssueBypassIo @ 0x140213ED0 (NtfsIssueBypassIo.c)
 *     NtfsNonCachedIo @ 0x140214C90 (NtfsNonCachedIo.c)
 *     NtOfsPostNewLength @ 0x1402176D0 (NtOfsPostNewLength.c)
 *     NtfsReadUsnJournal @ 0x1402179B0 (NtfsReadUsnJournal.c)
 *     NtfsSetCompression @ 0x14021EBC4 (NtfsSetCompression.c)
 *     NtfsPrefetchFile @ 0x14022D8B0 (NtfsPrefetchFile.c)
 *     NtfsCommonQueryEa @ 0x1402313F0 (NtfsCommonQueryEa.c)
 *     NtfsSetPurgeFailureMode @ 0x140232720 (NtfsSetPurgeFailureMode.c)
 *     NtfsFsdFlushBuffers @ 0x14023A360 (NtfsFsdFlushBuffers.c)
 *     NtfsQueryUsnJournal @ 0x14023D8A0 (NtfsQueryUsnJournal.c)
 *     NtfsOplockRequest @ 0x14023EFF0 (NtfsOplockRequest.c)
 *     NtfsQueryFileRegions @ 0x14023FC80 (NtfsQueryFileRegions.c)
 *     NtfsFsdDeviceControl @ 0x1402407C0 (NtfsFsdDeviceControl.c)
 *     NtfsDefragFileInternal @ 0x140240A90 (NtfsDefragFileInternal.c)
 *     NtfsGetRetrievalPointers @ 0x140244380 (NtfsGetRetrievalPointers.c)
 *     NtfsGetVolumeBitmap @ 0x140244C90 (NtfsGetVolumeBitmap.c)
 *     NtfsCompleteMdl @ 0x140246838 (NtfsCompleteMdl.c)
 *     NtfsGetVolumeData @ 0x140248E08 (NtfsGetVolumeData.c)
 *     NtfsDefragFile @ 0x140249558 (NtfsDefragFile.c)
 *     NtfsFileLevelTrim @ 0x14024F7E0 (NtfsFileLevelTrim.c)
 *     NtfsCommonLockControl @ 0x1402528B8 (NtfsCommonLockControl.c)
 *     NtfsQueryFileLayout @ 0x1402540B8 (NtfsQueryFileLayout.c)
 *     NtfsSetReparsePointEx @ 0x14025526C (NtfsSetReparsePointEx.c)
 *     NtfsSetReparsePoint @ 0x1402556B8 (NtfsSetReparsePoint.c)
 *     NtfsMarkHandle @ 0x1402579E4 (NtfsMarkHandle.c)
 *     NtfsIsVolumeDirty @ 0x14025B628 (NtfsIsVolumeDirty.c)
 *     NtfsSetSparse @ 0x14025BA14 (NtfsSetSparse.c)
 *     NtfsZeroRange @ 0x14025C91C (NtfsZeroRange.c)
 *     TxfFsctl @ 0x140260B48 (TxfFsctl.c)
 *     NtfsQueryRetrievalPointers @ 0x140261790 (NtfsQueryRetrievalPointers.c)
 *     NtfsGetCompression @ 0x140261BF4 (NtfsGetCompression.c)
 *     TxfTransMgrAbort @ 0x14026208C (TxfTransMgrAbort.c)
 *     NtfsEncryptionFsctl @ 0x140266778 (NtfsEncryptionFsctl.c)
 *     NtfsCorruptionHandling @ 0x140266F80 (NtfsCorruptionHandling.c)
 *     NtfsFsdPnp @ 0x1402685E0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x140268834 (NtfsCommonPnp.c)
 *     NtfsManageBypassIo @ 0x1402692EC (NtfsManageBypassIo.c)
 *     NtfsEnumerateUsnData @ 0x14026A2BC (NtfsEnumerateUsnData.c)
 *     NtfsQueryStorageReserve @ 0x14026A868 (NtfsQueryStorageReserve.c)
 *     NtfsCommonDispatchOnNewStack @ 0x14026AE60 (NtfsCommonDispatchOnNewStack.c)
 *     NtfsOffloadRead @ 0x14026CD34 (NtfsOffloadRead.c)
 *     NtfsDeleteReparsePoint @ 0x14026E304 (NtfsDeleteReparsePoint.c)
 *     NtfsOplockComplete @ 0x1402704C0 (NtfsOplockComplete.c)
 *     NtfsSendFileTypeNotification @ 0x140270704 (NtfsSendFileTypeNotification.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 *     NtfsGetRetrievalPointerBase @ 0x140276884 (NtfsGetRetrievalPointerBase.c)
 *     NtfsQueryPersistentVolumeState @ 0x140278658 (NtfsQueryPersistentVolumeState.c)
 *     NtfsSetObjectId @ 0x14027B050 (NtfsSetObjectId.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x14027B850 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F240 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x14028074C (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCreateUsnJournal @ 0x140283C34 (NtfsCreateUsnJournal.c)
 *     NtfsSetInformationOplockComplete @ 0x140285E20 (NtfsSetInformationOplockComplete.c)
 *     NtfsSpecialDispatch @ 0x1402864E0 (NtfsSpecialDispatch.c)
 *     NtfsWriteRawEncrypted @ 0x140287374 (NtfsWriteRawEncrypted.c)
 *     NtfsQueryBadRanges @ 0x14028BD48 (NtfsQueryBadRanges.c)
 *     NtfsCheckForSection @ 0x14028CC70 (NtfsCheckForSection.c)
 *     NtfsGetStatistics @ 0x14028D020 (NtfsGetStatistics.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x14028F4E8 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadRawEncrypted @ 0x1402944C4 (NtfsReadRawEncrypted.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1402968D8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1402976DC (NtfsQueryFileMetadataOptimization.c)
 *     NtfsFindFilesOwnedBySid @ 0x140297BF8 (NtfsFindFilesOwnedBySid.c)
 *     NtfsQueryCachedRuns @ 0x140298428 (NtfsQueryCachedRuns.c)
 *     NtfsSetZeroOnDeallocate @ 0x140298C14 (NtfsSetZeroOnDeallocate.c)
 *     NtfsLockVolume @ 0x1402994B4 (NtfsLockVolume.c)
 *     NtfsReadFromPlex @ 0x140299B20 (NtfsReadFromPlex.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x14029A808 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsQueryDirectAccessExtents @ 0x14029ABE4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsScrubData @ 0x14029B2D8 (NtfsScrubData.c)
 *     NtfsQueryRegionInfo @ 0x14029C704 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x14029D2A0 (NtfsQueryStorageClasses.c)
 *     NtfsSparseOverAllocate @ 0x14029D71C (NtfsSparseOverAllocate.c)
 *     NtfsMarkVolumeDirty @ 0x1402A10F8 (NtfsMarkVolumeDirty.c)
 *     NtfsSetPersistentVolumeState @ 0x1402A2B04 (NtfsSetPersistentVolumeState.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1402A4F60 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsGetBootAreaInfo @ 0x1402A5548 (NtfsGetBootAreaInfo.c)
 *     NtfsCleanVolumeMetadata @ 0x1402A5B8C (NtfsCleanVolumeMetadata.c)
 *     NtfsWriteUsnReason @ 0x1402A642C (NtfsWriteUsnReason.c)
 *     NtfsGetStatisticsEx @ 0x1402A72F4 (NtfsGetStatisticsEx.c)
 *     NtfsSetShortNameBehavior @ 0x1402A8238 (NtfsSetShortNameBehavior.c)
 *     NtfsCommonSetEa @ 0x1402ABDE0 (NtfsCommonSetEa.c)
 *     NtfsLookupStreamFromCluster @ 0x1402AC7C8 (NtfsLookupStreamFromCluster.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsIoPerfCollectBasicData @ 0x14000A190 (NtfsIoPerfCollectBasicData.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x14000A690 (NtfsIoPerfCollectReadWriteData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfProcessCancelList @ 0x14000EED0 (TxfProcessCancelList.c)
 *     McTemplateU0qdppd_EtwWriteTransfer @ 0x140041F94 (McTemplateU0qdppd_EtwWriteTransfer.c)
 *     NtfsOnFsLimitation @ 0x1400BC9E8 (NtfsOnFsLimitation.c)
 *     NtfsOnDiskFull @ 0x1400BDB98 (NtfsOnDiskFull.c)
 *     NtfsCommitCurrentTransaction @ 0x140154580 (NtfsCommitCurrentTransaction.c)
 *     TxfDereferenceTransaction @ 0x140190344 (TxfDereferenceTransaction.c)
 *     TxfUndoChangesToTxfFcb @ 0x1401EA040 (TxfUndoChangesToTxfFcb.c)
 *     TxfApplyChangesToTxfFcb @ 0x1401EA37C (TxfApplyChangesToTxfFcb.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1401EA58C (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfCleanupIsoSnapshots @ 0x1401EBF1C (TxfCleanupIsoSnapshots.c)
 *     TxfRestoreIsoSnapshots @ 0x1402A6F9C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsExtendedCompleteRequestInternal(
        __int64 a1,
        unsigned __int64 a2,
        int a3,
        unsigned __int8 a4,
        int a5)
{
  __int64 v5; // rbp
  unsigned int v6; // r15d
  int v7; // r14d
  _IRP *v8; // rdi
  unsigned __int8 *v10; // r13
  __int64 v11; // rsi
  __int64 v12; // r12
  int v13; // ecx
  _DWORD *v14; // rcx
  __int64 v15; // rax
  void *v16; // rcx
  __int64 v17; // rax
  int v18; // ecx
  int v19; // esi
  void *v20; // rcx
  bool v21; // r12
  _QWORD **v22; // r14
  _QWORD *v23; // r15
  _QWORD *v24; // rsi
  void *v25; // rcx
  __int64 v26; // rax
  _QWORD *v27; // rcx
  void *v28; // rdx
  int v29; // ecx
  int v30; // ecx
  unsigned __int8 v31; // si
  _QWORD *v32; // rax
  void *v33; // rcx
  __int64 v34; // [rsp+40h] [rbp-68h]
  __int64 v35; // [rsp+48h] [rbp-60h]
  __int64 v36; // [rsp+50h] [rbp-58h]
  int v37; // [rsp+B0h] [rbp+8h]
  _QWORD *v38; // [rsp+B8h] [rbp+10h] BYREF
  int v39; // [rsp+C0h] [rbp+18h]
  unsigned __int8 v40; // [rsp+C8h] [rbp+20h]

  v40 = a4;
  v39 = a3;
  v5 = 0LL;
  v6 = 31;
  v34 = 0LL;
  v7 = a3;
  v37 = 31;
  v8 = (_IRP *)a2;
  v35 = 0LL;
  v36 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    v10 = *(unsigned __int8 **)(a2 + 184);
    v13 = *v10;
    if ( (_BYTE)v13 && ((_BYTE)v13 != 13 || *((_DWORD *)v10 + 6) != 590039) )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
        goto LABEL_8;
      if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000000) == 0 )
        goto LABEL_7;
      v28 = &ntfsdata_c4993;
      goto LABEL_53;
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
      goto LABEL_8;
    if ( (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x4000) != 0 )
    {
      v28 = &ntfsdata_c4981;
LABEL_53:
      McTemplateU0qdppd_EtwWriteTransfer(v13, (_DWORD)v28, *v10, v10[1], (char)v8, a1, a3);
    }
  }
LABEL_7:
  if ( !a1 )
    goto LABEL_31;
LABEL_8:
  v14 = *(_DWORD **)(a1 + 480);
  if ( v14 )
  {
    a2 = (unsigned int)(*v14 - 1);
    if ( *v14 == 1 )
    {
      if ( v8 )
        NtfsOnDiskFull(a1, a2);
    }
    else if ( *v14 == 2 )
    {
      NtfsOnFsLimitation(a1);
    }
    v33 = *(void **)(a1 + 480);
    if ( v33 )
    {
      ExFreePoolWithTag(v33, 0);
      *(_QWORD *)(a1 + 480) = 0LL;
    }
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCommitCurrentTransaction(a1);
  v15 = *(_QWORD *)(a1 + 136);
  if ( a1 != v15 && *(int *)(v15 + 20) >= 0 && v7 < 0 && *(_BYTE *)(a1 + 28) != 3 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v7 < 0xFFFFFFED
      && v7 != -1073741802
      && v7 != -1073741807
      && (unsigned int)(v7 + 2147483643) > 1
      && v7 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v7, 1643481LL);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = v7;
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 0x8000000u;
  }
  v16 = *(void **)(a1 + 416);
  if ( v16 && v7 )
  {
    TxfRestoreIsoSnapshots(v16);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  if ( v8 )
  {
    v17 = *(_QWORD *)(a1 + 96);
    if ( v17 )
    {
      if ( v7 >= 0 && *(_BYTE *)(v17 + 10496) )
      {
        v18 = *(unsigned __int8 *)(a1 + 28);
        if ( v18 == 2 )
        {
LABEL_18:
          v35 = *(_QWORD *)(a1 + 504);
          v37 = *(_DWORD *)(a1 + 496);
          v34 = *(_QWORD *)(a1 + 488);
          v36 = *(_QWORD *)(a1 + 96);
          *(_QWORD *)(a1 + 488) = 21LL;
          goto LABEL_19;
        }
        if ( *(_BYTE *)(a1 + 28) )
        {
          v29 = v18 - 3;
          if ( v29 && (v30 = v29 - 1) != 0 )
          {
            if ( v30 == 14 )
              goto LABEL_18;
          }
          else if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 && *(__int64 *)(*(_QWORD *)(a1 + 200) + 80LL) > 23 )
          {
            NtfsIoPerfCollectReadWriteData(*(_QWORD *)(a1 + 96), v8);
          }
        }
        else if ( (*(_DWORD *)(a1 + 12) & 0x40) == 0 )
        {
          goto LABEL_18;
        }
      }
    }
  }
LABEL_19:
  v19 = a5;
  if ( *(_QWORD *)(a1 + 408) )
  {
    LOBYTE(a2) = a5 == 0;
    TxfProcessCancelList(a1, a2);
  }
  v20 = *(void **)(a1 + 416);
  v21 = v19 != 0;
  if ( v20 && !v19 )
  {
    TxfRestoreIsoSnapshots(v20);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  v22 = (_QWORD **)(a1 + 432);
  v23 = *(_QWORD **)(a1 + 432);
  if ( v23 && v23 != v22 )
  {
    v31 = 1;
    if ( v21 )
      v31 = v40;
    do
    {
      v32 = v23 - 7;
      v23 = (_QWORD *)*v23;
      v38 = v32;
      if ( (v32[2] & 0xF) != 5 )
      {
        if ( v21 )
          TxfApplyChangesToTxfFcb(v20, &v38, v31);
        else
          TxfUndoChangesToTxfFcb(a1, &v38, v31);
      }
    }
    while ( v23 != v22 );
    v19 = a5;
  }
  if ( !v19 )
  {
    if ( !v40 )
    {
LABEL_26:
      v25 = *(void **)(a1 + 416);
      if ( v25 )
      {
        TxfCleanupIsoSnapshots(v25);
        *(_QWORD *)(a1 + 416) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 392) )
      {
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(a1 + 392, a2);
      }
      goto LABEL_30;
    }
LABEL_25:
    v24 = *v22;
    if ( *v22 && v24 != v22 )
    {
      do
      {
        a2 = *((unsigned int *)v24 - 10);
        v27 = v24 - 7;
        v24 = (_QWORD *)*v24;
        v38 = v27;
        if ( (a2 & 0xF) == 5 )
        {
          *((_DWORD *)v27 + 4) = (unsigned __int8)a2;
          TxfRemoveTxfFcbCleanupStruct(v27, &v38, 0LL);
        }
      }
      while ( v24 != v22 );
    }
    goto LABEL_26;
  }
  if ( v40 )
    goto LABEL_25;
LABEL_30:
  NtfsCleanupIrpContext(a1, 1LL);
  v11 = v34;
  v7 = v39;
  v6 = v37;
  v12 = v35;
LABEL_31:
  if ( v8 )
  {
    v26 = *((_QWORD *)v10 + 6);
    if ( v26 )
      v5 = *(_QWORD *)(v26 + 24);
    *((_DWORD *)v8 + 12) = v7;
    if ( (unsigned __int8)(*v10 - 3) <= 1u
      && v7 == -1073741670
      && v5
      && (*(_DWORD *)(*(_QWORD *)(v5 + 184) + 4LL) & 4) != 0
      && IoIsOperationSynchronous(v8) )
    {
      ++NtfsFailedPagingFileOps;
    }
    if ( *v10 == 3 && v7 == -1073741670 && (*((_DWORD *)v8 + 4) & 2) != 0 )
      ++NtfsFailedPagingReads;
    if ( v11 > 23 )
      NtfsIoPerfCollectBasicData(v36, v8, v12, v6, v11);
    IofCompleteRequest(v8, 1);
  }
}
