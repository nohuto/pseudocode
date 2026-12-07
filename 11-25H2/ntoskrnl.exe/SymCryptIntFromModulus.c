/*
 * XREFs of SymCryptIntFromModulus
 * Callers:
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptCrtSolve
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 *     SymCryptEckeyPerformPublicKeyValidation
 *     SymCryptEckeySetValue
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptEcpointSetValue
 *     SymCryptEcurveInitialize
 *     SymCryptEcurveIsSame
 *     SymCryptFdefModInvGeneric
 *     SymCryptRsaCoreVerifyInput
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeyCalculatePrivateFields
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     SymCryptFdefIntFromModulus
 */

__int64 __fastcall SymCryptIntFromModulus(__int64 a1)
{
  return SymCryptFdefIntFromModulus(a1);
}
