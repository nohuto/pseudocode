/*
 * XREFs of ?OnKeyEvent@CPTPProcessor@@SAXE_N@Z
 * Callers:
 *     xxxProcessKeyEvent
 * Callees:
 *     ?IsOurKey@CPTPProcessor@@CA_NE_N@Z
 *     ?OnKeyPress@CPTPProcessor@@CAX_N@Z
 */

void __fastcall CPTPProcessor::OnKeyEvent(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // si
  char v3; // bp
  __int64 v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 UserSessionState; // rax

  v2 = a2;
  v3 = a1;
  v4 = W32GetUserSessionState(a1, a2) + 3296;
  _InterlockedExchange64((volatile __int64 *)(v4 + 16), KeQueryPerformanceCounter(0LL).QuadPart);
  if ( (*(_BYTE *)(W32GetUserSessionState(v6, v5) + 15360) & 4) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v8, v7) + 15360) & 0x10) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v8, v7) + 15378) & 0x40) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v8, v7) + 15379) & 1) != 0 )
  {
    if ( !*(_DWORD *)(v4 + 28) )
    {
      _InterlockedExchange64((volatile __int64 *)v4, 0LL);
      _InterlockedExchange64((volatile __int64 *)(v4 + 8), 0LL);
      UserSessionState = W32GetUserSessionState(v8, v7);
      _InterlockedExchange64((volatile __int64 *)(UserSessionState + 17784), 0LL);
      _InterlockedExchange64((volatile __int64 *)(UserSessionState + 17792), 0LL);
    }
    v9 = 1;
  }
  else
  {
    LOBYTE(v7) = v2;
    LOBYTE(v8) = v3;
    v9 = 0;
    if ( CPTPProcessor::IsOurKey(v8, v7) )
    {
      CPTPProcessor::OnKeyPress(v2, v10, v11, v12);
    }
  }
  *(_DWORD *)(v4 + 28) = v9;
}
