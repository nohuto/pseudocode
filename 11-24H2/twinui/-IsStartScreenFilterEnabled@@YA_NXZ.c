/*
 * XREFs of ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180018C64
 * Callers:
 *     ?RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z @ 0x180018B10 (-RefreshSettings@CEdgeUiInput@@UEAAXPEAUIImmersiveSettingsCache@@@Z.c)
 * Callees:
 *     ?IsCredentialReset@@YA_NXZ @ 0x18001743C (-IsCredentialReset@@YA_NXZ.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x180018CD4 (-IsUserOOBE@@YA_NXZ.c)
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ @ 0x180018D7C (-IsShellLauncherEnabledForCurrentUser@@YA_NXZ.c)
 *     IsUserAssignedAccessSingleApp @ 0x180018DB0 (IsUserAssignedAccessSingleApp.c)
 *     IsUserAssignedAccessSingleAppClassicApp @ 0x180018E38 (IsUserAssignedAccessSingleAppClassicApp.c)
 *     ??R_lambda_c3ba1681564c383c0b68f6e84a06906b_@@QEBA@AEA_N@Z @ 0x1801D6DA0 (--R_lambda_c3ba1681564c383c0b68f6e84a06906b_@@QEBA@AEA_N@Z.c)
 */

bool IsStartScreenFilterEnabled(void)
{
  bool result; // al
  __int64 v1; // rcx
  char v2; // [rsp+30h] [rbp+8h] BYREF

  result = 1;
  if ( !IsUserOOBE()
    && !IsCredentialReset()
    && !(unsigned int)IsUserAssignedAccessSingleApp(-4LL)
    && !(unsigned int)IsUserAssignedAccessSingleAppClassicApp(-4LL) )
  {
    if ( !IsShellLauncherEnabledForCurrentUser() )
      return 0;
    v2 = 0;
    if ( (int)_lambda_c3ba1681564c383c0b68f6e84a06906b_::operator()(v1, &v2) < 0 || !v2 )
      return 0;
  }
  return result;
}
