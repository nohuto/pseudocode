/*
 * XREFs of ?_GetDragWindowCF@@YAGXZ @ 0x1801677AC
 * Callers:
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x1800CD6A4 (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?GiveFeedback@CDropSource@@UEAAJK@Z @ 0x180167650 (-GiveFeedback@CDropSource@@UEAAJK@Z.c)
 *     ?_ExtractContinualData@CDragDropHelper@@AEAAXXZ @ 0x1801E3D54 (-_ExtractContinualData@CDragDropHelper@@AEAAXXZ.c)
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
