/*
 * XREFs of NtUserRemoteStopScreenUpdates
 * Callers:
 *     <none>
 * Callees:
 *     xxxRemoteStopScreenUpdates
 */

__int64 NtUserRemoteStopScreenUpdates()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // ebx

  EnterCrit(0LL, 0LL);
  v2 = *(_QWORD *)(W32GetUserGdiSessionState(v1, v0) + 40);
  if ( PsGetCurrentProcess(v4, v3, v5, v6) == v2 )
  {
    if ( *(_DWORD *)(W32GetUserGdiSessionState(v8, v7) + 36) )
    {
      v9 = -1073741823;
    }
    else
    {
      v9 = xxxRemoteStopScreenUpdates(v8, v7);
    }
  }
  else
  {
    v9 = -1073741790;
  }
  UserSessionSwitchLeaveCrit(v8, v7);
  return v9;
}
