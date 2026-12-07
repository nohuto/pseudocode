/*
 * XREFs of _anonymous_namespace_::MoveCursor
 * Callers:
 *     _anonymous_namespace_::RenderCursor
 * Callees:
 *     ?MovePointerAsync@CursorApiRouter@@QEAAXPEAUHDEV__@@HHK@Z
 *     ?zzzUpdateGlobalCursorSize@CCursorSizes@@QEAAXPEBUtagPOINT@@_N@Z
 */

void __fastcall anonymous_namespace_::MoveCursor(struct tagPOINT *a1, __int64 a2)
{
  __int64 UserSessionState; // rax
  LONG y; // ebx
  LONG x; // edi
  CursorApiRouter *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax

  UserSessionState = W32GetUserSessionState(a1, a2);
  y = a1->y;
  x = a1->x;
  v6 = *(CursorApiRouter **)(UserSessionState + 37496);
  v9 = W32GetUserSessionState(v8, v7);
  CursorApiRouter::MovePointerAsync(v6, *(_QWORD *)(*(_QWORD *)(v9 + 44480) + 48LL), x, y, 8u);
  v12 = W32GetUserSessionState(v11, v10);
  CCursorSizes::zzzUpdateGlobalCursorSize(*(CCursorSizes **)(v12 + 37536), a1, 0);
}
