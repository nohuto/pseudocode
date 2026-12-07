/*
 * XREFs of IPSecSetNonRasTunnelIndexingInfo
 * Callers:
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 * Callees:
 *     IPSecIsSaPointToSiteTunnelMode
 */

__int64 __fastcall IPSecSetNonRasTunnelIndexingInfo(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx

  result = (unsigned int)-IPSecIsSaPointToSiteTunnelMode(a1);
  *(_DWORD *)(v2 + 80) |= (_DWORD)result != 0 ? 2048 : 128;
  return result;
}
