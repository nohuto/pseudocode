/*
 * XREFs of McTemplateU0_EtwWriteTransfer @ 0x14002DDB8
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsPagingFileIo @ 0x14002BD30 (NtfsPagingFileIo.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x14002DB70 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x140039CE4 (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsFsdShutdown @ 0x1400BA980 (NtfsFsdShutdown.c)
 *     NtfsWriteZerosToPages @ 0x1400C5954 (NtfsWriteZerosToPages.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1400D0CC0 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopiesInternal @ 0x1400DD760 (NtfsRepairCopiesInternal.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x140174760 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsRemoveCachedLcn @ 0x140175510 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x140179690 (NtfsInsertCachedLcn.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x14017A750 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsGetCachedBinIndex @ 0x14017CDA0 (NtfsGetCachedBinIndex.c)
 *     NtfsFindPrefixHashEntry @ 0x1401956E0 (NtfsFindPrefixHashEntry.c)
 *     NtfsFreeRecentlyDeallocated @ 0x14022F840 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x140246E40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x14025F968 (NtfsAddToMatchingDeallocatedClusters.c)
 *     NtfsScrubData @ 0x14029B2D8 (NtfsScrubData.c)
 *     DriverEntry @ 0x1402E5454 (DriverEntry.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0_EtwWriteTransfer(__int64 a1, __int64 a2)
{
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF

  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 1LL, v3);
}
