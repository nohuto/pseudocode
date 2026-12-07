/*
 * XREFs of SymCryptIntGetBit
 * Callers:
 *     SymCryptEcpointScalarMulFixedWindow
 *     SymCryptMontgomeryPointScalarMul
 * Callees:
 *     SymCryptFdefIntGetBit
 */

__int64 __fastcall SymCryptIntGetBit(__int64 a1, unsigned int a2)
{
  return SymCryptFdefIntGetBit(a1, a2);
}
