/*
 * XREFs of WfpAcquireFastWriteLock @ 0x14005C6B0
 * Callers:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x14003DC08 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     WfpAlepTokenInformationCleanup @ 0x1400414E0 (WfpAlepTokenInformationCleanup.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x14005C140 (WfpLookupFilePathTableAndUpdateCount.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006ABC8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleReleaseTokenInformationById @ 0x1400CAD80 (WfpAleReleaseTokenInformationById.c)
 *     IPsecCacheTLShimEpoch @ 0x1400E7220 (IPsecCacheTLShimEpoch.c)
 *     WfpAleGetTupleStateEntry @ 0x140101ADC (WfpAleGetTupleStateEntry.c)
 *     IPSecPauseOffloadOnInterface @ 0x140109B88 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x140109CA8 (IPSecResumeOffloadOnInterface.c)
 *     IPSecAcquireWriteLockItomIfdb @ 0x140128D3C (IPSecAcquireWriteLockItomIfdb.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1401300A0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpIncrementTriggerCountAndQ @ 0x140132E14 (WfpIncrementTriggerCountAndQ.c)
 *     WfpDecrementTriggerCountAndQ @ 0x140135234 (WfpDecrementTriggerCountAndQ.c)
 *     WfpKernelModeTimerInternalCallback @ 0x1401354B0 (WfpKernelModeTimerInternalCallback.c)
 *     WfpAleInsertCredentialInformation @ 0x14013A7D0 (WfpAleInsertCredentialInformation.c)
 *     WfpAleReleasePeerInformation @ 0x14013D738 (WfpAleReleasePeerInformation.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140140718 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x14015BEA0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpAlepDeletePeerTarget @ 0x140161C3C (WfpAlepDeletePeerTarget.c)
 *     WfpAlePartitionProcessorAddHandler @ 0x140163AE4 (WfpAlePartitionProcessorAddHandler.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x140163CB8 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAppTriggerPerformUpcall @ 0x1401659B0 (WfpAppTriggerPerformUpcall.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x140166664 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1401666FC (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x140166794 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166898 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x140166C64 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x140167098 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerBfeStateChangeCallback @ 0x140167490 (WfpVpnAppTriggerBfeStateChangeCallback.c)
 *     WfpVpnAppTriggerUninit @ 0x140167738 (WfpVpnAppTriggerUninit.c)
 *     WfpVpnConfigureParameters @ 0x140167EDC (WfpVpnConfigureParameters.c)
 *     WfpVpnDisconnectDebounceDpcHandler @ 0x140167F50 (WfpVpnDisconnectDebounceDpcHandler.c)
 *     WfpVpnHandleCalloutClassify @ 0x140168050 (WfpVpnHandleCalloutClassify.c)
 *     WfpVpnHandleCalloutNotify @ 0x140168194 (WfpVpnHandleCalloutNotify.c)
 *     WfpVpnHandleFlowDelete @ 0x140168210 (WfpVpnHandleFlowDelete.c)
 *     WfpVpnInitNrptTriggers @ 0x140168324 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptDpcHandler @ 0x140168610 (WfpVpnNrptDpcHandler.c)
 *     WfpVpnNrptEventInitWorkItemHandler @ 0x140168730 (WfpVpnNrptEventInitWorkItemHandler.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x1401688D0 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnResetNrptTrigger @ 0x140168BF8 (WfpVpnResetNrptTrigger.c)
 *     WfpVpnSetStateDisconnected @ 0x140168CA0 (WfpVpnSetStateDisconnected.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x140168DFC (WfpVpnUninitNrptTriggerInternal.c)
 *     WfpAleInsertTupleStateEntry @ 0x140169A28 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleInsertPeerInformation @ 0x140169E18 (WfpAleInsertPeerInformation.c)
 *     WfpUnitializeModifiedCorrelationList @ 0x14016A458 (WfpUnitializeModifiedCorrelationList.c)
 *     WfpAleAcquireCredentialInformation @ 0x14016AF08 (WfpAleAcquireCredentialInformation.c)
 *     WfpAleReleaseCredentialInformation @ 0x14016B078 (WfpAleReleaseCredentialInformation.c)
 *     WfpStartTimer @ 0x1401748B8 (WfpStartTimer.c)
 *     WfpStopTimer @ 0x140174A3C (WfpStopTimer.c)
 *     IPsecCacheSA @ 0x14018B920 (IPsecCacheSA.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14018C150 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14018C250 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018EA90 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x14018EE50 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IdpEnumStateEntries @ 0x14018FF10 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x140190128 (IdpQosUpdateStatistics.c)
 *     IPSecOptionalProcessSaIdle @ 0x140266474 (IPSecOptionalProcessSaIdle.c)
 *     IPSecSaHardLifetimeLimitHit @ 0x1402665FC (IPSecSaHardLifetimeLimitHit.c)
 *     IPSecDerefNsConnEntryAleOwnership @ 0x140269170 (IPSecDerefNsConnEntryAleOwnership.c)
 *     IPsecCreateFwdState @ 0x14026B740 (IPsecCreateFwdState.c)
 *     IPsecDeleteAllFwdStateEntries @ 0x14026BA58 (IPsecDeleteAllFwdStateEntries.c)
 *     IPsecDeleteFwdStateEntry @ 0x14026BAE4 (IPsecDeleteFwdStateEntry.c)
 *     IPSecAddOutboundSaHndlr @ 0x14026F2FC (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x14026F598 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x14026F810 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x14026FBC8 (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x14026FDE4 (IPSecUpdateSaInfoHndlr.c)
 *     IPSecClearNatShimContext @ 0x140274558 (IPSecClearNatShimContext.c)
 *     IPSecHandlePossibleUdpIdle @ 0x1402765FC (IPSecHandlePossibleUdpIdle.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1402767A8 (IPSecNsProcessInboundSecurePacketCommon.c)
 *     IPSecNotifyStatusHndlr @ 0x1402781A4 (IPSecNotifyStatusHndlr.c)
 *     IPSecRekeyInboundSa @ 0x14027864C (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x140278970 (IPSecRekeyOutboundSa.c)
 *     IPSecInboundSaExpired @ 0x140279360 (IPSecInboundSaExpired.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x14027EA90 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecAcquireWriteLockHashTable @ 0x14027EFD8 (IPSecAcquireWriteLockHashTable.c)
 *     IPSecAcquireWriteLockConnDb @ 0x14027F140 (IPSecAcquireWriteLockConnDb.c)
 *     IdpDeleteAllStateEntries @ 0x14028265C (IdpDeleteAllStateEntries.c)
 *     IdpProcessStateLookup @ 0x140282784 (IdpProcessStateLookup.c)
 *     IdpVerifyIdleCallback @ 0x1402829E0 (IdpVerifyIdleCallback.c)
 *     IdpQosCreateOrRefFlow @ 0x140282D44 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDeleteAllFlows @ 0x140282F9C (IdpQosDeleteAllFlows.c)
 *     IdpQosDerefStaticFlow @ 0x14028310C (IdpQosDerefStaticFlow.c)
 *     IdpQosVerifyPerIPIdleCallback @ 0x140283480 (IdpQosVerifyPerIPIdleCallback.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastWriteLock(PNDIS_RW_LOCK_EX *a1, struct _LOCK_STATE_EX *a2)
{
  KIRQL CurrentIrql; // bl
  __int64 v5; // rcx

  CurrentIrql = KeGetCurrentIrql();
  NdisAcquireRWLockWrite(*a1, a2, 0);
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      *(_QWORD *)(v5 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v5 = 4;
    }
  }
}
