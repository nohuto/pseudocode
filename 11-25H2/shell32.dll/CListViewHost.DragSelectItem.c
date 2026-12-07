/*
 * XREFs of ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z
 *     LVUtil_DragSelectItem
 */

__int64 __fastcall CListViewHost::DragSelectItem(HWND *this, struct IItem **a2)
{
  int v3; // eax

  v3 = CListViewHost::_LCItemToItemIndex((CListViewHost *)(this - 9), a2);
  LVUtil_DragSelectItem(this[100], v3);
  return 0LL;
}
