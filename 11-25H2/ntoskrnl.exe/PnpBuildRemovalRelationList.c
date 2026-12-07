/*
 * XREFs of PnpBuildRemovalRelationList
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     IopAllocateRelationList
 *     IopFreeRelationList
 *     IopSortRelationListForRemove
 *     PnpProcessRelation
 */

__int64 __fastcall PnpBuildRemovalRelationList(__int64 a1, int a2, __int64 a3, unsigned int ***a4)
{
  __int64 v4; // rax
  __int64 v8; // r14
  unsigned int **BugCheckParameter3; // rax
  unsigned int **v10; // rbx
  int v12; // edi

  v4 = *(_QWORD *)(a1 + 312);
  *a4 = 0LL;
  v8 = *(_QWORD *)(v4 + 40);
  BugCheckParameter3 = (unsigned int **)IopAllocateRelationList(a2);
  v10 = BugCheckParameter3;
  if ( !BugCheckParameter3 )
  {
    return 3221225626LL;
  }
  v12 = PnpProcessRelation(v8, a2, 2, a3, BugCheckParameter3);
  if ( v12 < 0 )
  {
    IopFreeRelationList(v10);
  }
  else
  {
    *a4 = v10;
    IopSortRelationListForRemove((__int64)v10);
  }
  return (unsigned int)v12;
}
