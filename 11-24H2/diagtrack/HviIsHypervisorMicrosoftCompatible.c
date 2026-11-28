/*
 * XREFs of HviIsHypervisorMicrosoftCompatible @ 0x180181A54
 * Callers:
 *     HviGetIptFeatures @ 0x1802E9588 (HviGetIptFeatures.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x1801538AC (HviIsAnyHypervisorPresent.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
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
