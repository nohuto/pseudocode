/*
 * XREFs of HalpIsXboxNanovisorPresent
 * Callers:
 *     HaliAcpiMachineStateInit
 *     HalpApicSetupRegisterAccess
 *     HalpHvIsFrequencyAvailable
 *     HalpHvStartProcessor
 *     HalpHvStartVirtualProcessor
 *     HalpHvVpStartEnabled
 *     HalpMiscGetParameters
 * Callees:
 *     __security_check_cookie
 */

char HalpIsXboxNanovisorPresent()
{
  char v0; // r8

  v0 = byte_140E0A881;
  if ( byte_140E0A881 == -1 )
  {
    v0 = 0;
    _RAX = 1LL;
    __asm { cpuid }
    if ( (int)_RCX < 0 )
    {
      _RAX = 1073741825LL;
      __asm { cpuid }
      v0 = (_DWORD)_RAX == 1986945624;
    }
    byte_140E0A881 = v0;
  }
  return v0;
}
