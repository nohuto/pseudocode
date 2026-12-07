/*
 * XREFs of SymCryptShortWeierstrassNegate
 * Callers:
 *     <none>
 * Callees:
 *     SymCryptModElementCreate
 *     SymCryptModElementMaskedCopy
 *     SymCryptModNeg
 */

void __fastcall SymCryptShortWeierstrassNegate(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, __int64 a5)
{
  _DWORD *v5; // r14
  __int64 v7; // rdx
  __m128i *v10; // rsi
  const __m128i *v12; // rdi

  v5 = *(_DWORD **)(a1 + 616);
  v7 = *(unsigned int *)(a1 + 36);
  v10 = (__m128i *)(v7 + a2);
  v12 = (const __m128i *)SymCryptModElementCreate(a4, v7, (__int64)v5);
  SymCryptModNeg(
    v5,
    (__int64)v10[2].m128i_i64,
    (__int64)v12,
    *(unsigned int *)(a1 + 36) + a4,
    a5 - *(unsigned int *)(a1 + 36));
  SymCryptModElementMaskedCopy((__int64)v5, v12, v10 + 2, a3);
}
