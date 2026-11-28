/*
 * XREFs of NtfsUpdateIrpContextWithTopLevel @ 0x140003260
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140002C30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x140053EE0 (TxfThawRmsWorker.c)
 *     TxfCreateIrpContextForRecovery @ 0x1400BA090 (TxfCreateIrpContextForRecovery.c)
 *     NtfsFsdShutdown @ 0x1400BA980 (NtfsFsdShutdown.c)
 *     NtfsSpotVerifyExpiry @ 0x1400CCEF0 (NtfsSpotVerifyExpiry.c)
 *     NtfsPerformHotFix @ 0x1400CFAC0 (NtfsPerformHotFix.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1400E51D0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsNotifyAccessCheck @ 0x1400EF7A4 (NtfsNotifyAccessCheck.c)
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x140102C70 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x14010F450 (TxfTransMgrRebuildIsolation.c)
 *     TxfRollbackToSavepoint @ 0x14011C500 (TxfRollbackToSavepoint.c)
 *     TxfTransSwitchLoggingMode @ 0x14011CEF0 (TxfTransSwitchLoggingMode.c)
 *     NtfsRestartUsnJournalWorker @ 0x140122B80 (NtfsRestartUsnJournalWorker.c)
 *     NtfsFsdDispatchSwitch @ 0x14016B980 (NtfsFsdDispatchSwitch.c)
 *     NtfsFspCloseInternal @ 0x140189FE0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x14018A6E0 (NtfsFsdClose.c)
 *     NtfsFlushLsnStreamsWorker @ 0x14019E520 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsCheckpointAllVolumes @ 0x14019E760 (NtfsCheckpointAllVolumes.c)
 *     NtfsFsdSetInformation @ 0x1401A1F30 (NtfsFsdSetInformation.c)
 *     NtfsCommonQueryOpen @ 0x1401B2E70 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCreate @ 0x1401B4710 (NtfsFsdCreate.c)
 *     NtfsFsdCleanup @ 0x1401C15F0 (NtfsFsdCleanup.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB480 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFsdDirectoryControl @ 0x1401DF1E0 (NtfsFsdDirectoryControl.c)
 *     TxfTransMgrPrepareCommit @ 0x1401E9714 (TxfTransMgrPrepareCommit.c)
 *     TxfDeleteLinks @ 0x1401ED1F0 (TxfDeleteLinks.c)
 *     TxfInitializeVolume @ 0x1401FC9B8 (TxfInitializeVolume.c)
 *     NtfsFsdFileSystemControl @ 0x1401FD930 (NtfsFsdFileSystemControl.c)
 *     NtfsIssueBypassIo @ 0x140213ED0 (NtfsIssueBypassIo.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x14021D940 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     TxfFlushToLsn @ 0x140231288 (TxfFlushToLsn.c)
 *     NtfsFsdFlushBuffers @ 0x14023A360 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdDeviceControl @ 0x1402407C0 (NtfsFsdDeviceControl.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x140246E40 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFsdLockControl @ 0x1402527A0 (NtfsFsdLockControl.c)
 *     TxfTransMgrAbort @ 0x14026208C (TxfTransMgrAbort.c)
 *     NtfsFsdPnp @ 0x1402685E0 (NtfsFsdPnp.c)
 *     NtfsCheckUsnTimeOut @ 0x14027AE00 (NtfsCheckUsnTimeOut.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x14027B850 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F240 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140280260 (NtfsEdpKeysStateWnfCallback.c)
 *     TxfProcessDeferredAbortQueue @ 0x140282D38 (TxfProcessDeferredAbortQueue.c)
 *     TxfCriticalRmWorkItem @ 0x140283080 (TxfCriticalRmWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1402864E0 (NtfsSpecialDispatch.c)
 *     TxfScavengeTxfIds @ 0x140295E6C (TxfScavengeTxfIds.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateIrpContextWithTopLevel(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  int v5; // edx
  unsigned int v6; // edx
  __int64 result; // rax

  v4 = *(_QWORD *)(a2 + 32);
  if ( v4 )
  {
    v5 = *(_DWORD *)(a1 + 424) | *(_DWORD *)(v4 + 428);
  }
  else
  {
    *(_QWORD *)(a2 + 32) = a1;
    *(_DWORD *)(a2 + 4) = 1397118030;
    *(_DWORD *)(a1 + 12) |= 0x100000u;
    IoSetTopLevelIrp((PIRP)a2);
    if ( *(_BYTE *)(a2 + 1) )
      v5 = *(_DWORD *)(a1 + 424) | *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 24) + 32LL) + 428LL);
    else
      v5 = *(_DWORD *)(a1 + 424);
  }
  v6 = v5 & 0xFFFFFBFF;
  *(_DWORD *)(a1 + 428) |= v6;
  *(_DWORD *)(a1 + 424) = v6;
  result = *(_QWORD *)(a2 + 32);
  *(_QWORD *)(a1 + 136) = result;
  return result;
}
