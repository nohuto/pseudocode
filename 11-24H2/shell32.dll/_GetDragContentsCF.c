/*
 * XREFs of ?_GetDragContentsCF@@YAGXZ
 * Callers:
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     SHDoDragDrop
 * Callees:
 *     <none>
 */

UINT _GetDragContentsCF(void)
{
  UINT result; // eax

  result = dword_1807471B8;
  if ( !dword_1807471B8 )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_1807471B8 = result;
  }
  return result;
}
