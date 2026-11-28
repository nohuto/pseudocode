/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x180198894
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18017F118 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801987B8 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_18074719C;
  if ( !dword_18074719C )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_18074719C = result;
  }
  return result;
}
