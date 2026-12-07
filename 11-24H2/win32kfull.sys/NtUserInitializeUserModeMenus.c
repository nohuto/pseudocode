/*
 * XREFs of NtUserInitializeUserModeMenus
 * Callers:
 *     <none>
 * Callees:
 *     Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 */

__int64 NtUserInitializeUserModeMenus()
{
  __int64 v0; // rcx
  __int64 UserSessionState; // rdi
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9

  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v0);
  v4 = 0LL;
  if ( (unsigned int)Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline() )
  {
    v5 = *(_QWORD *)(W32GetUserGdiSessionState(v3, v2) + 40);
    if ( PsGetCurrentProcess(v7, v6, v8, v9) == v5 )
    {
      *(_DWORD *)(UserSessionState + 20312) = 1;
    }
    v4 = *(int *)(UserSessionState + 20312);
  }
  UserSessionSwitchLeaveCrit(v3, v2);
  return v4;
}
