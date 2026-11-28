/*
 * XREFs of wil::details::lambda_call__lambda_7189a26a07dfd23c05b30c9b3c3d5ab8___::reset @ 0x1802FC574
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z @ 0x1801E5674 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@W4Mode@FileExplorerContextMenu@@@Z.c)
 *     wil::details::lambda_call__lambda_7189a26a07dfd23c05b30c9b3c3d5ab8___::_lambda_call__lambda_7189a26a07dfd23c05b30c9b3c3d5ab8___ @ 0x1802DAA00 (wil--details--lambda_call__lambda_7189a26a07dfd23c05b30c9b3c3d5ab8___--_lambda_call__lambda_7189.c)
 * Callees:
 *     ?reset@?$unique_ptr@VSetDarkModeForWindows@@U?$default_delete@VSetDarkModeForWindows@@@wistd@@@wistd@@QEAAXPEAVSetDarkModeForWindows@@@Z @ 0x18022DD5C (-reset@-$unique_ptr@VSetDarkModeForWindows@@U-$default_delete@VSetDarkModeForWindows@@@wistd@@@w.c)
 */

_BYTE *__fastcall wil::details::lambda_call__lambda_7189a26a07dfd23c05b30c9b3c3d5ab8___::reset(__int64 a1)
{
  _BYTE *result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    result = *(_BYTE **)a1;
    if ( **(_BYTE **)a1 )
    {
      wistd::unique_ptr<SetDarkModeForWindows,wistd::default_delete<SetDarkModeForWindows>>::reset(*(void ***)(a1 + 8));
      return (_BYTE *)SetPreferredAppMode(**(unsigned int **)(a1 + 16));
    }
  }
  return result;
}
