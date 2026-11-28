/*
 * XREFs of McTemplateU0p_EtwWriteTransfer @ 0x14003F96C
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x140027450 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x140027F30 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAsyncSendUnusedClustersHintCompletionRoutine @ 0x140034470 (NtfsAsyncSendUnusedClustersHintCompletionRoutine.c)
 *     NtfsFlushAllTrimHintsSynchronous @ 0x140046A00 (NtfsFlushAllTrimHintsSynchronous.c)
 *     NtfsPostHotFix @ 0x140047778 (NtfsPostHotFix.c)
 *     NtfsAreClustersDangling @ 0x14005624C (NtfsAreClustersDangling.c)
 *     NtfsConsolidateAllFileRecords @ 0x1400BF020 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1400C38B0 (NtfsRemoveClustersFromTPMap.c)
 *     NtfsEvalSmartTrimState @ 0x1400CDBE0 (NtfsEvalSmartTrimState.c)
 *     NtfsUpdateSmartTrimState @ 0x1400CE0FC (NtfsUpdateSmartTrimState.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1400CE848 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsDeallocateClusters @ 0x140136400 (NtfsDeallocateClusters.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1401880E4 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsPerformDismountOnVcb @ 0x1401888B0 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F920 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsSendUnusedClustersHint @ 0x1402350E0 (NtfsSendUnusedClustersHint.c)
 *     NtfsDefragFileInternal @ 0x140240B70 (NtfsDefragFileInternal.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x140246F20 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x140254F24 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x14025FA48 (NtfsAddToMatchingDeallocatedClusters.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1402684B8 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x140277510 (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x14027768C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsZeroDataInCache @ 0x1402782C0 (NtfsZeroDataInCache.c)
 *     NtfsEncryptDecryptOnline @ 0x140290F40 (NtfsEncryptDecryptOnline.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0p_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  __int64 v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 8;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
