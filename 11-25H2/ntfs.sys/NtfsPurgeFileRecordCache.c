/*
 * XREFs of NtfsPurgeFileRecordCache
 * Callers:
 *     NtfsAbortTransaction
 *     NtfsAcquireExclusiveVcb
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCleanLogFileMetadata
 *     NtfsCommonDeviceControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonPnp
 *     NtfsCommonQueryInformation
 *     NtfsCommonSetInformation
 *     NtfsCommonVolumeOpen
 *     NtfsCompleteLargeAllocation
 *     NtfsCreateOrGetObjectId
 *     NtfsCreatePosixDeleteHandleForMemoryMappedFile
 *     NtfsDefragFileInternal
 *     NtfsDeleteUsnSpecial
 *     NtfsDismountVolume
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptionKeyCtlWalker
 *     NtfsEventLogCorruption
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushVolume
 *     NtfsForEachVcb
 *     NtfsGetReparsePoint
 *     NtfsGetVolumeData
 *     NtfsIoCallSelf
 *     NtfsIoCallSelfFsCtrl
 *     NtfsIterateMft
 *     NtfsLockVolumeInternal
 *     NtfsMountVolume
 *     NtfsOffloadUpdateScb
 *     NtfsOffloadWrite
 *     NtfsPerformDismountOnVcb
 *     NtfsPostProcessEncryptedCreate
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreRequestProcessingExtend
 *     NtfsQueryGlobalCorruptionStateWorker
 *     NtfsRepairObjectId
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsShutdownVolume
 *     NtfsSpotVerifyExpiryWorker
 *     NtfsTrimUsnJournal
 *     NtfsUpdateCorruptionHandlingVolumeSetting
 *     NtfsUpdateDeleteNotificationVolumeSetting
 *     NtfsUpdateLockSystemFilePagesVolumeSetting
 *     NtfsUpdateShortNameCreationVolumeSetting
 *     NtfsUpdateTrimLimitsVolumeSetting
 *     NtfsUpdateVcbStateToReloadClusters
 *     NtfsWriteUsnCloseRecordAndCheckpointTransaction
 *     NtfsZeroData
 *     NtfsZeroDaxRange
 *     NtfsZeroRangeInStream
 *     TxfActOnFile
 *     TxfAddLogContainerForLFFInRecovery
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfAdvanceBaseLsn
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfCloseHandlesForTransaction
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateKtmResourceManagerObject
 *     TxfDeleteLinks
 *     TxfExtendTopsStream
 *     TxfFlushToLsn
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlModifyRm
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlRollforwardRedo
 *     TxfFsctlRollforwardUndo
 *     TxfFsctlSavepoint
 *     TxfHandleLogFileFull
 *     TxfInitializeTxfDir
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfMakeRmLive
 *     TxfOpenByNameInParentWithHandle
 *     TxfProcessCancelList
 *     TxfProcessRedoCancelRecord
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateAttr
 *     TxfRedoCreateNewFile
 *     TxfRedoMoveAttr
 *     TxfRedoUndoFileRename
 *     TxfResetRm
 *     TxfRollbackToSavepoint
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfScavengeTxfIds
 *     TxfSetAttrSize
 *     TxfShutdownRm
 *     TxfStartRm
 *     TxfTransCleanupOnTransEnd
 *     TxfTransDoNextUndo
 *     TxfTransMgrAbort
 *     TxfTransMgrCheckpoint
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransSetAttrSizes
 *     TxfTransSwitchLoggingMode
 *     TxfTransWriteLogArray
 *     TxfTryAbortTransaction
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommit
 *     TxfWriteUsnRecordsAtCommitHelper
 *     UndoPass
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsPurgeFileRecordCache(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // eax
  void *v4; // rcx

  for ( result = *(unsigned int *)(a1 + 288); (_DWORD)result; result = *(unsigned int *)(a1 + 288) )
  {
    v3 = result - 1;
    *(_DWORD *)(a1 + 288) = v3;
    v4 = *(void **)(a1 + 16 * (v3 + 19LL));
    if ( v4 )
    {
      CcUnpinData(v4);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
    }
  }
  return result;
}
