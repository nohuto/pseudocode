/*
 * XREFs of ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x18007DA24
 * Callers:
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18007E760 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1801B1BE0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800644B0 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800671A0 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CListViewHost::_PruneVirtualizedItems(CListViewHost *this)
{
  unsigned int *v1; // rax
  unsigned int v3; // edi
  unsigned int i; // ebx
  unsigned int *ItemPtr; // r14

  v1 = (unsigned int *)*((_QWORD *)this + 20);
  if ( v1 )
  {
    v3 = *v1;
    for ( i = 0; i < v3; ++i )
    {
      ItemPtr = (unsigned int *)DSA_GetItemPtr(*((HDSA *)this + 20), i);
      if ( *(_QWORD *)ItemPtr )
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)ItemPtr + 56LL))(*(_QWORD *)ItemPtr) )
          CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
      }
    }
  }
}
