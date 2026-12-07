/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ
 * Callers:
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z
 * Callees:
 *     <none>
 */

UINT _GetDragWindowCF(void)
{
  UINT result; // eax

  result = dword_180747194;
  if ( !dword_180747194 )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_180747194 = result;
  }
  return result;
}
