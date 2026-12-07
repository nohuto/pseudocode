/*
 * XREFs of SymCryptFdefMaskedCopy
 * Callers:
 *     SymCryptEcpointMaskedCopy
 *     SymCryptFdefModAddGeneric
 *     SymCryptFdefModElementMaskedCopy
 *     SymCryptFdefModSubGeneric
 * Callees:
 *     SymCryptFdefMaskedCopyAsm
 */

void __fastcall SymCryptFdefMaskedCopy(const __m128i *a1, __m128i *a2, int a3, unsigned int a4)
{
  SymCryptFdefMaskedCopyAsm(a1, a2, a3, a4);
}
