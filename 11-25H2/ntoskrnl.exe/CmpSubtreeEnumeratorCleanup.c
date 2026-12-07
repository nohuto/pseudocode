/*
 * XREFs of CmpSubtreeEnumeratorCleanup
 * Callers:
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpPromoteSubtree
 *     CmRenameKey
 * Callees:
 *     CmpCleanupKcbStack
 *     CmpCleanupKeyNodeStack
 *     CmpKeyEnumStackCleanup
 *     CmSiFreeMemory
 */

void __fastcall CmpSubtreeEnumeratorCleanup(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // rbp
  __int64 v4; // rbx

  v1 = 0LL;
  if ( *(_QWORD *)(a1 + 96) )
  {
    v3 = 512LL;
    do
    {
      v4 = *(_QWORD *)(a1 + 96);
      CmpCleanupKcbStack(v1 + v4 + 24);
      CmpKeyEnumStackCleanup(v1 + v4 + 56);
      v1 += 408LL;
      --v3;
    }
    while ( v3 );
    CmSiFreeMemory(*(PPRIVILEGE_SET *)(a1 + 96));
  }
  CmpCleanupKeyNodeStack(a1 + 16);
}
