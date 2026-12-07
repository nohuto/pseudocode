/*
 * XREFs of McTemplateU0pd_EtwWriteTransfer
 * Callers:
 *     NtfsAbortTransaction
 *     NtfsAddNtfsMcbEntry
 *     NtfsAddRecentlyDeallocated
 *     NtfsAddToMatchingDeallocatedClusters
 *     NtfsAllocateClustersPriv
 *     NtfsCheckpointVolume
 *     NtfsCheckValidAttributeAccess
 *     NtfsCommitCurrentTransaction
 *     NtfsCommonVolumeOpen
 *     NtfsDeallocateClusters
 *     NtfsDeleteDaxVcb
 *     NtfsEvalSmartTrimState
 *     NtfsFreeRecentlyDeallocated
 *     NtfsInitializeDaxVcb
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsProcessException
 *     NtfsQueryDaxExtentsInternal
 *     NtfsReadAheadCachedBitmap
 *     NtfsRepairCopiesInternal
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsRunIsClearOrSet
 *     NtfsScanEntireBitmap
 *     NtfsScrubDsmAction
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetOrClearBitsUsingBaseMcb
 *     NtfsSetShortNameBehavior
 *     NtfsUpdateSmartTrimState
 *     NtfsWaitForDeallocatedClustersToDrain
 *     NtfsWriteLog
 *     NtfsZeroDaxRangeInternal
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateU0pd_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4)
{
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v6; // [rsp+40h] [rbp-38h]
  int v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+4Ch] [rbp-2Ch]
  int *v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  __int64 v12; // [rsp+90h] [rbp+18h] BYREF
  int v13; // [rsp+98h] [rbp+20h] BYREF

  v13 = a4;
  v12 = a3;
  v6 = &v12;
  v8 = 0;
  v7 = 8;
  v9 = &v13;
  v11 = 0;
  v10 = 4;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 3u, &v5);
}
