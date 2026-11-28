/*
 * XREFs of ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z @ 0x180476820
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z @ 0x18007EF74 (-_OnSelectionChange@CListViewHost@@AEAAXHII@Z.c)
 * Callees:
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800644B0 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z @ 0x1801D5BE8 (-_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z @ 0x180475394 (-IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z.c)
 */

void __fastcall CSelectionManager::SelectItem(HDSA *this, struct IItem *a2)
{
  __int128 pitem; // [rsp+20h] [rbp-28h] BYREF

  if ( !CSelectionManager::IsSelected((CSelectionManager *)this, (struct IUnknown *)a2) )
  {
    pitem = 0LL;
    if ( (int)CSelectionManager::_CreateSelectedItemEntry(
                (CSelectionManager *)this,
                a2,
                (struct tagSELECTED_ITEM_ENTRY *)&pitem) >= 0
      && DSA_InsertItem(this[2], 0x7FFFFFFF, &pitem) == -1 )
    {
      CListViewHost::s_ClearViewItemEntry((unsigned int *)&pitem, 0LL);
    }
  }
}
