/*
 * XREFs of ?SelectItem@CSelectionManager@@QEAAXPEAUIItem@@@Z
 * Callers:
 *     ?_OnSelectionChange@CListViewHost@@AEAAXHII@Z
 * Callees:
 *     ?_CreateSelectedItemEntry@CSelectionManager@@AEAAJPEAUIItem@@PEAUtagSELECTED_ITEM_ENTRY@@@Z
 *     ?IsSelected@CSelectionManager@@QEAAHPEAUIItem@@@Z
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z
 *     __security_check_cookie
 *     DSA_InsertItem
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
