/*
 * XREFs of ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x18007EF24
 * Callers:
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18007E760 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180082A74 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1801B1BE0 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x18007F714 (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800929B8 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 */

void __fastcall CListViewHost::_SyncSelectionIndices(CSelectionManager **this)
{
  struct IListView *v2; // r8
  CSelectionManager *v3; // rcx

  CListViewHost::_SetRedraw((CListViewHost *)this, 0);
  v2 = this[114];
  v3 = this[112];
  *((_DWORD *)this + 222) |= 0x2000u;
  CSelectionManager::SyncToListView(v3, (struct CListViewHost *)this, v2);
  *((_DWORD *)this + 222) &= ~0x2000u;
  CListViewHost::_SetRedraw((CListViewHost *)this, 1);
}
