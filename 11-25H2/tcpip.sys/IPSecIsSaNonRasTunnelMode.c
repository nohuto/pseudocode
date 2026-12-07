/*
 * XREFs of IPSecIsSaNonRasTunnelMode
 * Callers:
 *     IPSecAddOutboundSa
 *     IPSecCreateLarvalInboundSa
 *     IPSecDoCommonPerPacketInitInboundProcessing
 *     IPSecIsSaVirtualIfTunneled
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecUpdateLarvalInboundSa
 * Callees:
 *     IPSecIsSaPointToSiteTunnelMode
 */

__int64 __fastcall IPSecIsSaNonRasTunnelMode(__int64 a1)
{
  int IsSaPointToSiteTunnelMode; // eax
  __int64 v2; // rcx
  unsigned int v3; // edx

  IsSaPointToSiteTunnelMode = IPSecIsSaPointToSiteTunnelMode(a1);
  v3 = 0;
  if ( IsSaPointToSiteTunnelMode || (*(_DWORD *)(v2 + 508) & 0x80u) != 0 )
  {
    return 1;
  }
  return v3;
}
