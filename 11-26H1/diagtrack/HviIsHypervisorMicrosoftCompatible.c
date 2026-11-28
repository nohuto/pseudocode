/*
 * XREFs of HviIsHypervisorMicrosoftCompatible @ 0x18018325C
 * Callers:
 *     HviGetIptFeatures @ 0x1801831CC (HviGetIptFeatures.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x180183298 (HviIsAnyHypervisorPresent.c)
 */

bool HviIsHypervisorMicrosoftCompatible()
{
  if ( (unsigned __int8)HviIsAnyHypervisorPresent() )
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
