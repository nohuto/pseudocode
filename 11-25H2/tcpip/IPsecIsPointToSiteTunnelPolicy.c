/*
 * XREFs of IPsecIsPointToSiteTunnelPolicy @ 0x14018ABB4
 * Callers:
 *     IPsecIsNonRasTunnelPolicy @ 0x140141568 (IPsecIsNonRasTunnelPolicy.c)
 *     IPsecShouldIgnoreRemoteAddressP2S @ 0x14018ABDC (IPsecShouldIgnoreRemoteAddressP2S.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecIsPointToSiteTunnelPolicy(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( a1 && *(_DWORD *)(a1 + 64) == 9 )
    return (**(_DWORD **)(a1 + 72) & 0x20000) != 0;
  return v1;
}
