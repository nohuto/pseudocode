/*
 * XREFs of MinCryptVerifySignedHash
 * Callers:
 *     MinCryptCheckCertsAndKeys
 * Callees:
 *     MinCryptVerifySignedHash2
 */

__int64 __fastcall MinCryptVerifySignedHash(int a1, void *a2, unsigned int a3, unsigned __int8 **a4, __int64 a5)
{
  return MinCryptVerifySignedHash2(a1, a2, a3, a4, a5, 0LL);
}
