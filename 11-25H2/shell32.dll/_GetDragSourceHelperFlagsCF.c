/*
 * XREFs of ?_GetDragSourceHelperFlagsCF@@YAGXZ
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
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
