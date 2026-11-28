/*
 * XREFs of IPSecGetSaNapContext @ 0x14027F104
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x140141A80 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaNapContext(__int64 a1)
{
  return *(unsigned int *)(a1 + 220);
}
