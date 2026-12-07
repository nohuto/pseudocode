/*
 * XREFs of HalpInterruptGetX2ApicPolicy
 * Callers:
 *     HalSocRequestConfigurationData
 * Callees:
 *     __security_check_cookie
 *     HalpIsMicrosoftCompatibleHvLoaded
 */

bool HalpInterruptGetX2ApicPolicy()
{
  char v0; // r11
  char v1; // r10

  v0 = 0;
  v1 = 0;
  _RAX = 1LL;
  __asm { cpuid }
  if ( (_RCX & 0x200000) != 0 )
  {
    if ( HalpIommuX2ApicSupport )
    {
      goto LABEL_5;
    }
    if ( HalpIsMicrosoftCompatibleHvLoaded() )
    {
      _RAX = 1073741828LL;
      __asm { cpuid }
      if ( (_RAX & 0x80000) != 0 )
      {
LABEL_5:
        v1 = 1;
      }
    }
  }
  return HalpInterruptX2ApicPolicy != v0 && HalpHvCpuManager == v0 && v1 != 0;
}
