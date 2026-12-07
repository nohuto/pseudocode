/*
 * XREFs of ?SetIsSynchronized@CCursorVisual@@QEAAJ_N@Z
 * Callers:
 *     ?ChangeCursorSynchronization@CWindowList@@QEAAJW4CursorSynchronization@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIsSynchronized@CCursorVisualProxy@@QEAAJ_N@Z
 */

__int64 __fastcall CCursorVisual::SetIsSynchronized(CCursorVisualProxy **this, char a2)
{
  int IsSynchronized; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsSynchronized = CCursorVisualProxy::SetIsSynchronized(this[2], a2);
  v3 = IsSynchronized;
  if ( IsSynchronized >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    65LL,
    (__int64)"clientcore\\windows\\dwm\\udwm\\cursorvisual.cpp",
    (const char *)(unsigned int)IsSynchronized);
  return v3;
}
