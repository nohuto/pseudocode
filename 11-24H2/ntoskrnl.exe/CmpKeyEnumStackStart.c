/*
 * XREFs of CmpKeyEnumStackStart
 * Callers:
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpKeyEnumStackStartFromKeyNodeStack
 *     CmpSubtreeEnumeratorStart
 * Callees:
 *     CmpAllocatePool
 *     CmpKeyEnumStackEntryInitialize
 *     CmpStartKeyNodeStack
 */

__int64 __fastcall CmpKeyEnumStackStart(__int64 a1, __int16 a2)
{
  __int64 v5; // rbp
  PVOID Pool; // rax
  __int64 v7; // rsi

  if ( a2 < 2 )
  {
    goto LABEL_2;
  }
  LOWORD(v5) = a2 - 1;
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, ((__int64)a2 << 7) - 128, 0x38364D43u);
  v7 = 0LL;
  *(_QWORD *)(a1 + 344) = Pool;
  if ( Pool )
  {
    v5 = (unsigned __int16)v5;
    do
    {
      CmpKeyEnumStackEntryInitialize((void *)(v7 + *(_QWORD *)(a1 + 344)));
      v7 += 128LL;
      --v5;
    }
    while ( v5 );
LABEL_2:
    *(_WORD *)a1 = a2;
    return CmpStartKeyNodeStack(a1 + 8, a2);
  }
  return 3221225626LL;
}
