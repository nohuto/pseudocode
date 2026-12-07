/*
 * XREFs of AleAcquireEndpointLockEx
 * Callers:
 *     AleEdgeIFsCacheAction
 *     AleEdgeIFsFlushCache
 *     AleEdgeIFsLookupCachedAction
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AlepCacheConnectionPolicyRecord
 *     AlepCreateRedirectRecord
 *     AlepGetCachedConnectionPolicy
 *     AlepInitializeConnectionPolicyMapping
 *     AlepInitializeProxyMapping
 *     AleProxiedEndpointRegisterForExitingEndpoint
 *     AleProxiedEndpointUnRegisterForExitingEndpoint
 *     AleReleseDeactivateNotifyContext
 *     HandOffAuthFwIpsecStateToAleEntry
 *     InetInspectReceiveTcpDatagram
 *     InetInspectReevaluateOffload
 *     InitializeEndpointContextFromParentContext
 *     IPSecCopySecurityRealmIdToAleIPsecContext
 *     IPSecCopyTokenInfoFromAleEndpt
 *     IPSecGetIndexingIdInfoFromAleEndpt
 *     IPsecGetSpecificTuplesFromEndptIfAvail
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 *     IPSecLookupSaOutboundFromPacketSecurityContext
 *     IPSecProcessSecurePacketOnInboundTransportFilter
 *     IPSecSetAleIPSecOutboundSecIdentityState
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 *     IsNewEdgeIF
 *     ProcessRedirectLayerForNonNativeTCP
 *     TcpRemoveTcb
 *     TlShimGetRedirectRecordForNonTCPEndpoint
 *     UdpCloseEndpoint
 *     WfpAleAcquireStackEndpoint
 *     WfpAleActivatePendedEndpoint
 *     WfpAleAuthorizeAcceptComplete
 *     WfpAleAuthorizeConnectComplete
 *     WfpAleAuthorizeSend
 *     WfpAleCancelEndpointDeleteNotification
 *     WfpAleCanPermitTcpDatagramGroup
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpAleEDPPolicyChangedForProcess
 *     WfpAleEndpointDeactivationHandler
 *     WfpAleEnumEndpoints
 *     WfpAleFreeRemoteEndpoint
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleOnProxyHandleChanged
 *     WfpAlepDeletePeerTarget
 *     WfpAlepEndpointCleanup
 *     WfpAlepNotifyEndpointDeletion
 *     WfpAlepQuerySecurity
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAleProcessSocketOption
 *     WfpAlepSetPeerTarget
 *     WfpAlepSetSecurity
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleRemoveSecurityRealmIdFromEndpoint
 *     WfpAleSetLogonIdMappedLocalTokenInformation
 *     WfpAleSetUdpCachedRemoteEndpoint
 *     WfpAleStreamLayerChanged
 *     WfpAleUpdateEndpointSaIds
 *     WfpGetEpochContext
 *     WfpIsOffloadPossibleEx
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpRepartitionRemoteEndPointbHashTable
 * Callees:
 *     WfpReportSysErrorAsNtStatus
 *     WfpStringCchCopyA
 *     WPP_SF_sd
 */

struct _KTHREAD *__fastcall AleAcquireEndpointLockEx(PKSPIN_LOCK SpinLock, PKLOCK_QUEUE_HANDLE LockHandle, __int64 a3)
{
  __int64 v3; // rsi
  _BYTE *Pool2; // r14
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
    {
      ++v11;
    }
    while ( *(_BYTE *)(v11 + a3) );
    v12 = 0LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v11 + 1, 'LelA');
    if ( !Pool2 )
    {
      v12 = WfpReportSysErrorAsNtStatus(v13, "ExAllocatePool2", -1073741801);
    }
    v3 = v12;
    if ( v12 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
      {
        WPP_SF_sd(
          WPP_GLOBAL_Control->Logger,
          0xFu,
          (__int64)&WPP_c15558396cc63da9014e9889efdb8f36_Traceguids,
          "WfpPoolAllocNonPaged",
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
  {
    ;
  }
  result = KeGetCurrentThread();
  v9 = gAleDebugEnabled == 1;
  SpinLock[2] = (KSPIN_LOCK)result;
  if ( v9 && !v3 )
  {
    SpinLock[3] = (KSPIN_LOCK)Pool2;
  }
  return result;
}
