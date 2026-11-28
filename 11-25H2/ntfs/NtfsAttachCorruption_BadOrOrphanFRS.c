/*
 * XREFs of NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500
 * Callers:
 *     NtfsPrepareSimpleBuffers @ 0x140015A50 (NtfsPrepareSimpleBuffers.c)
 *     NtfsPlanComplexIoRuns @ 0x140016490 (NtfsPlanComplexIoRuns.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x14001A1F4 (NtfsIsCompressionUnitFullySparse.c)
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
 *     NtfsRemoveReparsePoint @ 0x1400CD6A0 (NtfsRemoveReparsePoint.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsStreamRename @ 0x1400D2DF4 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsRearrangeFile @ 0x1400DBBA8 (NtfsRearrangeFile.c)
 *     NtfsRepairCopiesInternal @ 0x1400DD760 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubDataInternal @ 0x1400DE438 (NtfsScrubDataInternal.c)
 *     NtfsShuffleFile @ 0x1400DF0F0 (NtfsShuffleFile.c)
 *     NtfsCleanIndexBuffer @ 0x1400E2234 (NtfsCleanIndexBuffer.c)
 *     NtfsClearPerFileQuota @ 0x1400E9380 (NtfsClearPerFileQuota.c)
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
 *     AddToIndex @ 0x140140E10 (AddToIndex.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddToAttributeList @ 0x140141B2C (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x140142540 (NtfsScanForFreeInstance.c)
 *     InsertSimpleAllocation @ 0x140142790 (InsertSimpleAllocation.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     ReadIndexBuffer @ 0x140147530 (ReadIndexBuffer.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtOfsSetLength @ 0x140150ED0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x140152970 (NtOfsPutData.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1401532F0 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsFindInFileRecord @ 0x140155A30 (NtfsFindInFileRecord.c)
 *     NtfsReadMftRecord @ 0x140156C90 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1401572D0 (NtfsCheckFileRecord.c)
 *     NtfsWriteFileSizes @ 0x14015C560 (NtfsWriteFileSizes.c)
 *     DeleteFromIndex @ 0x14015E1A0 (DeleteFromIndex.c)
 *     DeleteSimple @ 0x14015F790 (DeleteSimple.c)
 *     NtfsSetShortNameInfo @ 0x140162698 (NtfsSetShortNameInfo.c)
 *     TxfDoAddRemoveNameWork @ 0x140167218 (TxfDoAddRemoveNameWork.c)
 *     NtfsCreateLcb @ 0x140168D10 (NtfsCreateLcb.c)
 *     NtfsWalkUpTree @ 0x140169D40 (NtfsWalkUpTree.c)
 *     NtfsQueryStandardInfo @ 0x14016F150 (NtfsQueryStandardInfo.c)
 *     NtfsMapOrPinPageInBitmap @ 0x140171580 (NtfsMapOrPinPageInBitmap.c)
 *     NtfsRunIsClearOrSet @ 0x140172470 (NtfsRunIsClearOrSet.c)
 *     NtfsAllocateBitmapRun @ 0x140173180 (NtfsAllocateBitmapRun.c)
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
 *     TxfUpdateTopsMetadataStream @ 0x1401FB29C (TxfUpdateTopsMetadataStream.c)
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsUpdateFileQuota @ 0x14020760C (NtfsUpdateFileQuota.c)
 *     NtfsDeleteFile @ 0x140207F20 (NtfsDeleteFile.c)
 *     NtfsDeallocateMftRecord @ 0x140209B20 (NtfsDeallocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x14020A018 (NtfsPinMftRecord.c)
 *     NtfsDeallocateRecord @ 0x14020A22C (NtfsDeallocateRecord.c)
 *     NtfsCloneFileRecord @ 0x14020BE1C (NtfsCloneFileRecord.c)
 *     GetIndexBuffer @ 0x14020C2E4 (GetIndexBuffer.c)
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
 *     NtfsInitializeSecurity @ 0x140226C98 (NtfsInitializeSecurity.c)
 *     NtfsAddSparseAllocation @ 0x140232D84 (NtfsAddSparseAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1402330B0 (NtfsAddAttributeAllocation.c)
 *     NtfsCalculateQuotaAdjustment @ 0x14023D020 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsLookupPrimaryLink @ 0x14023ED00 (NtfsLookupPrimaryLink.c)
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
 *     NtfsQueryBadRanges @ 0x14028BD48 (NtfsQueryBadRanges.c)
 *     TxfReadTopsMetadataStream @ 0x14028E8A0 (TxfReadTopsMetadataStream.c)
 *     TxfOverwriteAttribute @ 0x14028FF6C (TxfOverwriteAttribute.c)
 *     NtfsStoreSecurityDescriptor @ 0x140290A00 (NtfsStoreSecurityDescriptor.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetZeroOnDeallocate @ 0x140298C14 (NtfsSetZeroOnDeallocate.c)
 *     TxfPrepareToMoveAttribute @ 0x1402A2540 (TxfPrepareToMoveAttribute.c)
 *     NtfsDeleteFromAttributeList @ 0x1402A99E4 (NtfsDeleteFromAttributeList.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsTestCorruptionLru @ 0x1400B85D8 (NtfsTestCorruptionLru.c)
 *     NtfsUninitializeCorruptionReference @ 0x1400B911C (NtfsUninitializeCorruptionReference.c)
 *     NtfsBuildCorruptionDescSimple @ 0x1400CA2E4 (NtfsBuildCorruptionDescSimple.c)
 *     NtfsInitializeCorruptionRecordHeader @ 0x1400CB7B4 (NtfsInitializeCorruptionRecordHeader.c)
 *     NtfsInitializeCorruptionReference @ 0x1400CB84C (NtfsInitializeCorruptionReference.c)
 *     NtfsBuildCorruptionCtx_CallStack @ 0x140276B74 (NtfsBuildCorruptionCtx_CallStack.c)
 */

__int64 NtfsAttachCorruption_BadOrOrphanFRS(
        __int64 a1,
        __int16 a2,
        int a3,
        _DWORD a4,
        _DWORD *a5,
        __int64 a6,
        char a7,
        ...)
{
  __int64 v9; // rdx
  char v10; // r13
  __int64 v11; // r15
  _DWORD *v12; // r14
  int v13; // eax
  int v14; // ecx
  int v15; // edi
  __int64 v16; // r8
  __int64 v17; // rax
  int v18; // eax
  int v19; // r9d
  __int64 v20; // r14
  __int64 v22; // [rsp+38h] [rbp-60h]
  int v23; // [rsp+50h] [rbp-48h] BYREF
  __int64 v24; // [rsp+54h] [rbp-44h]

  v9 = *(_QWORD *)(a1 + 96);
  v22 = v9;
  v10 = 0;
  v11 = a1 + 360;
  if ( a6 && (*(_DWORD *)(a6 + 4) & 0x20100) != 0 )
  {
    v12 = a5;
    v13 = *a5;
  }
  else
  {
    v12 = a5;
    v13 = *a5;
    v14 = *a5;
    if ( *a5 >= 0x10u )
      goto LABEL_7;
  }
  v14 = v13;
  if ( v13 != 8 )
    a2 |= 0x800u;
LABEL_7:
  if ( (*(_DWORD *)(v9 + 4) & 0x10000000) == 0 )
  {
    a2 |= 0x800u;
    if ( (*(_DWORD *)(a1 + 16) & 0x10000) == 0 )
      a2 |= 0x100u;
  }
  if ( v14 == 3 )
    *(_DWORD *)(a1 + 16) |= 0x4000u;
  if ( *v12 == 1 )
    SetFlagInterlocked((unsigned int *)(v9 + 24), 0x400000u);
  if ( (*(_DWORD *)(v11 + 8) & 1) != 0 )
  {
    v15 = -1073741823;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x421838u);
    v10 = 0;
  }
  else
  {
    v15 = NtfsInitializeCorruptionReference(v11, 0LL, 0, 0, 1);
    if ( v15 >= 0 )
    {
      v10 = 1;
      v15 = NtfsInitializeCorruptionRecordHeader((__int64 *)v11, a2);
      if ( v15 >= 0 )
      {
        if ( a7 )
        {
          v17 = *(_QWORD *)v12;
          v23 = 1;
          v24 = v17;
          v18 = NtfsBuildCorruptionDescSimple((__int64 *)v11, 4u, v16, 0xCu, &v23);
        }
        else
        {
          v18 = NtfsBuildCorruptionDescSimple((__int64 *)v11, 3u, v16, 8u, v12);
        }
        v15 = v18;
        if ( v18 >= 0 && (a2 & 2) != 0 )
        {
          NtfsBuildCorruptionCtx_CallStack(v11, a3, 1, v19);
          v20 = v22;
          NtfsTestCorruptionLru(v22, (unsigned int *)v11);
          goto LABEL_27;
        }
      }
    }
  }
  v20 = v22;
LABEL_27:
  if ( v15 < 0 )
  {
    if ( v10 )
      NtfsUninitializeCorruptionReference(v11);
    if ( (a2 & 2) != 0 )
    {
      if ( (a2 & 0x100) != 0 || (a2 & 0x800) != 0 && (*(_DWORD *)(v20 + 6904) & 0x400) != 0 )
      {
        *(_DWORD *)(a1 + 16) |= 0x1000u;
      }
      else if ( (a2 & 0x1000) == 0 )
      {
        *(_DWORD *)(a1 + 16) |= 0x2000u;
      }
    }
  }
  return (unsigned int)v15;
}
