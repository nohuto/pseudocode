/*
 * XREFs of LVUtil_DragSelectItem
 * Callers:
 *     ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z
 * Callees:
 *     LVUtil_DragSetItemState
 */

LRESULT __fastcall LVUtil_DragSelectItem(HWND hWnd, int a2)
{
  LRESULT result; // rax
  int i; // ebx
  int v6; // r8d

  result = SendMessageW(hWnd, 0x1004u, 0LL, 0LL);
  for ( i = result; --i >= 0; result = LVUtil_DragSetItemState(hWnd, i, v6) )
  {
    v6 = 8;
    if ( i != a2 )
    {
      v6 = 0;
    }
  }
  return result;
}
