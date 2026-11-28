/*
 * XREFs of AleIpsecIsTcpPeerLivenessProbeNeeded @ 0x140169C7C
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x140134C78 (IPSecInitiateTransportKeying.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x140275ED0 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     <none>
 */

bool __fastcall AleIpsecIsTcpPeerLivenessProbeNeeded(_DWORD *a1, int a2)
{
  int v4; // edx

  if ( (a1[13] & 0x20000) == 0 )
    return 0;
  v4 = a1[116];
  if ( (a1[12] & 0x20) != 0 )
  {
    if ( a2 )
      return v4 == 2;
    else
      return v4 == 3;
  }
  else if ( a2 )
  {
    return v4 == 0;
  }
  else
  {
    return v4 == 1;
  }
}
