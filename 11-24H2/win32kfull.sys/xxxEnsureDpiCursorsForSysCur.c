/*
 * XREFs of ?xxxEnsureDpiCursorsForSysCur@@YAXI@Z
 * Callers:
 *     ?xxxEnsureAllDpiCursors@@YAXXZ
 *     ?zzzInternalSetSystemCursor@@YAXPEAUtagCURSOR@@IPEAU_UNICODE_STRING@@W4InputTracing_SetSystemCursorReason@@@Z
 * Callees:
 *     ?xxxEnsureDpiCursors@@YAXPEAUtagCURSOR@@PEAU_UNICODE_STRING@@I@Z
 */

void __fastcall xxxEnsureDpiCursorsForSysCur(__int64 a1)
{
  __int64 v1; // rsi
  struct _UNICODE_STRING *v2; // rdi
  unsigned int v3; // ebx
  struct tagCURSOR *v4; // rbp
  __int64 v5; // rcx
  __int64 v6; // rcx

  v1 = 552LL * (unsigned int)a1;
  v2 = 0LL;
  v3 = 33024;
  v4 = *(struct tagCURSOR **)(W32GetUserSessionState(a1) + v1 + 23064);
  if ( *(_QWORD *)(W32GetUserSessionState(v5) + v1 + 23080) )
  {
    v2 = (struct _UNICODE_STRING *)(W32GetUserSessionState(v6) + v1 + 23072);
    if ( ((unsigned __int64)v2->Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v3 = 33040;
    }
  }
  xxxEnsureDpiCursors(v4, v2, v3);
}
