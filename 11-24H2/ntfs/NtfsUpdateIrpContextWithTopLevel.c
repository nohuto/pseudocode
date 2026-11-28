/*
 * XREFs of NtfsUpdateIrpContextWithTopLevel @ 0x140003260
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140002C30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfThawRmsWorker @ 0x140053F30 (TxfThawRmsWorker.c)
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
 *     NtfsFsdDispatchSwitch @ 0x14016BA60 (NtfsFsdDispatchSwitch.c)
 *     NtfsFspCloseInternal @ 0x14018A0C0 (NtfsFspCloseInternal.c)
 *     NtfsFsdClose @ 0x14018A7C0 (NtfsFsdClose.c)
 *     NtfsFlushLsnStreamsWorker @ 0x14019E600 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsCheckpointAllVolumes @ 0x14019E840 (NtfsCheckpointAllVolumes.c)
 *     NtfsFsdSetInformation @ 0x1401A2010 (NtfsFsdSetInformation.c)
 *     NtfsCommonQueryOpen @ 0x1401B2F50 (NtfsCommonQueryOpen.c)
 *     NtfsFsdCreate @ 0x1401B47F0 (NtfsFsdCreate.c)
 *     NtfsFsdCleanup @ 0x1401C16D0 (NtfsFsdCleanup.c)
 *     NtfsGetPurgeKernelEAState @ 0x1401CB560 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFsdDirectoryControl @ 0x1401DF2C0 (NtfsFsdDirectoryControl.c)
 *     TxfTransMgrPrepareCommit @ 0x1401E97F4 (TxfTransMgrPrepareCommit.c)
 *     TxfDeleteLinks @ 0x1401ED2D0 (TxfDeleteLinks.c)
 *     TxfInitializeVolume @ 0x1401FCA98 (TxfInitializeVolume.c)
 *     NtfsFsdFileSystemControl @ 0x1401FDA10 (NtfsFsdFileSystemControl.c)
 *     NtfsIssueBypassIo @ 0x140213FB0 (NtfsIssueBypassIo.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x14021DA20 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     TxfFlushToLsn @ 0x140231368 (TxfFlushToLsn.c)
 *     NtfsFsdFlushBuffers @ 0x14023A440 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdDeviceControl @ 0x1402408A0 (NtfsFsdDeviceControl.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x140246F20 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFsdLockControl @ 0x140252880 (NtfsFsdLockControl.c)
 *     TxfTransMgrAbort @ 0x14026216C (TxfTransMgrAbort.c)
 *     NtfsFsdPnp @ 0x1402686C0 (NtfsFsdPnp.c)
 *     NtfsCheckUsnTimeOut @ 0x14027AEE0 (NtfsCheckUsnTimeOut.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x14027B930 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x14027F320 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsEdpKeysStateWnfCallback @ 0x140280340 (NtfsEdpKeysStateWnfCallback.c)
 *     TxfProcessDeferredAbortQueue @ 0x140282E18 (TxfProcessDeferredAbortQueue.c)
 *     TxfCriticalRmWorkItem @ 0x140283160 (TxfCriticalRmWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1402865C0 (NtfsSpecialDispatch.c)
 *     TxfScavengeTxfIds @ 0x140295F4C (TxfScavengeTxfIds.c)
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
