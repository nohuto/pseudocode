/*
 * XREFs of ?_GetDragImageBitsCF@@YAGXZ @ 0x1801778D8
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801775C8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18019B7CC (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT _GetDragImageBitsCF(void)
{
  UINT result; // eax

  result = dword_1807622D8;
  if ( !dword_1807622D8 )
  {
    result = RegisterClipboardFormatW(L"DragImageBits");
    dword_1807622D8 = result;
  }
  return result;
}
