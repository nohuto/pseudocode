/*
 * XREFs of ?OnKeyEvent@CPTPProcessor@@SAXE_N@Z
 * Callers:
 *     xxxProcessKeyEvent
 * Callees:
 *     ?IsOurKey@CPTPProcessor@@CA_NE_N@Z
 *     ?OnKeyPress@CPTPProcessor@@CAX_N@Z
 */

void __fastcall CPTPProcessor::OnKeyEvent(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // si
  char v4; // bp
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 UserSessionState; // rax

  v3 = a2;
  v4 = a1;
  v5 = W32GetUserSessionState(a1, a2, a3) + 3296;
  _InterlockedExchange64((volatile __int64 *)(v5 + 16), KeQueryPerformanceCounter(0LL).QuadPart);
  if ( (*(_BYTE *)(W32GetUserSessionState(v7, v6, v8) + 15360) & 4) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v10, v9, v11) + 15360) & 0x10) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v10, v9, v11) + 15378) & 0x40) != 0
    || (*(_BYTE *)(W32GetUserSessionState(v10, v9, v11) + 15379) & 1) != 0 )
  {
    if ( !*(_DWORD *)(v5 + 28) )
    {
      _InterlockedExchange64((volatile __int64 *)v5, 0LL);
      _InterlockedExchange64((volatile __int64 *)(v5 + 8), 0LL);
      UserSessionState = W32GetUserSessionState(v10, v9, v11);
      _InterlockedExchange64((volatile __int64 *)(UserSessionState + 17784), 0LL);
      _InterlockedExchange64((volatile __int64 *)(UserSessionState + 17792), 0LL);
    }
    v12 = 1;
  }
  else
  {
    LOBYTE(v9) = v3;
    LOBYTE(v10) = v4;
    v12 = 0;
    if ( CPTPProcessor::IsOurKey(v10, v9, v11) )
    {
      CPTPProcessor::OnKeyPress(v3, v13, v14, v15);
    }
  }
  *(_DWORD *)(v5 + 28) = v12;
}
