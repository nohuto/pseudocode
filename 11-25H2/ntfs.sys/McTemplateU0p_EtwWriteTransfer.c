/*
 * XREFs of McTemplateU0p_EtwWriteTransfer
 * Callers:
 *     NtfsAddToMatchingDeallocatedClusters
 *     NtfsAreClustersDangling
 *     NtfsAsyncSendUnusedClustersHintCompletionRoutine
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCleanupIrpContext
 *     NtfsCommonRead
 *     NtfsCommonWrite
 *     NtfsConsolidateAllFileRecords
 *     NtfsDeallocateClusters
 *     NtfsDefragFileInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsEvalSmartTrimState
 *     NtfsFlushAllTrimHintsSynchronous
 *     NtfsFlushLsnStreamsOnLogTooFull
 *     NtfsFreeRecentlyDeallocated
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsPerformDismountOnVcb
 *     NtfsPostHotFix
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain
 *     NtfsRemoveClustersFromTPMap
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsSendUnusedClustersHint
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateSmartTrimState
 *     NtfsUpdateVcbFromGptAttributes
 *     NtfsWaitForDeallocatedClustersToDrain
 *     NtfsZeroDataInCache
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateU0p_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF
  __int64 *v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  __int64 v8; // [rsp+80h] [rbp+18h] BYREF

  v8 = a3;
  v5 = &v8;
  v7 = 0;
  v6 = 8;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 2u, &v4);
}
