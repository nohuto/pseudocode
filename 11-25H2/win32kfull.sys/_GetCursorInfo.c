/*
 * XREFs of ?_GetCursorInfo@@YAXPEAUtagCURSORINFO@@@Z
 * Callers:
 *     NtUserGetCursorInfo
 * Callees:
 *     ?IsCursorImageSuppressed@@YA_NXZ
 */

void __fastcall _GetCursorInfo(struct tagCURSORINFO *a1, __int64 a2)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdx
  _BOOL8 v7; // rcx
  HCURSOR v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx

  *(_OWORD *)&a1->cbSize = 0LL;
  a1->ptScreenPos = 0LL;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(a1, a2);
  a1->ptScreenPos = (POINT)LogicalCursorPosFromDpiAwarenessContext(CurrentThreadDpiAwarenessContext);
  v8 = 0LL;
  if ( IsCursorImageSuppressed(v5, v4) )
  {
    a1->flags = 2;
  }
  else
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 37520) != 0LL;
    a1->flags = v7;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v7, v6) + 37512) )
  {
    v8 = **(HCURSOR **)(W32GetUserSessionState(v10, v9) + 37512);
  }
  a1->hCursor = v8;
}
