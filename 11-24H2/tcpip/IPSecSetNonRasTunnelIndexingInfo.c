/*
 * XREFs of IPSecSetNonRasTunnelIndexingInfo @ 0x140189E9C
 * Callers:
 *     IPSecRekeyInboundSa @ 0x14027864C (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x140278970 (IPSecRekeyOutboundSa.c)
 * Callees:
 *     IPSecIsSaPointToSiteTunnelMode @ 0x140141C80 (IPSecIsSaPointToSiteTunnelMode.c)
 */

__int64 __fastcall IPSecSetNonRasTunnelIndexingInfo(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx

  result = (unsigned int)-IPSecIsSaPointToSiteTunnelMode(a1);
  *(_DWORD *)(v2 + 80) |= (_DWORD)result != 0 ? 2048 : 128;
  return result;
}
