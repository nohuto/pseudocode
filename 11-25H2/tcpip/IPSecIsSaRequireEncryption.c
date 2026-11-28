/*
 * XREFs of IPSecIsSaRequireEncryption @ 0x14027EFC4
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1401347DC (IPsecPopulateAleDiscardState.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x140141C10 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaRequireEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x8000;
}
