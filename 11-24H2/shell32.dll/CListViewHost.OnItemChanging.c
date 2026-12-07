/*
 * XREFs of ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z
 *     _IsLeafItem
 */

__int64 __fastcall CListViewHost::OnItemChanging(__int64 a1, __int64 a2, struct IItem *a3)
{
  if ( *(_DWORD *)(a1 + 824) && IsLeafItem((__int64)a3) )
  {
    CListViewHost::_RedrawItem((CListViewHost *)(a1 - 96), a3);
  }
  return 0LL;
}
