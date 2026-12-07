/*
 * XREFs of SymCryptIntSubUint32
 * Callers:
 *     SymCryptFixedWindowRecoding
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeyCalculatePrivateFields
 *     SymCryptWidthNafRecoding
 * Callees:
 *     SymCryptFdefIntSubUint32
 */

__int64 __fastcall SymCryptIntSubUint32(__int64 a1, unsigned int a2, __int64 a3)
{
  return SymCryptFdefIntSubUint32(a1, a2, a3);
}
