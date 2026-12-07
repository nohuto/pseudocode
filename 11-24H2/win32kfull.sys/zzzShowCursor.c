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

__int64 __fastcall zzzShowCursor(__int64 a1, __int64 a2)
{
  char v2; // bl
  struct tagTHREADINFO *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  bool v10; // zf
  unsigned int v11; // ebx

  v2 = a1;
  v3 = PtiCurrent(a1, a2);
  v4 = *((_QWORD *)v3 + 59);
  UserSessionState = W32GetUserSessionState(v5);
  ++*(_DWORD *)(UserSessionState + 58088);
  v7 = *((_DWORD *)v3 + 200);
  v8 = *((_QWORD *)v3 + 59);
  if ( v2 )
  {
    *((_DWORD *)v3 + 200) = v7 + 1;
    ++*(_DWORD *)(v8 + 496);
    if ( v4 != *(_QWORD *)(W32GetUserSessionState(v8) + 20360) )
    {
      goto LABEL_6;
    }
    v10 = *(_DWORD *)(v4 + 496) == 0;
  }
  else
  {
    *((_DWORD *)v3 + 200) = v7 - 1;
    --*(_DWORD *)(v8 + 496);
    if ( v4 != *(_QWORD *)(W32GetUserSessionState(v8) + 20360) )
    {
      goto LABEL_6;
    }
    v10 = *(_DWORD *)(v4 + 496) == -1;
  }
  if ( v10 )
  {
    zzzUpdateCursorImage(v9);
  }
LABEL_6:
  v11 = *(_DWORD *)(v4 + 496);
  zzzEndDeferWinEventNotify();
  return v11;
}
