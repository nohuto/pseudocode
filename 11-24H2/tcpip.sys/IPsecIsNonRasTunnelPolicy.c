/*
 * XREFs of IPsecIsNonRasTunnelPolicy
 * Callers:
 *     IPSecDetermineSecureFilterMatch
 * Callees:
 *     IPsecIsPointToSiteTunnelPolicy
 *     IPsecIsSiteToSiteTunnelPolicy
 */

__int64 __fastcall IPsecIsNonRasTunnelPolicy(__int64 a1)
{
  __int64 v1; // r9
  unsigned int v2; // r8d

  if ( (unsigned int)IPsecIsSiteToSiteTunnelPolicy(a1) || (unsigned int)IPsecIsPointToSiteTunnelPolicy(v1) )
  {
    return 1;
  }
  return v2;
}
