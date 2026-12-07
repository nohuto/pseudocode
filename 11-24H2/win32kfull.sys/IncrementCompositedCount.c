/*
 * XREFs of IncrementCompositedCount
 * Callers:
 *     IncCompositedVisWindows
 *     SetRedirectedWindow
 * Callees:
 *     InternalSetTimer
 */

__int64 __fastcall IncrementCompositedCount(__int64 a1)
{
  unsigned int v1; // edi
  int v2; // ebx
  __int64 v3; // rcx
  __int64 UserSessionState; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rbx

  v1 = 0;
  if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 0x10) != 0 )
  {
    v2 = *(_DWORD *)(W32GetUserSessionState(a1) + 44472);
    UserSessionState = W32GetUserSessionState(v3);
    ++*(_DWORD *)(UserSessionState + 44472);
    if ( !v2 )
    {
      v6 = W32GetUserSessionState(v5);
      v7 = *(_QWORD *)(v6 + 56040);
      if ( v7 )
      {
        if ( (*(_BYTE *)(_HMPheFromObject(*(_QWORD *)(v6 + 56040)) + 25) & 1) == 0 )
        {
          InternalSetTimer(v7, 65525LL, 0x64u, (__int64)xxxSystemTimerProc, 0, 66);
        }
      }
    }
    return 1;
  }
  return v1;
}
