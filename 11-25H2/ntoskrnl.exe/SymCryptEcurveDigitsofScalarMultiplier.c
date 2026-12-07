/*
 * XREFs of SymCryptEcurveDigitsofScalarMultiplier
 * Callers:
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 *     SymCryptEckeyCreate
 *     SymCryptEckeySetValue
 *     SymCryptMontgomeryFillScratchSpaces
 *     SymCryptShortWeierstrassFillScratchSpaces
 *     SymCryptSizeofEckeyFromCurve
 *     SymCryptTwistedEdwardsFillScratchSpaces
 * Callees:
 *     SymCryptDigitsFromBits
 */

__int64 __fastcall SymCryptEcurveDigitsofScalarMultiplier(__int64 a1)
{
  return SymCryptDigitsFromBits(*(_DWORD *)(a1 + 24) + *(_DWORD *)(a1 + 64));
}
