/*
 * XREFs of WfpAleReferenceEndpoint @ 0x140017570
 * Callers:
 *     WfpInspectReceiveControlShimV4 @ 0x140016690 (WfpInspectReceiveControlShimV4.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x140017380 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAleInsertEndpoint @ 0x140055308 (WfpAleInsertEndpoint.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x14006ABC8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpAleInsertRemoteEndpoint @ 0x14006C750 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x14006D87C (WfpAleFindRemoteEndpoint.c)
 *     WfpAleCompleteOperation @ 0x140072810 (WfpAleCompleteOperation.c)
 *     WfpAleEndpointCreationHandler @ 0x140086EFC (WfpAleEndpointCreationHandler.c)
 *     WfpAlePendOperation @ 0x1400F2560 (WfpAlePendOperation.c)
 *     WfpAleStreamLayerChanged @ 0x140106290 (WfpAleStreamLayerChanged.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x140113200 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAleForceReclassifyLayer @ 0x140118C70 (WfpAleForceReclassifyLayer.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x140130C00 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x140160650 (AlepDuplicateBindRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x140161330 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleSecureSocketAdd @ 0x140161A08 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x140161E28 (WfpAlepSecureSocketAddAsync.c)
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
