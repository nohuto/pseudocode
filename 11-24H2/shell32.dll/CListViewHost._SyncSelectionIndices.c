/*
 * XREFs of ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ
 * Callers:
 *     ?_OnCollectionChanged@CListViewHost@@AEAAXXZ
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z
 *     ?SyncToListView@CSelectionManager@@QEAAXPEAVCListViewHost@@PEAUIListView@@@Z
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
