/*
 * XREFs of ?CalcCursorSynchronization@CursorApiRouter@@AEBA?AW4CursorSynchronization@@XZ
 * Callers:
 *     ?UpdateRoutingState@CursorApiRouter@@AEAAXPEAURoutingStateChange@1@@Z
 *     ?UpdateRoutingStateLegacy@CursorApiRouter@@AEAA?AW4RoutingStateActionNeeded@1@XZ
 * Callees:
 *     IsRemoteConnection
 */

__int64 CursorApiRouter::CalcCursorSynchronization()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( IsRemoteConnection() )
  {
    return *(_DWORD *)(W32GetUserSessionState(v1, v0) + 37484) != 0 ? 2 : 0;
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v1, v0) + 37484) || *(int *)(W32GetUserSessionState(v3, v2) + 37488) > 0 )
  {
    return (unsigned int)(*(_DWORD *)(W32GetUserSessionState(v3, v2) + 37476) != 0) + 1;
  }
  return 0LL;
}
