/*
 * XREFs of NtUserIsUtilitySession
 * Callers:
 *     <none>
 * Callees:
 *     Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline
 */

__int64 NtUserIsUtilitySession()
{
  __int64 v0; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx

  v0 = 0LL;
  if ( (unsigned int)Feature_UtilitySession__private_IsEnabledDeviceUsageNoInline() )
  {
    EnterCrit(0LL, 0LL);
    v3 = *(_QWORD *)(W32GetUserGdiSessionState(v2, v1) + 40);
    if ( PsGetCurrentProcess(v5, v4, v6, v7) != v3 )
    {
      UserSessionSwitchLeaveCrit(v9, v8);
      return 0LL;
    }
    v11 = *(_DWORD *)(W32GetUserSessionState(v9, v8) + 56192);
    UserSessionSwitchLeaveCrit(v13, v12);
    LOBYTE(v0) = v11 != 0;
  }
  return v0;
}
