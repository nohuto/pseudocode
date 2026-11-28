/*
 * XREFs of WfpAcquireFastWriteLock @ 0x14005C630
 * Callers:
 *     WfpDiscoverPhysicalNexthopInterfaceComplete @ 0x14003DC08 (WfpDiscoverPhysicalNexthopInterfaceComplete.c)
 *     WfpAlepTokenInformationCleanup @ 0x1400414E0 (WfpAlepTokenInformationCleanup.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x14005C0C0 (WfpLookupFilePathTableAndUpdateCount.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006AB88 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleReleaseTokenInformationById @ 0x1400CC6F0 (WfpAleReleaseTokenInformationById.c)
 *     IPsecCacheTLShimEpoch @ 0x1400E7570 (IPsecCacheTLShimEpoch.c)
 *     WfpAleGetTupleStateEntry @ 0x14010183C (WfpAleGetTupleStateEntry.c)
 *     IPSecPauseOffloadOnInterface @ 0x1401098E8 (IPSecPauseOffloadOnInterface.c)
 *     IPSecResumeOffloadOnInterface @ 0x140109A08 (IPSecResumeOffloadOnInterface.c)
 *     IPSecAcquireWriteLockItomIfdb @ 0x140128A9C (IPSecAcquireWriteLockItomIfdb.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x14012FF10 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpIncrementTriggerCountAndQ @ 0x140132C84 (WfpIncrementTriggerCountAndQ.c)
 *     WfpDecrementTriggerCountAndQ @ 0x1401350A4 (WfpDecrementTriggerCountAndQ.c)
 *     WfpKernelModeTimerInternalCallback @ 0x140135320 (WfpKernelModeTimerInternalCallback.c)
 *     WfpAleInsertCredentialInformation @ 0x14013A640 (WfpAleInsertCredentialInformation.c)
 *     WfpAleReleasePeerInformation @ 0x14013D5AC (WfpAleReleasePeerInformation.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x140140588 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 *     IppInspectQueryRealNextHopInterfaceComplete @ 0x14015C0C0 (IppInspectQueryRealNextHopInterfaceComplete.c)
 *     WfpAlepDeletePeerTarget @ 0x140161E5C (WfpAlepDeletePeerTarget.c)
 *     WfpAlePartitionProcessorAddHandler @ 0x140163D04 (WfpAlePartitionProcessorAddHandler.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x140163ED8 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAppTriggerPerformUpcall @ 0x140165BC0 (WfpAppTriggerPerformUpcall.c)
 *     WfpRemoveVpnAppSidTriggers @ 0x140166874 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x14016690C (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1401669A4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x140166AA8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x140166E74 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1401672A8 (WfpSetVpnTriggerSids.c)
 *     WfpVpnAppTriggerBfeStateChangeCallback @ 0x1401676A0 (WfpVpnAppTriggerBfeStateChangeCallback.c)
 *     WfpVpnAppTriggerUninit @ 0x140167948 (WfpVpnAppTriggerUninit.c)
 *     WfpVpnConfigureParameters @ 0x1401680EC (WfpVpnConfigureParameters.c)
 *     WfpVpnDisconnectDebounceDpcHandler @ 0x140168160 (WfpVpnDisconnectDebounceDpcHandler.c)
 *     WfpVpnHandleCalloutClassify @ 0x140168260 (WfpVpnHandleCalloutClassify.c)
 *     WfpVpnHandleCalloutNotify @ 0x1401683A4 (WfpVpnHandleCalloutNotify.c)
 *     WfpVpnHandleFlowDelete @ 0x140168420 (WfpVpnHandleFlowDelete.c)
 *     WfpVpnInitNrptTriggers @ 0x140168534 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnNrptDpcHandler @ 0x140168820 (WfpVpnNrptDpcHandler.c)
 *     WfpVpnNrptEventInitWorkItemHandler @ 0x140168940 (WfpVpnNrptEventInitWorkItemHandler.c)
 *     WfpVpnNrptTriggerHandlerThread @ 0x140168AE0 (WfpVpnNrptTriggerHandlerThread.c)
 *     WfpVpnResetNrptTrigger @ 0x140168E08 (WfpVpnResetNrptTrigger.c)
 *     WfpVpnSetStateDisconnected @ 0x140168EB0 (WfpVpnSetStateDisconnected.c)
 *     WfpVpnUninitNrptTriggerInternal @ 0x14016900C (WfpVpnUninitNrptTriggerInternal.c)
 *     WfpAleInsertTupleStateEntry @ 0x140169C38 (WfpAleInsertTupleStateEntry.c)
 *     WfpAleInsertPeerInformation @ 0x14016A028 (WfpAleInsertPeerInformation.c)
 *     WfpUnitializeModifiedCorrelationList @ 0x14016A668 (WfpUnitializeModifiedCorrelationList.c)
 *     WfpAleAcquireCredentialInformation @ 0x14016B118 (WfpAleAcquireCredentialInformation.c)
 *     WfpAleReleaseCredentialInformation @ 0x14016B288 (WfpAleReleaseCredentialInformation.c)
 *     WfpStartTimer @ 0x140174AC8 (WfpStartTimer.c)
 *     WfpStopTimer @ 0x140174C4C (WfpStopTimer.c)
 *     IPsecCacheSA @ 0x14018BB30 (IPsecCacheSA.c)
 *     IPSecDeleteFromS2STunnelInterfaceTable @ 0x14018C360 (IPSecDeleteFromS2STunnelInterfaceTable.c)
 *     IPSecInsertInS2STunnelInterfaceTable @ 0x14018C460 (IPSecInsertInS2STunnelInterfaceTable.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018ECA0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x14018F060 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     IdpEnumStateEntries @ 0x140190120 (IdpEnumStateEntries.c)
 *     IdpQosUpdateStatistics @ 0x140190338 (IdpQosUpdateStatistics.c)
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
