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

  result = dword_1807622F0;
  if ( !dword_1807622F0 )
  {
    result = RegisterClipboardFormatW(L"DragContext");
    dword_1807622F0 = result;
  }
  return result;
}
