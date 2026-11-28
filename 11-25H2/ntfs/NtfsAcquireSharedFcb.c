/*
 * XREFs of NtfsAcquireSharedFcb @ 0x140019500
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x140017DB0 (NtfsPrepareComplexBuffers.c)
 *     NtfsBypassIoEnableAndQuery @ 0x1400C475C (NtfsBypassIoEnableAndQuery.c)
 *     NtfsZeroDaxRangeMultiThread @ 0x1400C6B08 (NtfsZeroDaxRangeMultiThread.c)
 *     NtfsCorruptLogPeekRecord @ 0x1400C7C20 (NtfsCorruptLogPeekRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1400CABD8 (NtfsBuildNormalizedName2.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1400E399C (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsGlobalSdUpdate @ 0x1400EEED8 (NtfsGlobalSdUpdate.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1400F0A28 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1400F1800 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1400F3744 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1400F4850 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1400F54F0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsVerifyAndFixSecurityId @ 0x1400FBD08 (NtfsVerifyAndFixSecurityId.c)
 *     TxfMakeRmLive @ 0x14010500C (TxfMakeRmLive.c)
 *     TxfFsctlGetTransactedVersion @ 0x140107BDC (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlQueryRmInformation @ 0x140109C28 (TxfFsctlQueryRmInformation.c)
 *     TxfOpenByNameInParentWithHandleCache @ 0x14010C550 (TxfOpenByNameInParentWithHandleCache.c)
 *     TxfClearDir @ 0x14010D1EC (TxfClearDir.c)
 *     TxfLogOldStreamData @ 0x140110938 (TxfLogOldStreamData.c)
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     TxfEnumerateTxfDir @ 0x14011F168 (TxfEnumerateTxfDir.c)
 *     NtfsPreloadAllocationInternal @ 0x140137FA0 (NtfsPreloadAllocationInternal.c)
 *     NtfsGetReparsePointValue @ 0x140138250 (NtfsGetReparsePointValue.c)
 *     NtfsLookupAllocation @ 0x1401393B0 (NtfsLookupAllocation.c)
 *     NtfsReadFileUsnData @ 0x14013B7D0 (NtfsReadFileUsnData.c)
 *     NtfsTryOpenFcb @ 0x140156400 (NtfsTryOpenFcb.c)
 *     NtfsGetObjectIdInternal @ 0x1401610A0 (NtfsGetObjectIdInternal.c)
 *     NtfsWalkUpTree @ 0x140169D40 (NtfsWalkUpTree.c)
 *     NtfsCommonQueryInformation @ 0x14016C060 (NtfsCommonQueryInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x14016F940 (NtfsCommonQuerySecurityInfo.c)
 *     NtOfsReadRecords @ 0x14018C64C (NtOfsReadRecords.c)
 *     TxfCreateTxfVscb @ 0x14018CB00 (TxfCreateTxfVscb.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x140193100 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsCommonQueryVolumeInfo @ 0x140194670 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1401950C8 (NtfsGatherAllocationInformation.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x14019534C (NtfsGetObjectIdExtendedInfo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAE88 (TxfPrepareFileForTxfLogging.c)
 *     NtfsGetReparsePoint @ 0x1401BCED0 (NtfsGetReparsePoint.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsReserveClusters @ 0x1401CC480 (NtfsReserveClusters.c)
 *     NtfsGetAttributeListSize @ 0x1401CD5D0 (NtfsGetAttributeListSize.c)
 *     NtfsGetMftRecord @ 0x1401CDF80 (NtfsGetMftRecord.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1401D8554 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsQueryViewIndex @ 0x1401DDCC4 (NtfsQueryViewIndex.c)
 *     NtfsNotifyChangeDirectory @ 0x1401DED34 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryDirectory @ 0x1401DF6A0 (NtfsQueryDirectory.c)
 *     NtfsQueryDirectoryGetEaSize @ 0x1401E3070 (NtfsQueryDirectoryGetEaSize.c)
 *     TxfOpenFileCheckIdNoncached @ 0x1401F02F4 (TxfOpenFileCheckIdNoncached.c)
 *     NtfsFastLock @ 0x1401F4310 (NtfsFastLock.c)
 *     NtfsOpenFcbById @ 0x140211EB0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 *     NtfsInitializeSecurity @ 0x140226C98 (NtfsInitializeSecurity.c)
 *     NtOfsFindLastRecord @ 0x1402273B4 (NtOfsFindLastRecord.c)
 *     NtfsAcquireAllFiles @ 0x14022A930 (NtfsAcquireAllFiles.c)
 *     NtfsPrefetchFile @ 0x14022D8B0 (NtfsPrefetchFile.c)
 *     NtfsCommonQueryEa @ 0x1402313F0 (NtfsCommonQueryEa.c)
 *     NtfsSendCachedRunsStatEvent @ 0x14023920C (NtfsSendCachedRunsStatEvent.c)
 *     NtfsQueryUsnJournal @ 0x14023D8A0 (NtfsQueryUsnJournal.c)
 *     NtfsOplockRequest @ 0x14023EFF0 (NtfsOplockRequest.c)
 *     NtfsQueryFileRegions @ 0x14023FC80 (NtfsQueryFileRegions.c)
 *     NtfsGetVolumeBitmap @ 0x140244C90 (NtfsGetVolumeBitmap.c)
 *     NtfsGetOwnerId @ 0x14024847C (NtfsGetOwnerId.c)
 *     NtfsVolumeDasdIo @ 0x14024F31C (NtfsVolumeDasdIo.c)
 *     NtfsCommonLockControl @ 0x1402528B8 (NtfsCommonLockControl.c)
 *     NtfsTagFileForStorageNotification @ 0x140252E50 (NtfsTagFileForStorageNotification.c)
 *     NtfsPrepareForCriticalIo @ 0x14025AAB0 (NtfsPrepareForCriticalIo.c)
 *     NtfsIsVolumeDirty @ 0x14025B628 (NtfsIsVolumeDirty.c)
 *     TxfCleanTxfDir @ 0x14025FE88 (TxfCleanTxfDir.c)
 *     TxfFsctlGetMetadataInfo @ 0x140261128 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlReadBackupInformation @ 0x140261354 (TxfFsctlReadBackupInformation.c)
 *     NtfsGetCompression @ 0x140261BF4 (NtfsGetCompression.c)
 *     NtfsLookupObjectId @ 0x140273E50 (NtfsLookupObjectId.c)
 *     NtfsTelemetryVolumeInfo @ 0x14027B918 (NtfsTelemetryVolumeInfo.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F240 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsQueryBadRanges @ 0x14028BD48 (NtfsQueryBadRanges.c)
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings @ 0x14028F250 (TxfMergeTopsDefaultSettingsWithSpecifiedSettings.c)
 *     NtfsEncryptDecryptOnline @ 0x140290E60 (NtfsEncryptDecryptOnline.c)
 *     TxfScanForHighestTxfFileId @ 0x1402935C8 (TxfScanForHighestTxfFileId.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x140295A08 (NtfsGetIndexEntryValueFromHint.c)
 *     TxfScavengeTxfIds @ 0x140295E6C (TxfScavengeTxfIds.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1402976DC (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryCachedRuns @ 0x140298428 (NtfsQueryCachedRuns.c)
 *     NtfsReadFromPlex @ 0x140299B20 (NtfsReadFromPlex.c)
 *     NtfsGatherAllocationInformationEx @ 0x14029A53C (NtfsGatherAllocationInformationEx.c)
 *     NtfsSparseOverAllocate @ 0x14029D71C (NtfsSparseOverAllocate.c)
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4C38 (TxfRebuildTxfStructuresForRecovery.c)
 *     NtfsGetRemainingQuota @ 0x1402ADD20 (NtfsGetRemainingQuota.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 */

char __fastcall NtfsAcquireSharedFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // r15d
  int v9; // esi
  BOOLEAN v10; // dl
  __int64 v11; // rcx
  struct _ERESOURCE *v13; // rcx

  v8 = -1073741608;
  v9 = a4 & 2;
  if ( (a4 & 2) != 0 )
  {
    v10 = 0;
  }
  else if ( (a4 & 4) != 0 )
  {
    v10 = 1;
  }
  else
  {
    v10 = *(_BYTE *)(a1 + 12) & 1;
  }
  if ( *(_WORD *)a2 == 1794 )
    v11 = a2;
  else
    v11 = *(_QWORD *)(a2 + 184);
  if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL), v10) )
  {
    if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 512) & 0x40) != 0) )
    {
      if ( *(_WORD *)a2 == 1794 )
        v13 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
      else
        v13 = *(struct _ERESOURCE **)(a2 + 8);
      ExReleaseResourceLite(v13);
      v8 = -1073741533;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1D0920u);
LABEL_18:
      if ( NtfsStatusDebugFlags && v8 != -1073741608 )
        NtfsStatusTraceAndDebugInternal(a1, v8, 0x1D0927u);
      NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902887LL);
    }
    if ( *(_QWORD *)(a2 + 80) )
      ++*(_WORD *)(a2 + 32);
    return 1;
  }
  else
  {
    if ( !v9 )
      goto LABEL_18;
    return 0;
  }
}
