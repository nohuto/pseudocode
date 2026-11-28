/*
 * XREFs of HviIsAnyHypervisorPresent @ 0x14005A72C
 * Callers:
 *     HviGetHypervisorVendorAndMaxFunction @ 0x14005A6EC (HviGetHypervisorVendorAndMaxFunction.c)
 *     HviIsHypervisorMicrosoftCompatible @ 0x14005A788 (HviIsHypervisorMicrosoftCompatible.c)
 *     HviIsHypervisorVendorMicrosoft @ 0x14005A7E0 (HviIsHypervisorVendorMicrosoft.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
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
