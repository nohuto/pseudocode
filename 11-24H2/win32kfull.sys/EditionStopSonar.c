/*
 * XREFs of EditionStopSonar
 * Callers:
 *     <none>
 * Callees:
 *     StopSonar
 */

__int64 __fastcall EditionStopSonar(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx

  result = W32GetUserSessionState(a1);
  if ( (*(_DWORD *)(result + 54356) & 0x4000) != 0 )
  {
    result = W32GetUserSessionState(v2);
    if ( (*(_DWORD *)(result + 44224) & 0x80u) != 0 )
    {
      EnterCrit(1LL, 0LL);
      if ( (*(_DWORD *)(W32GetUserSessionState(v3) + 54356) & 0x4000) != 0 )
      {
        v5 = *(unsigned int *)(W32GetUserSessionState(v5) + 44224);
        if ( (v5 & 0x80u) != 0LL )
        {
          StopSonar();
          if ( (*(_DWORD *)(W32GetUserSessionState(v6) + 54356) & 0x4000) != 0 )
          {
            if ( *(_BYTE *)(W32GetUserSessionState(v5) + 15351) )
            {
              *(_BYTE *)(W32GetUserSessionState(v5) + 15351) = 0;
            }
          }
        }
      }
      return UserSessionSwitchLeaveCrit(v5, v4);
    }
  }
  return result;
}
