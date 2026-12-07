/*
 * XREFs of GetDesktopView
 * Callers:
 *     ?FreeView@@YAXPEAU_EPROCESS@@PEAUtagDESKTOP@@@Z
 *     ?IsHotKey@@YAPEAUtagHOTKEY@@II@Z
 *     MapDesktop
 *     NtUserDwmValidateWindow
 *     NtUserPostThreadMessage
 *     UserCommitDesktopMemory
 *     zzzSetDesktop
 * Callees:
 *     <none>
 */

_QWORD *__fastcall GetDesktopView(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  W32GetUserGdiSessionState(a1, a2);
  for ( result = *(_QWORD **)(a1 + 704); result && result[1] != a2; result = (_QWORD *)*result )
  {
    ;
  }
  return result;
}
