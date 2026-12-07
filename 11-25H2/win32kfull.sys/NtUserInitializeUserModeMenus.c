/*
 * XREFs of NtUserInitializeUserModeMenus
 * Callers:
 *     <none>
 * Callees:
 *     Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline
 */

__int64 NtUserInitializeUserModeMenus()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 UserSessionState; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9

  EnterCrit(0LL, 0LL);
  UserSessionState = W32GetUserSessionState(v1, v0);
  v5 = 0LL;
  if ( (unsigned int)Feature_UserModeMenus__private_IsEnabledDeviceUsageNoInline() )
  {
    v6 = *(_QWORD *)(W32GetUserGdiSessionState(v4, v3) + 40);
    if ( PsGetCurrentProcess(v8, v7, v9, v10) == v6 )
    {
      *(_DWORD *)(UserSessionState + 20312) = 1;
    }
    v5 = *(int *)(UserSessionState + 20312);
  }
  UserSessionSwitchLeaveCrit(v4, v3);
  return v5;
}
