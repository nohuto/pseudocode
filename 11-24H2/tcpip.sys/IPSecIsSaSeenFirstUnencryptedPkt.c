/*
 * XREFs of IPSecIsSaSeenFirstUnencryptedPkt
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaSeenFirstUnencryptedPkt(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x20000000;
}
