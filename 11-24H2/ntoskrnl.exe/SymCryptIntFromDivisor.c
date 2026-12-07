/*
 * XREFs of SymCryptIntFromDivisor
 * Callers:
 *     SymCryptIntExtendedGcd
 *     SymCryptRsakeyCalculatePrivateFields
 * Callees:
 *     SymCryptFdefIntFromDivisor
 */

__int64 __fastcall SymCryptIntFromDivisor(__int64 a1)
{
  return SymCryptFdefIntFromDivisor(a1);
}
