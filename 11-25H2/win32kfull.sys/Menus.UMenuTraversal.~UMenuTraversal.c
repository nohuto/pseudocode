/*
 * XREFs of ??1UMenuTraversal@Menus@@QEAA@XZ
 * Callers:
 *     Menus::ApplyMenuItemOperation
 *     Menus::FindSystemMinimizeItem
 *     Menus::GetMenuStateByCommand
 *     Menus::GetUMenuAncestors
 *     Menus::GetUMenuDepth
 *     Menus::IsMenuInSubtree
 *     Menus::SetMenuInfo
 * Callees:
 *     <none>
 */

void __fastcall Menus::UMenuTraversal::~UMenuTraversal(Menus::UMenuTraversal *this)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *i; // rdi
  _RTL_DYNAMIC_HASH_TABLE *v3; // rcx

  for ( i = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)*((_QWORD *)this + 1);
        ;
        i = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)*((_QWORD *)this + 1) )
  {
    v3 = *(_RTL_DYNAMIC_HASH_TABLE **)this;
    if ( !i )
    {
      break;
    }
    *((_QWORD *)this + 1) = i[1].Linkage.Flink;
    RtlRemoveEntryHashTable(v3, i, 0LL);
    Win32FreePool(i);
  }
  if ( v3 )
  {
    RtlDeleteHashTable(v3);
  }
}
