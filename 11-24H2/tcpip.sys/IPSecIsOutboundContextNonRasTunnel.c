/*
 * XREFs of IPSecIsOutboundContextNonRasTunnel
 * Callers:
 *     IPSecInitiateTunnelKeying
 * Callees:
 *     IPSecIsOutboundContextPointToSiteTunnel
 */

__int64 __fastcall IPSecIsOutboundContextNonRasTunnel(_DWORD *a1)
{
  int IsOutboundContextPointToSiteTunnel; // eax
  unsigned int v2; // ecx

  if ( (*a1 & 0x4000000) != 0 )
  {
    return 1;
  }
  IsOutboundContextPointToSiteTunnel = IPSecIsOutboundContextPointToSiteTunnel(a1);
  v2 = 0;
  if ( IsOutboundContextPointToSiteTunnel )
  {
    return 1;
  }
  return v2;
}
