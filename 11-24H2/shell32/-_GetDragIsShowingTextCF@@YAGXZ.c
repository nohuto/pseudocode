/*
 * XREFs of ?_GetDragIsShowingTextCF@@YAGXZ @ 0x180029158
 * Callers:
 *     ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180029000 (-s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x1801987B8 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1801E86E4 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

UINT _GetDragIsShowingTextCF(void)
{
  UINT result; // eax

  result = dword_180747190;
  if ( !dword_180747190 )
  {
    result = RegisterClipboardFormatW(L"IsShowingText");
    dword_180747190 = result;
  }
  return result;
}
