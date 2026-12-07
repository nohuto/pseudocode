/*
 * XREFs of IPSecIsSaRequireEncryption
 * Callers:
 *     IPsecPopulateAleDiscardState
 *     IPSecSetAleIPSecInboundSecurityState
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaRequireEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x8000;
}
