/*
 * XREFs of SymCryptIntDivPow2
 * Callers:
 *     SymCryptEcDsaTruncateHash
 *     SymCryptEckeySetValue
 *     SymCryptFdefModInvGeneric
 *     SymCryptFixedWindowRecoding
 *     SymCryptRsakeyCalculatePrimesFromPrivateExponent
 *     SymCryptWidthNafRecoding
 * Callees:
 *     SymCryptFdefIntDivPow2
 */

__int64 __fastcall SymCryptIntDivPow2(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  return SymCryptFdefIntDivPow2(a1, a2, a3);
}
