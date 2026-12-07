/*
 * XREFs of SymCryptDigitsFromBits
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptEcDsaVerify
 *     SymCryptEcurveDigitsofScalarMultiplier
 *     SymCryptEcurveValidateAndComputeSizes
 *     SymCryptFdefDecideModulusType
 *     SymCryptMontgomeryFillScratchSpaces
 *     SymCryptMontgomeryPointScalarMul
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeyCalculatePrivateFields
 *     SymCryptRsakeyCreate
 *     SymCryptRsakeySetValueInternal
 *     SymCryptShortWeierstrassFillScratchSpaces
 *     SymCryptSizeofRsakeyFromParams
 *     SymCryptTwistedEdwardsFillScratchSpaces
 * Callees:
 *     SymCryptFdefDigitsFromBits
 */

__int64 __fastcall SymCryptDigitsFromBits(unsigned int a1)
{
  return SymCryptFdefDigitsFromBits(a1);
}
