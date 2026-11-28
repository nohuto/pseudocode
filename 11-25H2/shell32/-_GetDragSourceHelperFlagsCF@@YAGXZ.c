/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ @ 0x1801C3AF4
 * Callers:
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801775C8 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801E42D0 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragSourceHelperFlagsCF(void)
{
  UINT result; // eax

  result = dword_1807622D4;
  if ( !dword_1807622D4 )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_1807622D4 = result;
  }
  return result;
}
