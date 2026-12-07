/*
 * XREFs of ClearFlagInterlocked
 * Callers:
 *     AddToIndex
 *     DeallocateLocalIndexCcb
 *     FindFirstIndexEntry
 *     NtfsBackoutFailedLinkRemove
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCleanupIrpContext
 *     NtfsClearPrefixHashForTree
 *     NtfsClearSfioReservation
 *     NtfsClearSupportedFeatures
 *     NtfsCloseAttributesFromRestart
 *     NtfsCombineLcbs
 *     NtfsCommonCleanup
 *     NtfsCommonPnp
 *     NtfsCompleteLargeAllocation
 *     NtfsCreateDefaultTier
 *     NtfsCreateNewFile
 *     NtfsCreateNonresidentWithValue
 *     NtfsDeleteEncryptionContext
 *     NtfsDeleteEncryptionContextOnError
 *     NtfsDeleteNormalizedName
 *     NtfsDeleteScb
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDeleteVcb
 *     NtfsEncryptionFsctl
 *     NtfsFixDataError
 *     NtfsFlushFcb
 *     NtfsFlushVolume
 *     NtfsFreeAttributeEntry
 *     NtfsFullDeleteLcb
 *     NtfsInitializeMftZone
 *     NtfsInitializeRemovableDevice
 *     NtfsLockUnlockSystemFilePages
 *     NtfsLockVolumeInternal
 *     NtfsMarkHandle
 *     NtfsMountVolume
 *     NtfsNonCachedIo
 *     NtfsNotifyChangeDirectory
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFile
 *     NtfsOpenSystemFile
 *     NtfsPerformDismountOnVcb
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareComplexBuffers
 *     NtfsProcessException
 *     NtfsPurgeCacheSection
 *     NtfsQueryFileLayout
 *     NtfsQueryViewIndex
 *     NtfsReleaseAllResources
 *     NtfsReleaseSharedResources
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsRestartUsnJournalPriv
 *     NtfsRestoreScbSnapshots
 *     NtfsScanEntireBitmap
 *     NtfsSetCompression
 *     NtfsSetDispositionInfo
 *     NtfsSetEncryption
 *     NtfsSetPersistentVolumeState
 *     NtfsSetSupportedFeatures
 *     NtfsSetupUsnJournal
 *     NtfsSetValidDataLengthInfo
 *     NtfsSetVcbShortNameCreationFlag
 *     NtfsStopLogFile
 *     NtfsTeardownFromLcb
 *     NtfsToggleTraceVolume
 *     NtfsUnlockVolumeInternal
 *     NtfsUpdateDefaultDataScb
 *     NtfsUpdateFileDupInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsVerifyVolumeRequest
 *     NtfsVolumeDasdIo
 *     NtOfsSetForCryptoOffloadPresenceState
 *     TxfDecrementBackupAttributeDependencies
 *     TxfDeleteFile
 *     TxfDoAddRemoveNameWork
 *     TxfDoSetShortNameWork
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfInitializeTopsStream
 *     TxfMoveAttrToDifferentFile
 *     TxfPrepareToRenameDirectoryOnRollback
 *     TxfReadVersion
 *     TxfTransCleanupTxfWriterInformation
 *     TxfUndoMoveAttr
 *     TxfUnmarkObjectAsClfsLog
 * Callees:
 *     <none>
 */

__int64 __fastcall ClearFlagInterlocked(unsigned int *a1, int a2)
{
  __int64 result; // rax

  result = *a1;
  if ( ((unsigned int)result & a2) != 0 )
  {
    _m_prefetchw(a1);
    return (unsigned int)_InterlockedAnd((volatile signed __int32 *)a1, ~a2);
  }
  return result;
}
