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

  result = dword_18074719C;
  if ( !dword_18074719C )
  {
    result = RegisterClipboardFormatW(L"DragSourceHelperFlags");
    dword_18074719C = result;
  }
  return result;
}
