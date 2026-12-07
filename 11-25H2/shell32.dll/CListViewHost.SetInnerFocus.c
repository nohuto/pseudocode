/*
 * XREFs of ?SetInnerFocus@CListViewHost@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsWindowVisibleAndNonZeroSize@@YAHPEAUHWND__@@@Z
 */

__int64 __fastcall CListViewHost::SetInnerFocus(HWND *this, int a2)
{
  HWND v2; // rbx

  if ( !a2 )
  {
    v2 = (HWND)SendMessageW(this[100], 0x101Fu, 0LL, 0LL);
    if ( (unsigned int)_IsWindowVisibleAndNonZeroSize(v2) )
    {
      SetFocus(v2);
    }
  }
  return 0LL;
}
