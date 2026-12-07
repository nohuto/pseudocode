/*
 * XREFs of SymCryptIntIsLessThan
 * Callers:
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 *     SymCryptEckeySetValue
 *     SymCryptEcpointSetValue
 *     SymCryptRsaCoreVerifyInput
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 * Callees:
 *     SymCryptFdefIntIsLessThan
 */

unsigned __int64 __fastcall SymCryptIntIsLessThan(__int64 a1, __int64 a2)
{
  return SymCryptFdefIntIsLessThan(a1, a2);
}
