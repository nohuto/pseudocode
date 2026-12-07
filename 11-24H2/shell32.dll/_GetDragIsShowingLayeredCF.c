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

  result = dword_1807471B4;
  if ( !dword_1807471B4 )
  {
    result = RegisterClipboardFormatW(L"IsShowingLayered");
    dword_1807471B4 = result;
  }
  return result;
}
