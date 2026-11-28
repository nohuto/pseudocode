/*
 * XREFs of HviIsAnyHypervisorPresent @ 0x180183298
 * Callers:
 *     HviGetIptFeatures @ 0x1801831CC (HviGetIptFeatures.c)
 *     HviIsHypervisorMicrosoftCompatible @ 0x18018325C (HviIsHypervisorMicrosoftCompatible.c)
 * Callees:
 *     <none>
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
