/*
 * XREFs of WfpAcquireFastWriteLock
 * Callers:
 *     IdpDeleteAllStateEntries
 *     IdpEnumStateEntries
 *     IdpProcessStateLookup
 *     IdpQosCreateOrRefFlow
 *     IdpQosDeleteAllFlows
 *     IdpQosDerefStaticFlow
 *     IdpQosUpdateStatistics
 *     IdpQosVerifyPerIPIdleCallback
 *     IdpVerifyIdleCallback
 *     IppInspectQueryRealNextHopInterfaceComplete
 *     IPSecAcquireWriteLockConnDb
 *     IPSecAcquireWriteLockHashTable
 *     IPSecAcquireWriteLockItomIfdb
 *     IPSecAddOutboundSaHndlr
 *     IPsecCacheSA
 *     IPsecCacheTLShimEpoch
 *     IPSecClearNatShimContext
 *     IPsecCreateFwdState
 *     IPsecDeleteAllFwdStateEntries
 *     IPSecDeleteFromS2STunnelInterfaceTable
 *     IPsecDeleteFwdStateEntry
 *     IPSecDeleteInboundOutboundSaPairHndlr
 *     IPSecDerefNsConnEntryAleOwnership
 *     IPSecHandlePossibleUdpIdle
 *     IPSecInboundSaExpired
 *     IPSecInsertInS2STunnelInterfaceTable
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecNlClientTaskOffloadDeleteInterface
 *     IPSecNotifyStatusHndlr
 *     IPSecNsProcessInboundSecurePacketCommon
 *     IPSecOptionalProcessSaIdle
 *     IPSecPauseOffloadOnInterface
 *     IPSecProcessAsyncUpcallNotifySaNegotiation
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 *     IPSecResponderCreateSPIHndlr
 *     IPSecResumeOffloadOnInterface
 *     IPSecSaHardLifetimeLimitHit
 *     IPSecUpdateLarvalInboundSaHndlr
 *     IPSecUpdateSaInfoHndlr
 *     TlShimDiscoverPhysicalNexthopInterface
 *     WfpAleAcquireCredentialInformation
 *     WfpAleGetTupleStateEntry
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded
 *     WfpAleInsertTupleStateEntry
 *     WfpAlePartitionProcessorAddHandler
 *     WfpAlepDeletePeerTarget
 *     WfpAlepTokenInformationCleanup
 *     WfpAleReleaseCredentialInformation
 *     WfpAleReleasePeerInformation
 *     WfpAleReleaseTokenInformationById
 *     WfpAleUninitializeRemoteEndpointPartition
 *     WfpAppTriggerPerformUpcall
 *     WfpDecrementTriggerCountAndQ
 *     WfpDiscoverPhysicalNexthopInterfaceComplete
 *     WfpIncrementTriggerCountAndQ
 *     WfpKernelModeTimerInternalCallback
 *     WfpLookupFilePathTableAndUpdateCount
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 *     WfpProcessOutTransportStackIndication
 *     WfpRemoveVpnAppSidTriggers
 *     WfpRemoveVpnFilePathTriggers
 *     WfpRemoveVpnSecurityDescriptorTrigger
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpSetVpnTriggerSids
 *     WfpStartTimer
 *     WfpStopTimer
 *     WfpUnitializeModifiedCorrelationList
 *     WfpVpnAppTriggerBfeStateChangeCallback
 *     WfpVpnAppTriggerUninit
 *     WfpVpnConfigureParameters
 *     WfpVpnDisconnectDebounceDpcHandler
 *     WfpVpnHandleCalloutClassify
 *     WfpVpnHandleCalloutNotify
 *     WfpVpnHandleFlowDelete
 *     WfpVpnInitNrptTriggers
 *     WfpVpnNrptDpcHandler
 *     WfpVpnNrptEventInitWorkItemHandler
 *     WfpVpnNrptTriggerHandlerThread
 *     WfpVpnResetNrptTrigger
 *     WfpVpnSetStateDisconnected
 *     WfpVpnUninitNrptTriggerInternal
 * Callees:
 *     <none>
 */

void __fastcall WfpAcquireFastWriteLock(PNDIS_RW_LOCK_EX *a1, _LOCK_STATE_EX *a2)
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
      *(_QWORD *)(v5 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v5 = 4;
    }
  }
}
