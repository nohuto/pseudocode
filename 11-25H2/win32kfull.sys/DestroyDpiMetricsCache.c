/*
 * XREFs of DestroyDpiMetricsCache
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearDpiServerInfo@@YAXPEAUtagDPISERVERINFO@@@Z
 *     ClearDpiMetrics
 */

void __fastcall DestroyDpiMetricsCache(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v3; // ebx
  __int64 v4; // rdi
  struct HLFONT__ **v5; // r14
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rbp
  __int64 UserSessionState; // rax
  __int64 v10; // rbx

  v2 = 5096LL;
  v3 = 0;
  v4 = 0LL;
  do
  {
    v5 = (struct HLFONT__ **)(v2 + *(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056));
    v8 = *(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056);
    if ( (v3 <= 1 || *(_DWORD *)v5) && (ClearDpiServerInfo(v5), v3 <= 1) || *(_DWORD *)(v8 + v4 + 7656) )
    {
      ClearDpiMetrics((struct HLFONT__ **)(v4 + v8 + 7656));
    }
    ++v3;
    v2 += 104LL;
    v4 += 80LL;
  }
  while ( v3 < 0x12 );
  UserSessionState = W32GetUserSessionState(a1, a2);
  v10 = UserSessionState;
  if ( *(_WORD *)(UserSessionState + 53704) )
  {
    ClearDpiMetrics((struct HLFONT__ **)(UserSessionState + 53624));
    *(_WORD *)(v10 + 53704) = 0;
  }
  if ( *(_WORD *)(v10 + 53816) )
  {
    ClearDpiServerInfo((struct HLFONT__ **)(v10 + 53712));
    *(_WORD *)(v10 + 53816) = 0;
  }
}
