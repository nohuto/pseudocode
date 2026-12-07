/*
 * XREFs of McTemplateU0_EtwWriteTransfer
 * Callers:
 *     DriverEntry
 *     NtfsAddToMatchingDeallocatedClusters
 *     NtfsDeleteCachedLcnAtIndex
 *     NtfsDiskFlushContextWorkItemProcessing
 *     NtfsFindPrefixHashEntry
 *     NtfsFreeRecentlyDeallocated
 *     NtfsFsdShutdown
 *     NtfsFspDispatch
 *     NtfsGetCachedBinIndex
 *     NtfsInsertCachedLcn
 *     NtfsInsertCachedLcnAtIndex
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsPagingFileIo
 *     NtfsPagingFileIoWithNoAllocation
 *     NtfsPerformHotFix
 *     NtfsQueryDaxExtentsInternal
 *     NtfsRemoveCachedLcn
 *     NtfsRepairCopiesInternal
 *     NtfsScrubData
 *     NtfsWriteZerosToPages
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateU0_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 1u, &v3);
}
