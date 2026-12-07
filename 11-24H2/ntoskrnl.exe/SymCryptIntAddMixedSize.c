/*
 * XREFs of SymCryptIntAddMixedSize
 * Callers:
 *     SymCryptCrtSolve
 *     SymCryptIntExtendedGcd
 * Callees:
 *     SymCryptFdefIntAddMixedSize
 */

__int64 __fastcall SymCryptIntAddMixedSize(__int64 a1, __int64 a2, __int64 a3)
{
  return SymCryptFdefIntAddMixedSize(a1, a2, a3);
}
