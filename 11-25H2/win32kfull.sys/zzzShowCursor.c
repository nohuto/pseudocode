/*
 * XREFs of ?zzzShowCursor@@YAH_N@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     NtUserShowCursor
 *     xxxDragObject
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?zzzEndDeferWinEventNotify@@YAXXZ
 *     zzzUpdateCursorImage
 */

__int64 __fastcall zzzShowCursor(char a1)
{
  struct tagTHREADINFO *v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rcx
  bool v10; // zf
  unsigned int v11; // ebx

  v2 = PtiCurrent();
  v3 = *((_QWORD *)v2 + 59);
  UserSessionState = W32GetUserSessionState(v5, v4);
  ++*(_DWORD *)(UserSessionState + 58088);
  v8 = *((_DWORD *)v2 + 200);
  v9 = *((_QWORD *)v2 + 59);
  if ( a1 )
  {
    *((_DWORD *)v2 + 200) = v8 + 1;
    ++*(_DWORD *)(v9 + 496);
    if ( v3 != *(_QWORD *)(W32GetUserSessionState(v9, v7) + 20360) )
    {
      goto LABEL_6;
    }
    v10 = *(_DWORD *)(v3 + 496) == 0;
  }
  else
  {
    *((_DWORD *)v2 + 200) = v8 - 1;
    --*(_DWORD *)(v9 + 496);
    if ( v3 != *(_QWORD *)(W32GetUserSessionState(v9, v7) + 20360) )
    {
      goto LABEL_6;
    }
    v10 = *(_DWORD *)(v3 + 496) == -1;
  }
  if ( v10 )
  {
    zzzUpdateCursorImage();
  }
LABEL_6:
  v11 = *(_DWORD *)(v3 + 496);
  zzzEndDeferWinEventNotify();
  return v11;
}
