/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x18016F6B4
 * Callers:
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180098F18 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18016F590 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801E86E4 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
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
