/*
 * XREFs of McTemplateU0pp_EtwWriteTransfer
 * Callers:
 *     NtfsAllocateAttribute
 *     NtfsCheckpointVolume
 *     NtfsCleanupIrpContext
 *     NtfsDeallocateClusters
 *     NtfsDeleteAllocationInternal
 *     NtfsFlushCompletionRoutine
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFreeRecentlyDeallocated
 *     NtfsGetDeallocatedClusters
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsIsBootSectorNtfs
 *     NtfsMarkUnusedContextPreTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain
 *     NtfsQueryDaxExtentsInternal
 *     NtfsReleaseVcbCheckDelete
 *     NtfsRepairCopies
 *     NtfsRepairCopiesInternal
 *     NtfsRestoreScbSnapshots
 *     NtfsScrubData
 *     NtfsScrubDataInternal
 *     NtfsSendUnusedClustersHint
 *     NtfsUpdateSmartTrimState
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare
 *     NtfsWakeupDeallocatedClustersWaiters
 *     NtfsWriteZerosToPages
 *     NtfsZeroDaxRangeInternal
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateU0pp_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-48h] BYREF
  va_list v4; // [rsp+40h] [rbp-38h]
  int v5; // [rsp+48h] [rbp-30h]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  va_list v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  __int64 v10; // [rsp+90h] [rbp+18h] BYREF
  va_list va; // [rsp+90h] [rbp+18h]
  va_list va1; // [rsp+98h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v10 = va_arg(va1, _QWORD);
  va_copy(v4, va);
  v6 = 0;
  v5 = 8;
  va_copy(v7, va1);
  v9 = 0;
  v8 = 8;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 3u, &v3);
}
