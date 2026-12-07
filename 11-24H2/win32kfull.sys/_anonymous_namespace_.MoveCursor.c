/*
 * XREFs of _anonymous_namespace_::MoveCursor
 * Callers:
 *     _anonymous_namespace_::RenderCursor
 * Callees:
 *     ?MovePointerAsync@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 */

void __fastcall anonymous_namespace_::MoveCursor(struct tagPOINT *a1)
{
  __int64 UserSessionState; // rax
  LONG y; // ebx
  LONG x; // edi
  CursorApiRouter *v5; // rsi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax

  UserSessionState = W32GetUserSessionState(a1);
  y = a1->y;
  x = a1->x;
  v5 = *(CursorApiRouter **)(UserSessionState + 37496);
  v7 = W32GetUserSessionState(v6);
  CursorApiRouter::MovePointerAsync(v5, *(_QWORD *)(*(_QWORD *)(v7 + 44480) + 48LL), x, y, 8u);
  v9 = W32GetUserSessionState(v8);
  CCursorSizes::zzzUpdateGlobalCursorSize(*(CCursorSizes **)(v9 + 37536), a1, 0);
}
