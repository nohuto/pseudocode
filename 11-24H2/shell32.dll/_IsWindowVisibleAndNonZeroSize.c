/*
 * XREFs of ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z
 * Callers:
 *     ?_HandleTab@CListViewHost@@AEAAJPEAUHWND__@@@Z
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z
 *     ?SetInnerFocus@CListViewHost@@UEAAJH@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall _IsWindowVisibleAndNonZeroSize(HWND hWnd)
{
  unsigned int v1; // ebx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( hWnd )
  {
    if ( IsWindowVisible(hWnd) )
    {
      Rect = 0LL;
      GetWindowRect(hWnd, &Rect);
      if ( Rect.bottom - Rect.top > 0 )
      {
        return Rect.right - Rect.left > 0;
      }
    }
  }
  return v1;
}
