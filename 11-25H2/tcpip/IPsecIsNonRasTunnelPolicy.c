/*
 * XREFs of IPsecIsNonRasTunnelPolicy @ 0x140141568
 * Callers:
 *     IPSecDetermineSecureFilterMatch @ 0x14027CD3C (IPSecDetermineSecureFilterMatch.c)
 * Callees:
 *     IPsecIsSiteToSiteTunnelPolicy @ 0x14014159C (IPsecIsSiteToSiteTunnelPolicy.c)
 *     IPsecIsPointToSiteTunnelPolicy @ 0x14018ABB4 (IPsecIsPointToSiteTunnelPolicy.c)
 */

__int64 __fastcall IPsecIsNonRasTunnelPolicy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // r9
  unsigned int v5; // r8d

  if ( (unsigned int)IPsecIsSiteToSiteTunnelPolicy(a1, a2, a3, a1)
    || (unsigned int)IPsecIsPointToSiteTunnelPolicy(v4, v3, 0LL) )
  {
    return 1;
  }
  return v5;
}
