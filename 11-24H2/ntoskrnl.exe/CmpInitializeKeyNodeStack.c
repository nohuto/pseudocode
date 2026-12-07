/*
 * XREFs of CmpInitializeKeyNodeStack
 * Callers:
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpKeyEnumStackInitialize
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpPromoteSubtree
 *     CmpSubtreeEnumeratorInitialize
 *     CmQueryLayeredKey
 *     CmSaveKey
 * Callees:
 *     CmpKeyNodeStackEntryInitialize
 *     memset_0
 */

__int64 __fastcall CmpInitializeKeyNodeStack(void *a1)
{
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // rdx

  memset_0(a1, 0, 0x50uLL);
  v2 = (__int64)a1 + 8;
  do
  {
    result = CmpKeyNodeStackEntryInitialize(v2);
    v2 += 32LL;
  }
  while ( v4 != 1 );
  return result;
}
