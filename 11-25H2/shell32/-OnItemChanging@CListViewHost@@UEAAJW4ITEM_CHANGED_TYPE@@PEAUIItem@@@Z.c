/*
 * XREFs of ?OnItemChanging@CListViewHost@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x18011AFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z @ 0x180052168 (-_RedrawItem@CListViewHost@@AEAAXPEAUIItem@@@Z.c)
 *     _IsLeafItem @ 0x18011B018 (_IsLeafItem.c)
 */

__int64 __fastcall CListViewHost::OnItemChanging(__int64 a1, __int64 a2, struct IItem *a3)
{
  if ( *(_DWORD *)(a1 + 824) && (unsigned int)IsLeafItem(a3) )
    CListViewHost::_RedrawItem((CListViewHost *)(a1 - 96), a3);
  return 0LL;
}
