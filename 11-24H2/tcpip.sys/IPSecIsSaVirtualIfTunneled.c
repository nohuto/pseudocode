/*
 * XREFs of IPSecIsSaVirtualIfTunneled
 * Callers:
 *     IPSecDoesReceivePacketNeedTunnelClassification
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecInboundVerifyPacketOnDetunneling
 *     IPsecReceiveSecureNbl
 *     IpSecTlPacketsInProcessing
 * Callees:
 *     IPSecIsSaNonRasTunnelMode
 */

__int64 __fastcall IPSecIsSaVirtualIfTunneled(__int64 a1)
{
  unsigned int v1; // r8d

  v1 = 0;
  if ( *(_QWORD *)(a1 + 336) )
  {
    return (unsigned int)IPSecIsSaNonRasTunnelMode(a1) == 0;
  }
  return v1;
}
