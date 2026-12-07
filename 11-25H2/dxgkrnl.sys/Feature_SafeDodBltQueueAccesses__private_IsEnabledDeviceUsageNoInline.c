/*
 * XREFs of Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ??0BLTQUEUE@@QEAA@PEAVDXGDODPRESENT@@IPEAU_KEVENT@@E@Z
 *     ?AcquireOwnershipWorker@BLTQUEUE@@AEAAJXZ
 *     ?AcquireVidPnSourceOwnership@BLTQUEUE@@QEAAJPEAVDXGDEVICE@@@Z
 *     ?BltQueueWorker@BLTQUEUE@@QEAAXXZ
 *     ?Cleanup@BLTQUEUE@@QEAAXXZ
 *     ?CleanupWorker@BLTQUEUE@@AEAAXXZ
 *     ?CompletePresentIndirectInternal@BLTQUEUE@@AEAAJPEAVBLTENTRY@@PEAT_LARGE_INTEGER@@H@Z
 *     ?DisableHwVSyncForAllVidPnSources@DXGDODPRESENT@@QEAAXI@Z
 *     ?DiscardPendingPresent@BLTQUEUE@@AEAAXXZ
 *     ?EnableVSyncEventSignaling@BLTQUEUE@@QEAAXXZ
 *     ?EnableVSyncEventWorker@BLTQUEUE@@AEAAXXZ
 *     ?FinishCommand@BLTQUEUE@@AEAAXJ@Z
 *     ?Flush@BLTQUEUE@@QEAAXXZ
 *     ?GlobalVmBusStatusChangeWorker@BLTQUEUE@@AEAAXXZ
 *     ?HostMonitorPowerStateWorker@BLTQUEUE@@AEAAXXZ
 *     ?IssueCommand@BLTQUEUE@@AEAAJXZ
 *     ?NotifyGlobalVmBusStatusChange@BLTQUEUE@@QEAAXE@Z
 *     ?NotifyHostMonitorPowerState@BLTQUEUE@@QEAAXE@Z
 *     ?Present@BLTQUEUE@@QEAAJPEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 *     ?ProcessBltQueue@BLTQUEUE@@AEAAJW4_QUEUEEVENT@1@PEAU__BLTWAITINFO@1@@Z
 *     ?QuantizeVSync@BLTQUEUE@@QEAAXKPEA_J0@Z
 *     ?Reset@BLTQUEUE@@QEAAXE@Z
 *     ?ResetWorker@BLTQUEUE@@AEAAXXZ
 *     ?RestartQueueWorker@BLTQUEUE@@AEAAXXZ
 *     ?SignalVSyncEvent@BLTQUEUE@@AEAAXXZ
 *     ?UpdateDisplayModeInfo@BLTQUEUE@@QEAAXU_D3DDDI_RATIONAL@@I@Z
 *     ?UpdateDisplayModeInfoWorker@BLTQUEUE@@AEAAXXZ
 * Callees:
 *     Feature_SafeDodBltQueueAccesses__private_IsEnabledFallback
 */

__int64 Feature_SafeDodBltQueueAccesses__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_SafeDodBltQueueAccesses__private_featureState & 0x10) != 0 )
  {
    return Feature_SafeDodBltQueueAccesses__private_featureState & 1;
  }
  else
  {
    return Feature_SafeDodBltQueueAccesses__private_IsEnabledFallback(
             (unsigned int)Feature_SafeDodBltQueueAccesses__private_featureState,
             3);
  }
}
