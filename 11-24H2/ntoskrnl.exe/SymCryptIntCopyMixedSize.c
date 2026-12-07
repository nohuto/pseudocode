/*
 * XREFs of SymCryptIntCopyMixedSize
 * Callers:
 *     SymCryptCrtSolve
 *     SymCryptIntExtendedGcd
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeyCalculatePrivateFields
 * Callees:
 *     SymCryptFdefIntCopyMixedSize
 */

__int64 __fastcall SymCryptIntCopyMixedSize(__int64 a1, __int64 a2)
{
  return SymCryptFdefIntCopyMixedSize(a1, a2);
}
