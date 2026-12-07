/*
 * XREFs of SymCryptSizeofIntFromDigits
 * Callers:
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptCrtSolve
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 *     SymCryptEckeyCreate
 *     SymCryptEckeySetValue
 *     SymCryptEcpointMultiScalarMulWnafWithInterleaving
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptEcpointSetValue
 *     SymCryptEcurveValidateAndComputeSizes
 *     SymCryptFdefModInvGeneric
 *     SymCryptIntExtendedGcd
 *     SymCryptMontgomeryFillScratchSpaces
 *     SymCryptMontgomeryPointScalarMul
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsaCoreDecCrtScratchSpace
 *     SymCryptRsaCoreVerifyInput
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeyCreate
 *     SymCryptRsakeyCreateAllObjects
 *     SymCryptRsakeySetValueInternal
 *     SymCryptShortWeierstrassFillScratchSpaces
 *     SymCryptSizeofEckeyFromCurve
 *     SymCryptSizeofRsakeyFromParams
 *     SymCryptTwistedEdwardsFillScratchSpaces
 * Callees:
 *     SymCryptFdefSizeofIntFromDigits
 */

__int64 __fastcall SymCryptSizeofIntFromDigits(int a1)
{
  return SymCryptFdefSizeofIntFromDigits(a1);
}
