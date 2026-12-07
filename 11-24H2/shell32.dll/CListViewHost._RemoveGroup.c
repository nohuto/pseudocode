/*
 * XREFs of ?_RemoveGroup@CListViewHost@@AEAAJH@Z
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ?s_ClearGroupItemEntry@CListViewHost@@CAHPEAUGROUP_ITEM_ENTRY@@PEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 */

__int64 __fastcall CListViewHost::_RemoveGroup(HDSA *this, unsigned int a2)
{
  CViewGroup **ItemPtr; // rax

  ItemPtr = (CViewGroup **)DSA_GetItemPtr(this[22], a2);
  CListViewHost::s_ClearGroupItemEntry(ItemPtr, 0LL);
  if ( DSA_DeleteItem(this[22], a2) )
  {
    return (*(__int64 (__fastcall **)(HDSA, _QWORD))(*(_QWORD *)this[114] + 840LL))(this[114], a2);
  }
  else
  {
    return 2147500037LL;
  }
}
