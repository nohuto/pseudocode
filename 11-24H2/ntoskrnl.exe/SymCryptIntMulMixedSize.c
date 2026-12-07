/*
 * XREFs of SymCryptIntMulMixedSize
 * Callers:
 *     SymCryptCrtSolve
 *     SymCryptIntExtendedGcd
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeyCalculatePrivateFields
 * Callees:
 *     SymCryptFdefIntMulMixedSize
 */

__int64 __fastcall SymCryptIntMulMixedSize(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return SymCryptFdefIntMulMixedSize(a1, a2, a3, a4, a5);
}
