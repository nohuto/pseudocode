/*
 * XREFs of IPSecIsSaPeerSupportsGuaranteeEncryption @ 0x14027EFF8
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x140141C10 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaPeerSupportsGuaranteeEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x20;
}
