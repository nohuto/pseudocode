/*
 * XREFs of ?IsLaptop@@YAHXZ @ 0x1803AA360
 * Callers:
 *     ?IsMobilityCenterEnabledWithOverride@@YAHH@Z @ 0x18022E9DC (-IsMobilityCenterEnabledWithOverride@@YAHH@Z.c)
 *     ?TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803CD330 (-TaskCondEval_IsMobilePC@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 *     ?TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z @ 0x1803D9650 (-TaskCondEval_IsPresentationSettingsEnabled@@YAJPEAUINamedPropertyStore@@PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 IsLaptop(void)
{
  unsigned int v0; // ebx
  POWER_PLATFORM_ROLE v1; // eax
  SYSTEM_POWER_CAPABILITIES spc; // [rsp+20h] [rbp-68h] BYREF

  v0 = 0;
  v1 = PowerDeterminePlatformRole();
  if ( v1 == PlatformRoleMobile )
    return 1;
  if ( v1 == PlatformRoleDesktop )
  {
    memset_0(&spc, 0, sizeof(spc));
    if ( GetPwrCapabilities(&spc) )
    {
      if ( spc.SystemBatteriesPresent && !spc.BatteriesAreShortTerm )
        return 1;
    }
  }
  return v0;
}
