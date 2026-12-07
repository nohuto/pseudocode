/*
 * XREFs of RemoteConnectState
 * Callers:
 *     NtUserRemoteConnectState
 * Callees:
 *     ?IsUtilitySession@@YAHXZ
 */

__int64 __fastcall RemoteConnectState(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v3 = 0;
  if ( *(_DWORD *)(W32GetUserSessionState(a1) + 56180) )
  {
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v2, v1) + 32) )
    {
      if ( *(_DWORD *)(W32GetUserSessionState(v4) + 37596) )
      {
        return 2;
      }
      else
      {
        if ( *(_DWORD *)(W32GetUserSessionState(v5) + 56332) )
        {
          return 3;
        }
        v3 = 4;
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
  return v3;
}
