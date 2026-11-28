/*
 * XREFs of HviIsAnyHypervisorPresent @ 0x14001CB54
 * Callers:
 *     HviGetHypervisorVendorAndMaxFunction @ 0x14003401C (HviGetHypervisorVendorAndMaxFunction.c)
 *     HviIsHypervisorMicrosoftCompatible @ 0x14003405C (HviIsHypervisorMicrosoftCompatible.c)
 *     PciMapDmaRanges @ 0x140057E74 (PciMapDmaRanges.c)
 * Callees:
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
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
