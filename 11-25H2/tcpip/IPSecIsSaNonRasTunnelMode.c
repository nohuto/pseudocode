/*
 * XREFs of IPSecIsSaNonRasTunnelMode @ 0x140141DE4
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x140189D1C (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140265810 (IPSecAddOutboundSa.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x140271CB0 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1402772D4 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecRekeyInboundSa @ 0x14027864C (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x140278970 (IPSecRekeyOutboundSa.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027A208 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecCreateLarvalInboundSa @ 0x14027BEE4 (IPSecCreateLarvalInboundSa.c)
 * Callees:
 *     IPSecIsSaPointToSiteTunnelMode @ 0x140141E10 (IPSecIsSaPointToSiteTunnelMode.c)
 */

__int64 IPSecIsSaNonRasTunnelMode()
{
  int IsSaPointToSiteTunnelMode; // eax
  __int64 v1; // rcx
  unsigned int v2; // edx

  IsSaPointToSiteTunnelMode = IPSecIsSaPointToSiteTunnelMode();
  v2 = 0;
  if ( IsSaPointToSiteTunnelMode || (*(_DWORD *)(v1 + 508) & 0x80u) != 0 )
    return 1;
  return v2;
}
