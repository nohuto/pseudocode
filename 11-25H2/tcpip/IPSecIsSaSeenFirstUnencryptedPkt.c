/*
 * XREFs of IPSecIsSaSeenFirstUnencryptedPkt @ 0x140266460
 * Callers:
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x140116C78 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaSeenFirstUnencryptedPkt(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x20000000;
}
