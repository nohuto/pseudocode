/*
 * XREFs of ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x18006BEB0
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18006AC30 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x180035950 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180047608 (DSA_DeleteItem.c)
 *     ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z @ 0x18006BF40 (-_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z.c)
 */

void __fastcall CSelectionManager::DeselectItem(CSelectionManager *this, struct IItem *a2)
{
  _DWORD *v2; // rdi
  unsigned int i; // ebx
  unsigned int *ItemPtr; // rbp

  v2 = (_DWORD *)*((_QWORD *)this + 2);
  if ( v2 )
    LODWORD(v2) = *v2;
  for ( i = 0; i < (unsigned int)v2; ++i )
  {
    ItemPtr = (unsigned int *)DSA_GetItemPtr(*((HDSA *)this + 2), i);
    if ( (unsigned int)_AreSelectedItemsEqual((const struct tagSELECTED_ITEM_ENTRY *)ItemPtr, a2, 0) )
    {
      CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
      DSA_DeleteItem(*((HDSA *)this + 2), i);
      return;
    }
  }
}
