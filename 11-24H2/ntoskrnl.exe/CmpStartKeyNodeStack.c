/*
 * XREFs of CmpStartKeyNodeStack
 * Callers:
 *     CmpGetSubKeyCountForKcbStack
 *     CmpKeyEnumStackStart
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpStartKeyNodeStackFromKcbStack
 *     CmpSubtreeEnumeratorStart
 *     CmpValueEnumStackStartFromKcbStack
 *     CmSaveKey
 * Callees:
 *     CmpAllocatePool
 *     CmpKeyNodeStackEntryInitialize
 */

__int64 __fastcall CmpStartKeyNodeStack(__int64 a1, __int16 a2)
{
  unsigned int v3; // ebx
  PVOID Pool; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8

  v3 = 0;
  if ( a2 >= 2 )
  {
    Pool = CmpAllocatePool(POOL_FLAG_PAGED, 32LL * a2 - 32, 0x39364D43u);
    *(_QWORD *)(a1 + 72) = Pool;
    if ( !Pool )
    {
      return (unsigned int)-1073741670;
    }
    v7 = 0LL;
    do
    {
      CmpKeyNodeStackEntryInitialize(v7 + *(_QWORD *)(a1 + 72));
      v7 = v8 + 32;
    }
    while ( v9 != 1 );
  }
  *(_WORD *)a1 = a2;
  return v3;
}
