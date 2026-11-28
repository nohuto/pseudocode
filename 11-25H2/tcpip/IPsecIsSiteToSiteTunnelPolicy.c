/*
 * XREFs of IPsecIsSiteToSiteTunnelPolicy @ 0x14014159C
 * Callers:
 *     IPsecIsNonRasTunnelPolicy @ 0x140141568 (IPsecIsNonRasTunnelPolicy.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x140271DAC (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecIsSiteToSiteTunnelPolicy(__int64 a1)
{
  __int64 result; // rax
  int v2; // edx

  result = 0LL;
  if ( a1 )
  {
    v2 = *(_DWORD *)(a1 + 64);
    if ( (v2 == 2 || v2 == 9) && (**(_DWORD **)(a1 + 72) & 0x10000) != 0 )
      return 1LL;
  }
  return result;
}
