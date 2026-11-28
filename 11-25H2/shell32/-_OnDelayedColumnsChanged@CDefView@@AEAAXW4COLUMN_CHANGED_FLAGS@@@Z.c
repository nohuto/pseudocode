/*
 * XREFs of ?_OnDelayedColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x180082B50
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800FA9E8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x180196B24 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180082CF4 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CDefView::_OnDelayedColumnsChanged(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( (a2 & 7) != 0 )
  {
    KillTimer(*(HWND *)(a1 + 720), 6uLL);
    *(_DWORD *)(a1 + 956) = 1;
    result = CDefView::_FireEvent((CDefView *)a1, 212, 0LL);
  }
  *(_DWORD *)(a1 + 1400) = 0;
  return result;
}
