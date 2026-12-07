/*
 * XREFs of NtfsAcquireSharedFcb
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     NtfsAcquireAllFiles
 *     NtfsBuildNormalizedName2
 *     NtfsBypassIoEnableAndQuery
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCommonCleanup
 *     NtfsCommonLockControl
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCorruptLogPeekRecord
 *     NtfsEncryptDecryptOnline
 *     NtfsFastLock
 *     NtfsGatherAllocationInformation
 *     NtfsGatherAllocationInformationEx
 *     NtfsGetAttributeListSize
 *     NtfsGetCompression
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsGetMftRecord
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsGetObjectIdInternal
 *     NtfsGetOwnerId
 *     NtfsGetRemainingQuota
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetVolumeBitmap
 *     NtfsGlobalSdUpdate
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsInitializeSecurity
 *     NtfsIoPerfLogFileObjectInfo
 *     NtfsIsVolumeDirty
 *     NtfsLookupAllocation
 *     NtfsLookupObjectId
 *     NtfsNotifyChangeDirectory
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOplockRequest
 *     NtfsPrefetchFile
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareComplexBuffers
 *     NtfsPrepareForCriticalIo
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryDirectory
 *     NtfsQueryDirectoryGetEaSize
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFileRegions
 *     NtfsQueryUsnJournal
 *     NtfsQueryViewIndex
 *     NtfsReadFileUsnData
 *     NtfsReadFromPlex
 *     NtfsReserveClusters
 *     NtfsSendCachedRunsStatEvent
 *     NtfsSparseOverAllocate
 *     NtfsTagFileForStorageNotification
 *     NtfsTelemetryVolumeInfo
 *     NtfsTryOpenFcb
 *     NtfsVerifyAndFixSecurityId
 *     NtfsVolumeDasdIo
 *     NtfsWalkUpTree
 *     NtfsZeroDaxRangeMultiThread
 *     NtOfsFindLastRecord
 *     NtOfsReadRecords
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfCreateTxfVscb
 *     TxfEnumerateTxfDir
 *     TxfFsctlGetMetadataInfo
 *     TxfFsctlGetTransactedVersion
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlReadBackupInformation
 *     TxfLogOldStreamData
 *     TxfMakeRmLive
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings
 *     TxfOpenByNameInParentWithHandleCache
 *     TxfOpenFileCheckIdNoncached
 *     TxfPrepareFileForTxfLogging
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfRedoCreateBackupFile
 *     TxfScanForHighestTxfFileId
 *     TxfScavengeTxfIds
 *     TxfStartRm
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsAcquireSharedFcb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned int v8; // r15d
  int v9; // esi
  BOOLEAN v10; // dl
  __int64 v11; // rcx
  _ERESOURCE *v13; // rcx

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
  {
    v11 = a2;
  }
  else
  {
    v11 = *(_QWORD *)(a2 + 184);
  }
  if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v11 + 104) + 64LL), v10) )
  {
    if ( (a4 & 1) == 0 && ((*(_DWORD *)(a2 + 4) & 1) != 0 || a3 && (*(_DWORD *)(a3 + 512) & 0x40) != 0) )
    {
      if ( *(_WORD *)a2 == 1794 )
      {
        v13 = (_ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
      }
      else
      {
        v13 = *(_ERESOURCE **)(a2 + 8);
      }
      ExReleaseResourceLite(v13);
      v8 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x1D0920u);
      }
LABEL_18:
      if ( NtfsStatusDebugFlags && v8 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v8, 0x1D0927u);
      }
      NtfsRaiseStatusInternal(a1, v8, 0, 0, 1902887LL);
      __debugbreak();
    }
    if ( *(_QWORD *)(a2 + 80) )
    {
      ++*(_WORD *)(a2 + 32);
    }
    return 1;
  }
  else
  {
    if ( !v9 )
    {
      goto LABEL_18;
    }
    return 0;
  }
}
