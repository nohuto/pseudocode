/*
 * XREFs of ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x180146000
 * Callers:
 *     <none>
 * Callees:
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x180146030 (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 *     LVUtil_DragSelectItem @ 0x180146058 (LVUtil_DragSelectItem.c)
 */

__int64 __fastcall CListViewHost::DragSelectItem(HWND *this, const struct tagLCITEM *a2)
{
  CListViewHost::_LCItemToItemIndex((CListViewHost *)(this - 9), a2);
  LVUtil_DragSelectItem(this[100]);
  return 0LL;
}
