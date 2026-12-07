/*
 * XREFs of IPsecIsPointToSiteTunnelPolicy
 * Callers:
 *     IPsecIsNonRasTunnelPolicy
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPsecShouldIgnoreRemoteAddressP2S
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecIsPointToSiteTunnelPolicy(__int64 a1)
{
  unsigned int v1; // edx

  v1 = 0;
  if ( a1 && *(_DWORD *)(a1 + 64) == 9 )
  {
    return (**(_DWORD **)(a1 + 72) & 0x20000) != 0;
  }
  return v1;
}
