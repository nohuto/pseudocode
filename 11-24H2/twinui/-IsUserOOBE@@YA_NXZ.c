/*
 * XREFs of ?IsUserOOBE@@YA_NXZ @ 0x180018CD4
 * Callers:
 *     ?IsUserOOBEOrCredentialReset@@YA_NXZ @ 0x180018C34 (-IsUserOOBEOrCredentialReset@@YA_NXZ.c)
 *     ?IsStartScreenFilterEnabled@@YA_NXZ @ 0x180018C64 (-IsStartScreenFilterEnabled@@YA_NXZ.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x1802128CC (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 *     ?s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ @ 0x18027C974 (-s_LaunchCommandPrompt@OOBEExperienceManager@@CAJXZ.c)
 *     LambdaHelpers::CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b___::Invoke @ 0x18039BE10 (LambdaHelpers--CLambda__lambda_f5f1b0bddc1351bc23840afa8aa5e32b___--Invoke.c)
 *     ?v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z @ 0x18039D870 (-v_OnActivation@UserOobeHostAppManager@@MEAAXJ@Z.c)
 *     ?v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z @ 0x18039DA40 (-v_OnLaunch@UserOobeHostAppManager@@MEAAXJ@Z.c)
 *     _anonymous_namespace_::IsWizardUser @ 0x1803A2820 (_anonymous_namespace_--IsWizardUser.c)
 * Callees:
 *     <none>
 */

char IsUserOOBE(void)
{
  char v0; // bl
  bool v2; // zf
  unsigned int v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF
  DWORD v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = 4;
  v0 = 0;
  v4 = 0;
  if ( !RegGetValueW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE",
          L"LaunchUserOOBE",
          0x10000012u,
          &v4,
          &v3,
          &v5) )
  {
    if ( v4 == 4 )
    {
      v2 = v3 == 1;
      if ( v3 > 1 )
        return v0;
    }
    else
    {
      if ( v5 != 4 || (unsigned __int16)(v3 - 48) > 1u )
        return v0;
      return (_WORD)v3 == 49;
    }
    return v2;
  }
  return v0;
}
