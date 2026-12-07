/*
 * XREFs of SymCryptIntConditionalCopy
 * Callers:
 *     SymCryptIntExtendedGcd
 * Callees:
 *     SymCryptFdefIntConditionalCopy
 */

void __fastcall SymCryptIntConditionalCopy(const __m128i *a1, __m128i *a2, unsigned int a3)
{
  SymCryptFdefIntConditionalCopy(a1, a2, a3);
}
