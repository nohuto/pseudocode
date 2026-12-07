/*
 * XREFs of MinAsn1ParseECCSignature
 * Callers:
 *     MinCryptVerifySignedHash2
 * Callees:
 *     MinAsn1ParseRSAPublicKey
 */

__int64 __fastcall MinAsn1ParseECCSignature(__int64 a1, __int64 a2)
{
  return MinAsn1ParseRSAPublicKey(a1, a2);
}
