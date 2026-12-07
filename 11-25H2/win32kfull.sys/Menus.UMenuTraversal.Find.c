/*
 * XREFs of ?Find@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@@Z
 * Callers:
 *     Menus::CollectMenuInfoTargets
 *     Menus::DetachSubMenuFromBranch
 *     Menus::FindSystemMinimizeItemWorker
 *     Menus::GetMenuStateByCommandWorker
 *     Menus::GetUMenuAncestorsWorker
 *     Menus::GetUMenuDepthWorker
 *     Menus::IsMenuInSubtreeWorker
 *     Menus::PrepareSubMenuBranchTraversal
 * Callees:
 *     <none>
 */

struct tagUMENU **__fastcall Menus::UMenuTraversal::Find(PRTL_DYNAMIC_HASH_TABLE *this, struct tagUMENU *a2)
{
  _RTL_DYNAMIC_HASH_TABLE *v3; // rcx
  struct tagUMENU **result; // rax
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v3 = *this;
  memset(&Context, 0, sizeof(Context));
  for ( result = (struct tagUMENU **)RtlLookupEntryHashTable(v3, (ULONG_PTR)a2, &Context);
        result && result[4] != a2;
        result = (struct tagUMENU **)RtlGetNextEntryHashTable(*this, &Context) )
  {
    ;
  }
  return result;
}
