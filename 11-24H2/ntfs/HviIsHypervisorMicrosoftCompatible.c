/*
 * XREFs of HviIsHypervisorMicrosoftCompatible @ 0x14005A828
 * Callers:
 *     HviGetHypervisorFeatures @ 0x14005A74C (HviGetHypervisorFeatures.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x14005A7CC (HviIsAnyHypervisorPresent.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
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
