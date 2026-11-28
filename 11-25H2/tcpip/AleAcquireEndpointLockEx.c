/*
 * XREFs of AleAcquireEndpointLockEx @ 0x14005A080
 * Callers:
 *     WfpAleFreeRemoteEndpoint @ 0x14003F3A0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepEndpointCleanup @ 0x140041130 (WfpAlepEndpointCleanup.c)
 *     InitializeEndpointContextFromParentContext @ 0x14004D1C4 (InitializeEndpointContextFromParentContext.c)
 *     WfpProcessOutTransportStackIndication @ 0x140055D10 (WfpProcessOutTransportStackIndication.c)
 *     AleEdgeIFsLookupCachedAction @ 0x140056FD8 (AleEdgeIFsLookupCachedAction.c)
 *     InetInspectReceiveTcpDatagram @ 0x140058520 (InetInspectReceiveTcpDatagram.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x140059F50 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TcpRemoveTcb @ 0x14005A2E0 (TcpRemoveTcb.c)
 *     WfpAleAuthorizeAcceptComplete @ 0x1400623E0 (WfpAleAuthorizeAcceptComplete.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1400637CC (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C750 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x14006EC90 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleAuthorizeSend @ 0x14006F8C4 (WfpAleAuthorizeSend.c)
 *     WfpIsOffloadPossibleEx @ 0x14007A100 (WfpIsOffloadPossibleEx.c)
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 *     UdpCloseEndpoint @ 0x140085AB8 (UdpCloseEndpoint.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x140089C30 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleReleseDeactivateNotifyContext @ 0x14008AC90 (AleReleseDeactivateNotifyContext.c)
 *     WfpAleSetLogonIdMappedLocalTokenInformation @ 0x1400E10FC (WfpAleSetLogonIdMappedLocalTokenInformation.c)
 *     InetInspectReevaluateOffload @ 0x1400E4DB0 (InetInspectReevaluateOffload.c)
 *     IsNewEdgeIF @ 0x1400E85F0 (IsNewEdgeIF.c)
 *     WfpAleAcquireStackEndpoint @ 0x1400F09A0 (WfpAleAcquireStackEndpoint.c)
 *     WfpGetEpochContext @ 0x1400F60C0 (WfpGetEpochContext.c)
 *     WfpAleEndpointDeactivationHandler @ 0x1401027F8 (WfpAleEndpointDeactivationHandler.c)
 *     AlepCreateRedirectRecord @ 0x140105660 (AlepCreateRedirectRecord.c)
 *     WfpAleStreamLayerChanged @ 0x140106290 (WfpAleStreamLayerChanged.c)
 *     WfpAleUpdateEndpointSaIds @ 0x14010A454 (WfpAleUpdateEndpointSaIds.c)
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x140110854 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x140116824 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x140117C84 (WfpAleCanPermitTcpDatagramGroup.c)
 *     AleEdgeIFsCacheAction @ 0x14011BE74 (AleEdgeIFsCacheAction.c)
 *     WfpAleProcessSocketOption @ 0x14011DCD8 (WfpAleProcessSocketOption.c)
 *     AlepInitializeProxyMapping @ 0x1401227DC (AlepInitializeProxyMapping.c)
 *     AleEdgeIFsFlushCache @ 0x140129074 (AleEdgeIFsFlushCache.c)
 *     WfpAlepQuerySecurity @ 0x140129118 (WfpAlepQuerySecurity.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1401298D0 (WfpAleCancelEndpointDeleteNotification.c)
 *     WfpAleSetUdpCachedRemoteEndpoint @ 0x14012A524 (WfpAleSetUdpCachedRemoteEndpoint.c)
 *     WfpAleActivatePendedEndpoint @ 0x14012C2D4 (WfpAleActivatePendedEndpoint.c)
 *     TlShimGetRedirectRecordForNonTCPEndpoint @ 0x140130E08 (TlShimGetRedirectRecordForNonTCPEndpoint.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x140134914 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     AlepCacheConnectionPolicyRecord @ 0x14015A080 (AlepCacheConnectionPolicyRecord.c)
 *     AlepGetCachedConnectionPolicy @ 0x14015A3CC (AlepGetCachedConnectionPolicy.c)
 *     AlepInitializeConnectionPolicyMapping @ 0x14015A60C (AlepInitializeConnectionPolicyMapping.c)
 *     HandOffAuthFwIpsecStateToAleEntry @ 0x14015A6AC (HandOffAuthFwIpsecStateToAleEntry.c)
 *     AleProxiedEndpointRegisterForExitingEndpoint @ 0x140160110 (AleProxiedEndpointRegisterForExitingEndpoint.c)
 *     AleProxiedEndpointUnRegisterForExitingEndpoint @ 0x140160170 (AleProxiedEndpointUnRegisterForExitingEndpoint.c)
 *     WfpAleEDPPolicyChangedForProcess @ 0x140160E70 (WfpAleEDPPolicyChangedForProcess.c)
 *     WfpAleOnProxyHandleChanged @ 0x14016109C (WfpAleOnProxyHandleChanged.c)
 *     WfpAlepDeletePeerTarget @ 0x140161C3C (WfpAlepDeletePeerTarget.c)
 *     WfpAlepSetPeerTarget @ 0x1401622FC (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x140162648 (WfpAlepSetSecurity.c)
 *     WfpAleEnumEndpoints @ 0x140163008 (WfpAleEnumEndpoints.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x140163608 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpRepartitionRemoteEndPointbHashTable @ 0x140163D84 (WfpRepartitionRemoteEndPointbHashTable.c)
 *     WfpAleQueryPeerTokenInformation @ 0x14016952C (WfpAleQueryPeerTokenInformation.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x14018A58C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     WfpAleRemoveSecurityRealmIdFromEndpoint @ 0x14018B0F8 (WfpAleRemoveSecurityRealmIdFromEndpoint.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x140267A90 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1402734E8 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x14027B400 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x14027C290 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x14027C37C (IPSecCopyTokenInfoFromAleEndpt.c)
 *     IPsecGetSpecificTuplesFromEndptIfAvail @ 0x14027CC74 (IPsecGetSpecificTuplesFromEndptIfAvail.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WPP_SF_sd @ 0x14005B00C (WPP_SF_sd.c)
 *     WfpStringCchCopyA @ 0x1400C1CCC (WfpStringCchCopyA.c)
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
