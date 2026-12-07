/*
 * XREFs of HalpIsHvPresent
 * Callers:
 *     HalDmaAllocateCrashDumpRegistersEx
 *     HalpArtAvailable
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     HalpLbrInitialize
 *     HalpMiscGetParameters
 *     HalpNmiReboot
 *     HalpTimerFindIdealPerformanceCounterSource
 *     HalSocRequestConfigurationData
 * Callees:
 *     __security_check_cookie
 */

char HalpIsHvPresent()
{
  char v0; // r8

  v0 = byte_140E0A882;
  if ( byte_140E0A882 == -1 )
  {
    v0 = 0;
    _RAX = 1LL;
    __asm { cpuid }
    if ( (int)_RCX < 0 )
    {
      _RAX = 1073741825LL;
      __asm { cpuid }
      v0 = (_DWORD)_RAX != 1986945624;
    }
    byte_140E0A882 = v0;
  }
  return v0;
}
