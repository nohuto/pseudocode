/*
 * XREFs of ?_GetDragContentsCF@@YAGXZ @ 0x180233768
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18017F118 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801A207C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     SHDoDragDrop @ 0x180291AB0 (SHDoDragDrop.c)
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
