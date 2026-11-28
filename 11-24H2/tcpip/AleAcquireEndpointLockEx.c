/*
 * XREFs of AleAcquireEndpointLockEx @ 0x14005A000
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D124 (InitializeEndpointContextFromParentContext.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055C90 (WfpProcessOutTransportStackIndication.c)
 *     AleEdgeIFsLookupCachedAction @ 0x140056F58 (AleEdgeIFsLookupCachedAction.c)
 *     InetInspectReceiveTcpDatagram @ 0x1400584A0 (InetInspectReceiveTcpDatagram.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x140059ED0 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TcpRemoveTcb @ 0x14005A260 (TcpRemoveTcb.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x140062360 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x14006374C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x14006EC50 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleAuthorizeSend @ 0x14006F884 (WfpAleAuthorizeSend.c)
 *     WfpIsOffloadPossibleEx @ 0x14007A0C0 (WfpIsOffloadPossibleEx.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C984 (WfpProcessInTransportStackIndication.c)
 *     UdpCloseEndpoint @ 0x1400856F8 (UdpCloseEndpoint.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089870 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleReleseDeactivateNotifyContext @ 0x14008A8D0 (AleReleseDeactivateNotifyContext.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1400C916C (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     InetInspectReevaluateOffload @ 0x1400E54C0 (InetInspectReevaluateOffload.c)
 *     IsNewEdgeIF @ 0x1400E8940 (IsNewEdgeIF.c)
 *     WfpAleAcquireStackEndpoint @ 0x1400F0AA0 (WfpAleAcquireStackEndpoint.c)
 *     WfpGetEpochContext @ 0x1400F5E20 (WfpGetEpochContext.c)
 *     WfpAleEndpointDeactivationHandler @ 0x140102558 (WfpAleEndpointDeactivationHandler.c)
 *     AlepCreateRedirectRecord @ 0x1401053C0 (AlepCreateRedirectRecord.c)
 *     WfpAleStreamLayerChanged @ 0x140105FF0 (WfpAleStreamLayerChanged.c)
 *     WfpAleUpdateEndpointSaIds @ 0x14010A1B4 (WfpAleUpdateEndpointSaIds.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1401105B4 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x140116584 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1401179E4 (WfpAleCanPermitTcpDatagramGroup.c)
 *     AleEdgeIFsCacheAction @ 0x14011BBD4 (AleEdgeIFsCacheAction.c)
 *     WfpAleProcessSocketOption @ 0x14011DA38 (WfpAleProcessSocketOption.c)
 *     AlepInitializeProxyMapping @ 0x14012253C (AlepInitializeProxyMapping.c)
 *     AleEdgeIFsFlushCache @ 0x140128DD4 (AleEdgeIFsFlushCache.c)
 *     WfpAlepQuerySecurity @ 0x140128E78 (WfpAlepQuerySecurity.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x140129630 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x14012A284 (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     WfpAleActivatePendedEndpoint @ 0x14012C034 (WfpAleActivatePendedEndpoint.c)
 *     TlShimGetRedirectRecordForNonTCPEndpoint @ 0x140130C78 (TlShimGetRedirectRecordForNonTCPEndpoint.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x140134784 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     AlepCacheConnectionPolicyRecord @ 0x14015A2A0 (AlepCacheConnectionPolicyRecord.c)
 *     AlepGetCachedConnectionPolicy @ 0x14015A5EC (AlepGetCachedConnectionPolicy.c)
 *     AlepInitializeConnectionPolicyMapping @ 0x14015A82C (AlepInitializeConnectionPolicyMapping.c)
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x14015A8CC (HandOffAuthFwIpsecStateToAleEntry.c)
 *     AleProxiedEndpointRegisterForExitingEndpoint @ 0x140160330 (AleProxiedEndpointRegisterForExitingEndpoint.c)
 *     AleProxiedEndpointUnRegisterForExitingEndpoint @ 0x140160390 (AleProxiedEndpointUnRegisterForExitingEndpoint.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x140161090 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAleOnProxyHandleChanged @ 0x1401612BC (WfpAleOnProxyHandleChanged.c)
 *     WfpAlepDeletePeerTarget @ 0x140161E5C (WfpAlepDeletePeerTarget.c)
 *     WfpAlepSetPeerTarget @ 0x14016251C (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x140162868 (WfpAlepSetSecurity.c)
 *     WfpAleEnumEndpoints @ 0x140163228 (WfpAleEnumEndpoints.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140163828 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpRepartitionRemoteEndPointbHashTable @ 0x140163FA4 (WfpRepartitionRemoteEndPointbHashTable.c)
 *     WfpAleQueryPeerTokenInformation @ 0x14016973C (WfpAleQueryPeerTokenInformation.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x14018A79C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x14018B308 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x140267A90 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402734E8 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027B400 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027C290 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x14027C37C (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x14027CC74 (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x14005AF8C (WPP_SF_sd.c)
 *     WfpStringCchCopyA @ 0x1400C190C (WfpStringCchCopyA.c)
 */

struct _KTHREAD *__fastcall AleAcquireEndpointLockEx(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle, __int64 a3)
{
  __int64 v3; // rsi
  __int64 Pool2; // r14
  struct _KTHREAD *result; // rax
  bool v9; // zf
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // r12
  __int64 v13; // rcx

  v3 = 0LL;
  Pool2 = 0LL;
  if ( gAleDebugEnabled )
  {
    v10 = -1LL;
    v11 = -1LL;
    do
      ++v11;
    while ( *(_BYTE *)(v11 + a3) );
    v12 = 0LL;
    Pool2 = ExAllocatePool2(64LL, v11 + 1, 1281715265LL);
    if ( !Pool2 )
      v12 = WfpReportSysErrorAsNtStatus(v13, (int)"ExAllocatePool2", -1073741801);
    v3 = v12;
    if ( v12 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          15,
          (unsigned int)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          (unsigned int)"WfpPoolAllocNonPaged",
          v12);
      }
    }
    else
    {
      do
      {
        v9 = *(_BYTE *)(v10 + a3 + 1) == 0;
        ++v10;
      }
      while ( !v9 );
      WfpStringCchCopyA(a3, v10 + 1, Pool2);
    }
  }
  KeAcquireInStackQueuedSpinLock(SpinLock, LockHandle);
  while ( *((_DWORD *)SpinLock + 2) )
    ;
  result = KeGetCurrentThread();
  v9 = gAleDebugEnabled == 1;
  SpinLock[2] = (KSPIN_LOCK)result;
  if ( v9 && !v3 )
    SpinLock[3] = Pool2;
  return result;
}
