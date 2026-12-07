/*
 * XREFs of SymCryptFdefModElementMaskedCopy
 * Callers:
 *     SymCryptModElementMaskedCopy
 * Callees:
 *     SymCryptFdefMaskedCopy
 */

void __fastcall SymCryptFdefModElementMaskedCopy(__int64 a1, const __m128i *a2, __m128i *a3, unsigned int a4)
{
  SymCryptFdefMaskedCopy(a2, a3, *(_DWORD *)(a1 + 4), a4);
}
