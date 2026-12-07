/*
 * XREFs of CmpSubtreeEnumeratorStart
 * Callers:
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpPromoteSubtree
 *     CmpSubtreeEnumeratorStartForKcbStack
 * Callees:
 *     CmpAllocatePool
 *     CmpKeyEnumStackInitialize
 *     CmpKeyEnumStackStart
 *     CmpStartKcbStack
 *     CmpStartKeyNodeStack
 *     memset_0
 */

__int64 __fastcall CmpSubtreeEnumeratorStart(__int64 a1, __int16 a2)
{
  PVOID Pool; // rax
  __int64 v4; // rbp
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int16 i; // bx
  __int16 v8; // dx
  __int64 v9; // rsi
  __int64 result; // rax

  *(_WORD *)(a1 + 2) = a2;
  Pool = CmpAllocatePool(POOL_FLAG_PAGED, 0x33000uLL, 0x31394D43u);
  *(_QWORD *)(a1 + 96) = Pool;
  if ( !Pool )
  {
    return 3221225626LL;
  }
  v4 = 512LL;
  v5 = 0LL;
  do
  {
    v6 = v5 + *(_QWORD *)(a1 + 96);
    memset_0((void *)v6, 0, 0x198uLL);
    *(_WORD *)(v6 + 26) = -1;
    CmpKeyEnumStackInitialize((char *)(v6 + 56));
    v5 += 408LL;
    --v4;
  }
  while ( v4 );
  for ( i = 0; ; ++i )
  {
    v8 = *(_WORD *)(a1 + 2);
    if ( i >= 512 )
    {
      break;
    }
    v9 = *(_QWORD *)(a1 + 96) + 408LL * i;
    result = CmpStartKcbStack(v9 + 24, v8);
    if ( (int)result < 0 )
    {
      return result;
    }
    result = CmpKeyEnumStackStart(v9 + 56, *(_WORD *)(a1 + 2));
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return CmpStartKeyNodeStack(a1 + 16, v8);
}
