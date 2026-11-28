/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x18016F6EC
 * Callers:
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1800302C0 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x180098F18 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x18016F590 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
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
