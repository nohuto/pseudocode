/*
 * XREFs of WfpAleReferenceEndpoint
 * Callers:
 *     AlepDuplicateBindRequestInspectContext
 *     AlepDuplicateConnectRequestInspectContext
 *     AleProxiedEndpointReferenceEndpoint
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPsecPacketStateCloneOutbound
 *     IPSecPopulateOutboundSessionSecurityContextCommon
 *     TlShimDiscoverPhysicalNexthopInterface
 *     WfpAleCompleteOperation
 *     WfpAleEndpointCreationHandler
 *     WfpAleFindRemoteEndpoint
 *     WfpAleForceReclassifyLayer
 *     WfpAleInsertEndpoint
 *     WfpAleInsertRemoteEndpoint
 *     WfpAlePendOperation
 *     WfpAlepFindEndpointsForEDPPolicyChange
 *     WfpAlepSecureSocketAddAsync
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleSecureSocketAdd
 *     WfpAleStreamLayerChanged
 *     WfpInspectReceiveControlShimV4
 * Callees:
 *     <none>
 */

char __fastcall WfpAleReferenceEndpoint(__int64 a1, int a2)
{
  char v2; // r9
  unsigned __int32 v3; // edx
  __int64 v5; // r8
  volatile signed __int32 *v6; // [rsp+8h] [rbp+8h]

  if ( gAleDebugEnabled )
  {
    v5 = *(_QWORD *)(a1 + 152);
    if ( v5 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 4LL * a2));
    }
  }
  v6 = (volatile signed __int32 *)(a1 + 128);
  v2 = *(_BYTE *)(a1 + 133);
  while ( 1 )
  {
    v3 = *v6;
    if ( (*v6 & 2) != 0 || (v3 & 1) == 0 && (v2 || v3 < 4) )
    {
      break;
    }
    if ( v3 == _InterlockedCompareExchange(v6, (v3 + 4) ^ ((unsigned __int8)v3 ^ (unsigned __int8)(v3 + 4)) & 3, v3) )
    {
      return 1;
    }
  }
  return 0;
}
