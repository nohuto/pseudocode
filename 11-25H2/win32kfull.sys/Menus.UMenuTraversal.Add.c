/*
 * XREFs of ?Add@UMenuTraversal@Menus@@QEAAPEAUUMenuTraversalEntry@2@PEAUtagUMENU@@I@Z
 * Callers:
 *     Menus::CollectMenuInfoTargets
 *     Menus::FindSystemMinimizeItemWorker
 *     Menus::GetMenuStateByCommandWorker
 *     Menus::GetUMenuAncestorsWorker
 *     Menus::GetUMenuDepthWorker
 *     Menus::IsMenuInSubtreeWorker
 *     Menus::PrepareSubMenuBranchTraversal
 * Callees:
 *     <none>
 */

_RTL_DYNAMIC_HASH_TABLE *__fastcall Menus::UMenuTraversal::Add(
        PRTL_DYNAMIC_HASH_TABLE *this,
        struct tagUMENU *a2,
        int a3)
{
  __int64 v6; // rax
  _RTL_DYNAMIC_HASH_TABLE *v7; // rbx
  _RTL_DYNAMIC_HASH_TABLE *result; // rax

  v6 = Win32AllocPoolWithQuotaZInit(48LL, 1852140885LL);
  v7 = (_RTL_DYNAMIC_HASH_TABLE *)v6;
  if ( !v6 )
  {
    return 0LL;
  }
  *(_OWORD *)v6 = 0LL;
  *(_OWORD *)(v6 + 16) = 0LL;
  *(_OWORD *)(v6 + 32) = 0LL;
  *(_QWORD *)(v6 + 32) = a2;
  *(_DWORD *)(v6 + 40) = a3;
  if ( !RtlInsertEntryHashTable(*this, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v6, (ULONG_PTR)a2, 0LL) )
  {
    Win32FreePool(v7);
    return 0LL;
  }
  *(_QWORD *)&v7->NonEmptyBuckets = this[1];
  result = v7;
  this[1] = v7;
  return result;
}
