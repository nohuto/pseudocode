/*
 * XREFs of ?IsStartScreenFilterEnabled@@YA_NXZ
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z
 * Callees:
 *     ??R_lambda_c3ba1681564c383c0b68f6e84a06906b_@@QEBA@AEA_N@Z
 *     ?IsCredentialReset@@YA_NXZ
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ
 *     ?IsUserOOBE@@YA_NXZ
 *     IsUserAssignedAccessSingleApp
 *     IsUserAssignedAccessSingleAppClassicApp
 */

bool IsStartScreenFilterEnabled(void)
{
  bool result; // al
  __int64 v1; // rcx
  __int64 v2; // rcx
  bool v3; // [rsp+30h] [rbp+8h] BYREF

  result = 1;
  if ( !IsUserOOBE()
    && !IsCredentialReset()
    && !IsUserAssignedAccessSingleApp((void *)0xFFFFFFFFFFFFFFFCLL)
    && !IsUserAssignedAccessSingleAppClassicApp((void *)0xFFFFFFFFFFFFFFFCLL) )
  {
    if ( !IsShellLauncherEnabledForCurrentUser(v1) )
    {
      return 0;
    }
    v3 = 0;
    if ( (int)_lambda_c3ba1681564c383c0b68f6e84a06906b_::operator()(v2, &v3) < 0 || !v3 )
    {
      return 0;
    }
  }
  return result;
}
