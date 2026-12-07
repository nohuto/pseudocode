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

  result = dword_1807622EC;
  if ( !dword_1807622EC )
  {
    result = RegisterClipboardFormatW(L"DragWindow");
    dword_1807622EC = result;
  }
  return result;
}
