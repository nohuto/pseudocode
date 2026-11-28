/*
 * XREFs of NtfsInitializeTopLevelIrp @ 0x140004CF0
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x140001450 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x140002C30 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     NtfsFspDispatch @ 0x140003800 (NtfsFspDispatch.c)
 *     NtfsFsdWrite @ 0x140004710 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x140004EB0 (NtfsFsdRead.c)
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
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x14000AFA0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 */

ULONG_PTR __fastcall NtfsInitializeTopLevelIrp(__int64 a1, char a2, __int64 a3)
{
  unsigned __int8 v5; // di
  ULONG_PTR TopLevelIrp; // rsi
  __int64 v7; // rcx
  char v8; // al
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax

  v5 = (4 * (a2 & 7)) | 3;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 && *(_DWORD *)(TopLevelIrp + 4) == 1397118030 )
    v5 |= 0x20u;
  if ( (v5 & 4) != 0 )
  {
    v5 ^= (v5 ^ (v5 >> 3)) & 1;
    goto LABEL_4;
  }
  if ( !TopLevelIrp )
    goto LABEL_4;
  if ( TopLevelIrp <= 0xFFFF )
    goto LABEL_12;
  if ( (v5 & 0x20) == 0
    || (v10 = *(_QWORD *)(TopLevelIrp + 32)) != 0
    && ((*(_DWORD *)(v10 + 4) & 0x200) != 0 || a3 && (v11 = *(_QWORD *)(v10 + 96)) != 0 && v11 != a3) )
  {
    if ( TopLevelIrp == 2147483650 )
LABEL_12:
      v5 &= ~1u;
  }
  else
  {
    v5 &= 0xFCu;
  }
LABEL_4:
  if ( (v5 & 0x30) == 0x20 )
  {
    v12 = *(_QWORD *)(TopLevelIrp + 32);
    if ( v12 )
    {
      if ( (*(_DWORD *)(v12 + 4) & 0x20000000) != 0
        && (!a3 || (v13 = *(_QWORD *)(v12 + 96)) == 0 || *(_DWORD *)(a3 + 8000) >= *(_DWORD *)(v13 + 8000))
        && (*(_BYTE *)(v12 + 28) != 27 || *(_BYTE *)(v12 + 29) != 23) )
      {
        MicrosoftTelemetryAssertTriggeredMsgKM(
          "Flags.PagingRead || !Flags.ValidCurrentTopLevel || (CurrentTopLevelContext->ThreadIrpContext == NULL) || !Flag"
          "On( CurrentTopLevelContext->ThreadIrpContext->Flags, IRP_CONTEXT_FLAG_CALL_STORAGE ) || ((Vcb != NULL) && (Cur"
          "rentTopLevelContext->ThreadIrpContext->Vcb != NULL) && (Vcb->NestingLevel < CurrentTopLevelContext->ThreadIrpC"
          "ontext->Vcb->NestingLevel)) || ((CurrentTopLevelContext->ThreadIrpContext->MajorFunction == IRP_MJ_PNP) && (Cu"
          "rrentTopLevelContext->ThreadIrpContext->MinorFunction == IRP_MN_SURPRISE_REMOVAL))");
      }
    }
  }
  if ( (v5 & 2) == 0 )
    return TopLevelIrp;
  v7 = 0LL;
  *(_QWORD *)(a1 + 24) = TopLevelIrp;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_BYTE *)a1 = v5 & 1;
  *(_BYTE *)(a1 + 2) = 0;
  if ( (v5 & 0x20) != 0 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(TopLevelIrp + 8);
    v8 = 1;
    v7 = *(_QWORD *)(TopLevelIrp + 16);
  }
  else
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    v8 = 0;
  }
  *(_QWORD *)(a1 + 16) = v7;
  *(_BYTE *)(a1 + 1) = v8;
  return a1;
}
