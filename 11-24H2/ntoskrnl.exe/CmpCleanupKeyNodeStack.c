/*
 * XREFs of CmpCleanupKeyNodeStack
 * Callers:
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpGetSubKeyCountForKcbStack
 *     CmpGetSubKeyCountForKeyNodeStack
 *     CmpKeyEnumStackCleanup
 *     CmpKeyEnumStackStartFromKcbStack
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpSubtreeEnumeratorCleanup
 *     CmpValueEnumStackStartFromKcbStack
 *     CmQueryLayeredKey
 *     CmSaveKey
 * Callees:
 *     CmpKeyNodeStackEntryCleanup
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmSiFreeMemory
 */

void __fastcall CmpCleanupKeyNodeStack(__int64 a1)
{
  __int16 i; // di
  __int64 *EntryAtLayerHeight; // rax
  struct _PRIVILEGE_SET *v4; // rcx

  for ( i = 0; i <= *(__int16 *)a1; ++i )
  {
    EntryAtLayerHeight = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight(a1, i);
    CmpKeyNodeStackEntryCleanup(EntryAtLayerHeight);
  }
  v4 = *(struct _PRIVILEGE_SET **)(a1 + 72);
  if ( v4 )
  {
    CmSiFreeMemory(v4);
  }
}
