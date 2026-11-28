/*
 * XREFs of wil::details::lambda_call__lambda_27766cd1481a252fbae015dcba2ed945___::reset @ 0x1802158C8
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x180085950 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     wil::details::lambda_call__lambda_27766cd1481a252fbae015dcba2ed945___::_lambda_call__lambda_27766cd1481a252fbae015dcba2ed945___ @ 0x1802D7E24 (wil--details--lambda_call__lambda_27766cd1481a252fbae015dcba2ed945___--_lambda_call__lambda_2776.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z @ 0x1802311BC (-reset@-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@w.c)
 */

_BYTE *__fastcall wil::details::lambda_call__lambda_27766cd1481a252fbae015dcba2ed945___::reset(__int64 a1)
{
  _BYTE *result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    result = *(_BYTE **)a1;
    if ( **(_BYTE **)a1 )
    {
      wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::reset(*(_QWORD *)(a1 + 8));
      return (_BYTE *)SetPreferredAppMode(**(unsigned int **)(a1 + 16));
    }
  }
  return result;
}
