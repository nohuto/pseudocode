/*
 * XREFs of DestroyDpiMetricsCache
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearDpiServerInfo@@YAXPEAUtagDPISERVERINFO@@@Z
 *     ClearDpiMetrics
 */

void __fastcall DestroyDpiMetricsCache(__int64 a1)
{
  __int64 v1; // rsi
  unsigned int v2; // ebx
  __int64 v3; // rdi
  struct HLFONT__ **v4; // r14
  __int64 v5; // rcx
  __int64 v6; // rbp
  __int64 UserSessionState; // rax
  __int64 v8; // rbx

  v1 = 5096LL;
  v2 = 0;
  v3 = 0LL;
  do
  {
    v4 = (struct HLFONT__ **)(v1 + *(_QWORD *)(W32GetUserSessionState(a1) + 21056));
    v6 = *(_QWORD *)(W32GetUserSessionState(v5) + 21056);
    if ( (v2 <= 1 || *(_DWORD *)v4) && (ClearDpiServerInfo(v4), v2 <= 1) || *(_DWORD *)(v6 + v3 + 7656) )
    {
      ClearDpiMetrics((struct HLFONT__ **)(v3 + v6 + 7656));
    }
    ++v2;
    v1 += 104LL;
    v3 += 80LL;
  }
  while ( v2 < 0x12 );
  UserSessionState = W32GetUserSessionState(a1);
  v8 = UserSessionState;
  if ( *(_WORD *)(UserSessionState + 53704) )
  {
    ClearDpiMetrics((struct HLFONT__ **)(UserSessionState + 53624));
    *(_WORD *)(v8 + 53704) = 0;
  }
  if ( *(_WORD *)(v8 + 53816) )
  {
    ClearDpiServerInfo((struct HLFONT__ **)(v8 + 53712));
    *(_WORD *)(v8 + 53816) = 0;
  }
}
