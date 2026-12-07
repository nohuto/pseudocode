/*
 * XREFs of ?IsLaptop@@YAHXZ
 * Callers:
 *     ?IsMobilityCenterEnabledWithOverride@@YAHH@Z
 *     ?TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 IsLaptop(void)
{
  unsigned int v0; // ebx
  POWER_PLATFORM_ROLE v1; // eax
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+20h] [rbp-68h] BYREF

  v0 = 0;
  v1 = PowerDeterminePlatformRole();
  if ( v1 == PlatformRoleMobile )
  {
    return 1;
  }
  if ( v1 == PlatformRoleDesktop )
  {
    memset_0(&spc, 0, sizeof(spc));
    if ( GetPwrCapabilities(&spc) )
    {
      if ( spc.SystemBatteriesPresent && !spc.BatteriesAreShortTerm )
      {
        return 1;
      }
    }
  }
  return v0;
}
