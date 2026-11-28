/*
 * XREFs of McTemplateK0pq_EtwWriteTransfer @ 0x1400112A4
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFlushCompletionRoutine @ 0x140001FE0 (NtfsFlushCompletionRoutine.c)
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x14000AFD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAddToWorkqueInternal @ 0x14000C25C (NtfsAddToWorkqueInternal.c)
 *     NtfsPostRequest @ 0x14000D62C (NtfsPostRequest.c)
 *     NtfsAddNtfsMcbEntry @ 0x140010B90 (NtfsAddNtfsMcbEntry.c)
 *     NtfsMcbCleanupLruQueue @ 0x140011600 (NtfsMcbCleanupLruQueue.c)
 *     NtfsVolumeCheckpointDpc @ 0x140012940 (NtfsVolumeCheckpointDpc.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x140027450 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x14002DB70 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsUsnTimeOutDpc @ 0x14003AE60 (NtfsUsnTimeOutDpc.c)
 *     TxfQueueDelayedRmWorkItem @ 0x140043048 (TxfQueueDelayedRmWorkItem.c)
 *     NtfsSpotVerifyTimerDpcRoutine @ 0x1400457D0 (NtfsSpotVerifyTimerDpcRoutine.c)
 *     NtfsPostHotFix @ 0x140047778 (NtfsPostHotFix.c)
 *     TxfQueueRmRestartWorkItem @ 0x14004B764 (TxfQueueRmRestartWorkItem.c)
 *     NtfsPostRepairRequest @ 0x14004F774 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x14004FD90 (NtfsProcessRepairQueue.c)
 *     TxfThawRmsWorker @ 0x140053F30 (TxfThawRmsWorker.c)
 *     TxfAdvanceBaseLsnRequiredNotification @ 0x140055380 (TxfAdvanceBaseLsnRequiredNotification.c)
 *     NtfsSpotVerifyExpiry @ 0x1400CCEF0 (NtfsSpotVerifyExpiry.c)
 *     NtfsCommonDeviceControl @ 0x1400CE9D0 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     TxfDelayedWorkItemRoutine @ 0x140103C50 (TxfDelayedWorkItemRoutine.c)
 *     TxfRmRestartWorkItemRoutine @ 0x140105CA0 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsWriteLog @ 0x14015CE00 (NtfsWriteLog.c)
 *     NtfsFspCloseInternal @ 0x14018A0C0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x14018A7C0 (NtfsFsdClose.c)
 *     NtfsCheckpointAllVolumes @ 0x14019E840 (NtfsCheckpointAllVolumes.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     NtfsAddScbToFspClose @ 0x140211AD0 (NtfsAddScbToFspClose.c)
 *     NtfsCheckpointVolume @ 0x14022B930 (NtfsCheckpointVolume.c)
 *     NtfsQueueClose @ 0x14023FA30 (NtfsQueueClose.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x140246F20 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsCheckUsnTimeOut @ 0x14027AEE0 (NtfsCheckUsnTimeOut.c)
 *     NtfsPostSpecial @ 0x140281B7C (NtfsPostSpecial.c)
 *     TxfCriticalRmWorkItem @ 0x140283160 (TxfCriticalRmWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1402865C0 (NtfsSpecialDispatch.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x14002FD78 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateK0pq_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v7[6]; // [rsp+38h] [rbp-40h] BYREF

  v7[3] = 8LL;
  v6 = 0LL;
  v7[2] = &v6;
  v7[4] = &a5;
  v7[5] = 4LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsGeneralEventProvider_Context, a2, a3, 3LL, v7);
}
