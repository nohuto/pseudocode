/*
 * XREFs of ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x18006ABE0
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x180068C60 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x18006A610 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800A89E4 (-_OnCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x1800674AC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z @ 0x18006B260 (-SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z.c)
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
