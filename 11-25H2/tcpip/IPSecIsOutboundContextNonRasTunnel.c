/*
 * XREFs of IPSecIsOutboundContextNonRasTunnel @ 0x14026B5EC
 * Callers:
 *     IPSecInitiateTunnelKeying @ 0x1401875C8 (IPSecInitiateTunnelKeying.c)
 * Callees:
 *     IPSecIsOutboundContextPointToSiteTunnel @ 0x14026B5AC (IPSecIsOutboundContextPointToSiteTunnel.c)
 */

__int64 __fastcall IPSecIsOutboundContextNonRasTunnel(_DWORD *a1)
{
  int IsOutboundContextPointToSiteTunnel; // eax
  unsigned int v2; // ecx

  if ( (*a1 & 0x4000000) != 0 )
    return 1;
  IsOutboundContextPointToSiteTunnel = IPSecIsOutboundContextPointToSiteTunnel(a1);
  v2 = 0;
  if ( IsOutboundContextPointToSiteTunnel )
    return 1;
  return v2;
}
