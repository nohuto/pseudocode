/*
 * XREFs of ?xxxEnsureDpiCursorsForSysCur@@YAXI@Z
 * Callers:
 *     ?xxxEnsureAllDpiCursors@@YAXXZ
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 * Callees:
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 */

void __fastcall xxxEnsureDpiCursorsForSysCur(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  struct _UNICODE_STRING *v3; // rdi
  unsigned int v4; // ebx
  struct tagCURSOR *v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx

  v2 = 552LL * (unsigned int)a1;
  v3 = 0LL;
  v4 = 33024;
  v5 = *(struct tagCURSOR **)(W32GetUserSessionState(a1, a2) + v2 + 23064);
  if ( *(_QWORD *)(W32GetUserSessionState(v7, v6) + v2 + 23080) )
  {
    v3 = (struct _UNICODE_STRING *)(W32GetUserSessionState(v9, v8) + v2 + 23072);
    if ( ((unsigned __int64)v3->Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v4 = 33040;
    }
  }
  xxxEnsureDpiCursors(v5, v3, v4);
}
