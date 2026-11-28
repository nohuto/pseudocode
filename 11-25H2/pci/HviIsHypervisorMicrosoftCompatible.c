/*
 * XREFs of HviIsHypervisorMicrosoftCompatible @ 0x14003405C
 * Callers:
 *     HviGetHypervisorFeatures @ 0x140033FDC (HviGetHypervisorFeatures.c)
 *     PciGetSystemWideHackFlags @ 0x140088008 (PciGetSystemWideHackFlags.c)
 *     PcipGetSocketCount @ 0x140088564 (PcipGetSocketCount.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x14001CB54 (HviIsAnyHypervisorPresent.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

bool HviIsHypervisorMicrosoftCompatible()
{
  if ( HviIsAnyHypervisorPresent() )
  {
    _RAX = 1073741825LL;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RAX) = 0;
  }
  return (_DWORD)_RAX == 824407624;
}
