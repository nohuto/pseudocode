/*
 * XREFs of LVUtil_DragSelectItem @ 0x18014DBE8
 * Callers:
 *     ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x18014DB90 (-DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z.c)
 * Callees:
 *     LVUtil_DragSetItemState @ 0x18014DC4C (LVUtil_DragSetItemState.c)
 */

LRESULT __fastcall LVUtil_DragSelectItem(HWND hWnd)
{
  LRESULT result; // rax
  int v3; // ebx

  result = SendMessageW(hWnd, 0x1004u, 0LL, 0LL);
  v3 = result;
  while ( --v3 >= 0 )
    result = LVUtil_DragSetItemState(hWnd);
  return result;
}
