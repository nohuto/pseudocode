/*
 * XREFs of PplFreeToLookasideList
 * Callers:
 *     FlpDeleteGroupUnderLock
 *     FlpSendNetBufferListChainCleanup
 *     FlpSendNetBufferListCleanup
 *     FlpSerializedNdisRequestUnderLock
 *     FlpSerializedNdisRequestWorkerRoutine
 *     FlSendNetBufferListChainComplete
 *     InetStartInspectionModule
 *     InetStopInspectionModule
 *     IppInspectInjectForward
 *     IppSendDatagramsCommon
 *     IPSecDestroyInboundPacketContext
 *     IPSecDestroyOutboundSessionContextEx
 *     ndkpiCloseCompletionCore
 *     ndkpiCreateCompletionCore
 *     ndkpiRequestCompletionCore
 *     RawEndSendMessages
 *     RawSendMessagesOnPathCreation
 *     TcpCleanupSynTcb
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndConnectTcb
 *     TcpFlushTcbInput
 *     TcpRemoveTcbTuple
 *     TcpRemoveTimewaitTcbTuple
 *     TcpSelectWildcardPort
 *     TlShimDirectClassify
 *     WfpAddRemovePerProcessorContexts
 *     WfpAleAcquireFqbnFromToken
 *     WfpAleAcquirePackageIdentityFromToken
 *     WfpAleAcquireTokenInformationFromToken
 *     WfpAleDereferenceSecureSocketPolicy
 *     WfpAleFreeCredentialInformation
 *     WfpAleFreeRemoteEndpoint
 *     WfpAleFreeTokenInformation
 *     WfpAleGetPolicyAppIdTagFromToken
 *     WfpAleHandleSendCompletion
 *     WfpAleInitializeProcessNotification
 *     WfpAleInsertCredentialInformation
 *     WfpAleInsertPeerInformation
 *     WfpAleInsertProcessInformation
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlepAuthorizeConnectCompletion
 *     WfpAlepAuthorizeConnectSecureCompletion
 *     WfpAlepAuthorizeListenCompletion
 *     WfpAlepAuthorizeListenSecureCompletion
 *     WfpAlepAuthorizePortCompletion
 *     WfpAlepAuthorizePortSecureCompletion
 *     WfpAlepAuthorizeRawCompletion
 *     WfpAlepAuthorizeReceiveCompletion
 *     WfpAlepAuthorizeSend
 *     WfpAlepAuthorizeSendSecureCompletion
 *     WfpAlepEndpointCleanup
 *     WfpAlepFreePeerInformation
 *     WfpAlepSecureSocketAddComplete
 *     WfpAlepSecureSocketDeleteComplete
 *     WfpAleSecureSocketAdd
 *     WfpCreateProcessNotifyRoutine
 *     WfpNlShimInspectForwardDatagram
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpShimGetStorageForClassifyValues
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     PplpLazyInitializeLookasideList
 */

void __fastcall PplFreeToLookasideList(__int64 a1, void *a2)
{
  unsigned __int64 v3; // rbx

  v3 = a1 + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
  if ( !*(_BYTE *)(v3 + 176) )
  {
    PplpLazyInitializeLookasideList(a1, v3 + 64);
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v3 + 64), a2);
}
