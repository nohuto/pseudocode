/*
 * XREFs of WfpAleReferenceEndpoint @ 0x140017570
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x140016690 (WfpInspectReceiveControlShimV4.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAleInsertEndpoint @ 0x140055288 (WfpAleInsertEndpoint.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006AB88 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x14006D83C (WfpAleFindRemoteEndpoint.c)
 *     WfpAleCompleteOperation @ 0x1400727D0 (WfpAleCompleteOperation.c)
 *     WfpAleEndpointCreationHandler @ 0x140086B3C (WfpAleEndpointCreationHandler.c)
 *     WfpAlePendOperation @ 0x1400F25F0 (WfpAlePendOperation.c)
 *     WfpAleStreamLayerChanged @ 0x140105FF0 (WfpAleStreamLayerChanged.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x140112F60 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAleForceReclassifyLayer @ 0x1401189D0 (WfpAleForceReclassifyLayer.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x140130A70 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x140160870 (AlepDuplicateBindRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140161550 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleSecureSocketAdd @ 0x140161C28 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x140162048 (WfpAlepSecureSocketAddAsync.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPsecPacketStateCloneOutbound @ 0x140273F20 (IPsecPacketStateCloneOutbound.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x14027ADEC (IPSecPopulateOutboundSessionSecurityContextCommon.c)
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
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 4LL * a2));
  }
  v6 = (volatile signed __int32 *)(a1 + 128);
  v2 = *(_BYTE *)(a1 + 133);
  while ( 1 )
  {
    v3 = *v6;
    if ( (*v6 & 2) != 0 || (v3 & 1) == 0 && (v2 || v3 < 4) )
      break;
    if ( v3 == _InterlockedCompareExchange(v6, (v3 + 4) ^ ((unsigned __int8)v3 ^ (unsigned __int8)(v3 + 4)) & 3, v3) )
      return 1;
  }
  return 0;
}
