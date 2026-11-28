/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x18017F428
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18017F118 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801A207C (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_1807471B0;
  if ( !dword_1807471B0 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_1807471B0 = result;
  }
  return result;
}
