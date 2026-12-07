/*
 * XREFs of RemoteConnectState
 * Callers:
 *     NtUserRemoteConnectState
 * Callees:
 *     ?IsUtilitySession@@YAHXZ
 */

__int64 __fastcall RemoteConnectState(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx

  v4 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2) + 56180) )
  {
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v3, v2) + 32) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v6, v5) + 37596) )
      {
        return 2;
      }
      else
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v8, v7) + 56332) )
        {
          return 3;
        }
        v4 = 4;
        if ( (unsigned int)IsUtilitySession() )
        {
          return 3;
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return v4;
}
