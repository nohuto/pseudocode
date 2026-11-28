/*
 * XREFs of HviIsAnyHypervisorPresent @ 0x14005A7CC
 * Callers:
 *     HviGetHypervisorVendorAndMaxFunction @ 0x14005A78C (HviGetHypervisorVendorAndMaxFunction.c)
 *     HviIsHypervisorMicrosoftCompatible @ 0x14005A828 (HviIsHypervisorMicrosoftCompatible.c)
 *     HviIsHypervisorVendorMicrosoft @ 0x14005A880 (HviIsHypervisorVendorMicrosoft.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1LL;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}
