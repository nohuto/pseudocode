/*
 * XREFs of SymCryptIntCopy
 * Callers:
 *     SymCryptEcDsaSignEx
 *     SymCryptEckeySetValue
 *     SymCryptEcpointMultiScalarMulWnafWithInterleaving
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptFdefModInvGeneric
 * Callees:
 *     SymCryptFdefIntCopy
 */

void *__fastcall SymCryptIntCopy(__int64 a1, __int64 a2)
{
  return SymCryptFdefIntCopy(a1, a2);
}
