/*
 * XREFs of HviIsHypervisorMicrosoftCompatible
 * Callers:
 *     HviGetHypervisorFeatures
 *     PciGetSystemWideHackFlags
 *     PcipGetSocketCount
 * Callees:
 *     __security_check_cookie
 *     HviIsAnyHypervisorPresent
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
