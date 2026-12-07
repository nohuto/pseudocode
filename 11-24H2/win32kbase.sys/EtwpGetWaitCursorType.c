/*
 * XREFs of ?EtwpGetWaitCursorType@@YAKQEAUtagCURSOR@@@Z
 * Callers:
 *     EtwTraceWaitCursor
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpGetWaitCursorType(struct tagCURSOR *const a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 UserSessionState; // rax
  unsigned int v11; // ecx

  if ( a1 == *(struct tagCURSOR *const *)(W32GetUserSessionState(a1, a2, a3) + 24168) )
  {
    return 102LL;
  }
  if ( a1 == *(struct tagCURSOR *const *)(W32GetUserSessionState(v5, v4, v6) + 29136) )
  {
    return 111LL;
  }
  UserSessionState = W32GetUserSessionState(v8, v7, v9);
  v11 = 0;
  if ( a1 == *(struct tagCURSOR *const *)(UserSessionState + 31896) )
  {
    return 116;
  }
  return v11;
}
