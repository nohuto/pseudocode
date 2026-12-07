/*
 * XREFs of ?_GetCursorInfo@@YAXPEAUtagCURSORINFO@@@Z
 * Callers:
 *     NtUserGetCursorInfo
 * Callees:
 *     ?IsCursorImageSuppressed@@YA_NXZ
 */

void __fastcall _GetCursorInfo(struct tagCURSORINFO *a1)
{
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __int64 v3; // rcx
  _BOOL8 v4; // rcx
  HCURSOR v5; // rbx
  __int64 v6; // rcx

  *(_OWORD *)&a1->cbSize = 0LL;
  a1->ptScreenPos = 0LL;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  a1->ptScreenPos = (POINT)LogicalCursorPosFromDpiAwarenessContext(CurrentThreadDpiAwarenessContext);
  v5 = 0LL;
  if ( IsCursorImageSuppressed(v3) )
  {
    a1->flags = 2;
  }
  else
  {
    v4 = *(_QWORD *)(W32GetUserSessionState(v4) + 37520) != 0LL;
    a1->flags = v4;
  }
  if ( *(_QWORD *)(W32GetUserSessionState(v4) + 37512) )
  {
    v5 = **(HCURSOR **)(W32GetUserSessionState(v6) + 37512);
  }
  a1->hCursor = v5;
}
