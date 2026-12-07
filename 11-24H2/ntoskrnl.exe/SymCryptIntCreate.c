/*
 * XREFs of SymCryptIntCreate
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptCrtSolve
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 *     SymCryptEckeyCreate
 *     SymCryptEckeySetValue
 *     SymCryptEcpointMultiScalarMulWnafWithInterleaving
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptEcpointSetValue
 *     SymCryptEcurveInitialize
 *     SymCryptFdefDivisorCreate
 *     SymCryptFdefIntAllocate
 *     SymCryptFdefModInvGeneric
 *     SymCryptIntExtendedGcd
 *     SymCryptRsaCoreDecCrt
 *     SymCryptRsaCoreEnc
 *     SymCryptRsaCoreVerifyInput
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeyCalculatePrivateFields
 *     SymCryptRsakeyCreateAllObjects
 *     SymCryptRsakeySetValueInternal
 * Callees:
 *     SymCryptFdefIntCreate
 */

_DWORD *__fastcall SymCryptIntCreate(_DWORD *a1, unsigned __int64 a2, int a3)
{
  return SymCryptFdefIntCreate(a1, a2, a3);
}
