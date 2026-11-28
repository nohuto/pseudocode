/*
 * XREFs of ?_GetDragIsShowingLayeredCF@@YAGXZ @ 0x180167774
 * Callers:
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1800CD6A4 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x180167650 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801E43A8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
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
