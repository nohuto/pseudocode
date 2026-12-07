/*
 * XREFs of WfpAleDereferenceEndpoint
 * Callers:
 *     AleInspectRequestIsProxyConnection
 *     AlepReleaseBindRequestInspectContext
 *     AlepReleaseConnectRequestInspectContext
 *     AleProxiedEndpointDereferenceEndpoint
 *     IPSecDestroyOutboundSessionContextEx
 *     ProcessNDRecvControlIcmp
 *     WfpAleAuthorizeAccept
 *     WfpAleAuthorizeReceive
 *     WfpAleCancelEndpointDeleteNotification
 *     WfpAleCloseRemoteEndpointConnection
 *     WfpAleDeleteRemoteEndpointLru
 *     WfpAleEdgeTraversalQuery
 *     WfpAleEDPPolicyChangedForProcess
 *     WfpAleEndpointTeardownHandler
 *     WfpAleFastUdpInspection
 *     WfpAleForceReclassifyLayer
 *     WfpAleFreeRemoteEndpoint
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleMatchStatefulEndpoint
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAlepAuthorizeListenSecureCompletion
 *     WfpAlepAuthorizeReceive
 *     WfpAlepAuthorizeReceiveCompletion
 *     WfpAlepDeleteEntryFromTable
 *     WfpAlepEndpointCleanup
 *     WfpAlepEndpointCleanupWorkQueueRoutine
 *     WfpAlepFindEndpointsForEDPPolicyChange
 *     WfpAlepQuerySecurity
 *     WfpAleProcessEndpointPropertiesQuery
 *     WfpAlepSecureSocketAddComplete
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReleaseAsyncCompletionLocalContext
 *     WfpAleRequestEndpointDeleteNotification
 *     WfpAleSetUdpCachedRemoteEndpoint
 *     WfpAleStreamLayerChanged
 *     WfpDestroyNextHopCtxt
 *     WfpInspectReceiveControlShimV4
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     _guard_dispatch_icall
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepEndpointCleanup
 *     WfpAlepTokenInformationCleanup
 */

void __fastcall WfpAleDereferenceEndpoint(__int64 a1, int a2)
{
  char v2; // r9
  signed __int32 v3; // edx
  unsigned __int32 v4; // ecx
  void *v5; // rbx
  KSPIN_LOCK *v6; // rcx
  void (__fastcall *v7)(KSPIN_LOCK *); // rax
  __int64 v8; // r8
  __int64 v9; // [rsp+30h] [rbp+8h]

  if ( gAleDebugEnabled )
  {
    v8 = *(_QWORD *)(a1 + 152);
    if ( v8 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v8 + 4LL * a2));
    }
  }
  v9 = a1 + 128;
  v2 = *(_BYTE *)(a1 + 132);
  do
  {
    v4 = *(_DWORD *)v9 & 3 | (4 * (*(_DWORD *)v9 >> 2) - 4);
    if ( v2 && v4 < 4 )
    {
      v4 |= 2u;
    }
    v3 = *(_DWORD *)v9;
  }
  while ( v3 != _InterlockedCompareExchange((volatile signed __int32 *)v9, v4, v3) );
  if ( v4 < 4 && (v4 & 3) != 1 )
  {
    v5 = *(void **)(v9 + 24);
    v6 = *(KSPIN_LOCK **)(v9 + 8);
    v7 = *(void (__fastcall **)(KSPIN_LOCK *))(v9 + 16);
    if ( v7 == WfpAlepEndpointCleanup )
    {
      WfpAlepEndpointCleanup(v6);
    }
    else if ( (char *)v7 == (char *)WfpAlepTokenInformationCleanup )
    {
      WfpAlepTokenInformationCleanup((__int64)v6);
    }
    else if ( (char *)v7 == (char *)WfpAleFreeRemoteEndpoint )
    {
      WfpAleFreeRemoteEndpoint((__int64)v6);
    }
    else
    {
      v7(v6);
    }
    if ( gAleDebugEnabled && v5 != (void *)0xBADBADFABADBADFALL )
    {
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
      }
    }
  }
}
