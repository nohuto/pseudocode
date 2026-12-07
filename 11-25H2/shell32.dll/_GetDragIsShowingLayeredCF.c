/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ
 * Callers:
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingLayeredCF(void)
{
  UINT result; // eax

  result = dword_1807622DC;
  if ( !dword_1807622DC )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_1807622DC = result;
  }
  return result;
}
