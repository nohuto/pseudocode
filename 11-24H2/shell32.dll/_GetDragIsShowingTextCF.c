/*
 * XREFs of ?_GetDragIsShowingTextCF@@YAGXZ
 * Callers:
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 *     ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z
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
