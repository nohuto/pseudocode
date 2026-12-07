/*
 * XREFs of SymCryptIntIsEqualUint32
 * Callers:
 *     SymCryptCrtGenerateForTwoCoprimes
 *     SymCryptEcDsaSignEx
 *     SymCryptEckeyPerformPublicKeyValidation
 *     SymCryptEckeySetValue
 *     SymCryptEcpointMultiScalarMulWnafWithInterleaving
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptEcurveInitialize
 *     SymCryptFdefModInvGeneric
 *     SymCryptIntExtendedGcd
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptRsakeyCalculatePrivateFields
 * Callees:
 *     SymCryptFdefIntIsEqualUint32
 */

__int64 __fastcall SymCryptIntIsEqualUint32(__int64 a1, int a2)
{
  return SymCryptFdefIntIsEqualUint32(a1, a2);
}
