/*
 * XREFs of SymCryptFdefIntFromModulus
 * Callers:
 *     SymCryptIntFromModulus
 * Callees:
 *     SymCryptFdefIntFromDivisor
 */

__int64 __fastcall SymCryptFdefIntFromModulus(__int64 a1)
{
  return SymCryptFdefIntFromDivisor(a1 + 64);
}
