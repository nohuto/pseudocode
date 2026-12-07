/*
 * XREFs of SymCryptIntGetValueLsbits32
 * Callers:
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptEcurveInitialize
 *     SymCryptFdefDecideModulusType
 *     SymCryptFdefModInvGeneric
 *     SymCryptFixedWindowRecoding
 *     SymCryptIntExtendedGcd
 *     SymCryptModExpSquareAndMultiply32
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeySetValueInternal
 *     SymCryptWidthNafRecoding
 * Callees:
 *     SymCryptFdefIntGetValueLsbits32
 */

__int64 __fastcall SymCryptIntGetValueLsbits32(__int64 a1)
{
  return SymCryptFdefIntGetValueLsbits32(a1);
}
