/*
 * XREFs of ?SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z @ 0x1400A7A4C
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x14004434C (-Initialize@CFveAutoPtr@@QEAAKHPEAH@Z.c)
 * Callees:
 *     ?CompareSIDs@@YAHPEAX0@Z @ 0x1400A6C30 (-CompareSIDs@@YAHPEAX0@Z.c)
 */

void __fastcall SortEASLockoutData(struct _USER_COUNT_ENTRY *a1, int a2)
{
  __m128i *v2; // rdi
  __int64 v4; // r15
  __int64 v5; // rbx
  __int64 v6; // r14
  __m128i v7; // xmm6
  void **v8; // rsi
  void *v9; // r12

  if ( a2 > 1 )
  {
    v2 = (__m128i *)((char *)a1 + 16);
    v4 = (unsigned int)(a2 - 1);
    v5 = 0LL;
    do
    {
      v6 = v5;
      v7 = *v2;
      if ( v5 >= 0 )
      {
        v8 = (void **)v2;
        v9 = (void *)_mm_srli_si128(v7, 8).m128i_u64[0];
        do
        {
          if ( CompareSIDs(*(v8 - 1), v9) <= 0 )
            break;
          --v6;
          *(_OWORD *)v8 = *((_OWORD *)v8 - 1);
          v8 -= 2;
        }
        while ( v6 >= 0 );
      }
      ++v2;
      ++v5;
      *((__m128i *)a1 + v6 + 1) = v7;
      --v4;
    }
    while ( v4 );
  }
}
