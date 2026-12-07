/*
 * XREFs of RIMApiSetIsRemoteConnection
 * Callers:
 *     ?OnDirectStartStopReadNotification@CHidInput@@EEAAJXZ
 *     RIMDirectStartStopDeviceRead
 *     RIMDiscoverDevicesOfInputType
 *     RIMOnAsyncWorkItemNotification
 *     RIMOpenDev
 * Callees:
 *     <none>
 */

__int64 __fastcall RIMApiSetIsRemoteConnection(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v9; // ebx

  if ( *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 24) == 1 )
  {
    v9 = 0;
    if ( *(_DWORD *)(W32GetUserSessionState(v4, v3, v5) + 308)
      || *(_DWORD *)(W32GetUserSessionState(v7, v6, v8) + 348) == 1 )
    {
      return 1;
    }
  }
  else
  {
    return 0;
  }
  return v9;
}
