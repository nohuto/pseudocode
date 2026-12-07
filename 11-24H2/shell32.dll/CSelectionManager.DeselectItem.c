/*
 * XREFs of ?DeselectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 * Callees:
 *     ?_AreSelectedItemsEqual@@YAHPEBUtagSELECTED_ITEM_ENTRY@@PEAUIItem@@H@Z
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
 */

void __fastcall CSelectionManager::DeselectItem(CSelectionManager *this, struct IUnknown *a2)
{
  _DWORD *v2; // rdi
  unsigned int i; // ebx
  unsigned int *ItemPtr; // rbp

  v2 = (_DWORD *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    LODWORD(v2) = *v2;
  }
  for ( i = 0; i < (unsigned int)v2; ++i )
  {
    ItemPtr = (unsigned int *)DSA_GetItemPtr(*((HDSA *)this + 2), i);
    if ( (unsigned int)_AreSelectedItemsEqual((struct IUnknown **)ItemPtr, a2, 0) )
    {
      CListViewHost::s_ClearViewItemEntry(ItemPtr, 0LL);
      DSA_DeleteItem(*((HDSA *)this + 2), i);
      return;
    }
  }
}
