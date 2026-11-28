/*
 * XREFs of HviIsHypervisorMicrosoftCompatible @ 0x1801818F4
 * Callers:
 *     HviGetIptFeatures @ 0x1802E80C8 (HviGetIptFeatures.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x180152C6C (HviIsAnyHypervisorPresent.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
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
