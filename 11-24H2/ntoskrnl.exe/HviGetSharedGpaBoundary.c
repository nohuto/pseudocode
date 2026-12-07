/*
 * XREFs of HviGetSharedGpaBoundary
 * Callers:
 *     HalpDmaInitializeCvmSupport
 * Callees:
 *     __security_check_cookie
 *     HviIsHypervisorMicrosoftCompatible
 */

__int64 HviGetSharedGpaBoundary()
{
  if ( !HviIsHypervisorMicrosoftCompatible() )
  {
    return 0LL;
  }
  _RAX = 1073741827LL;
  __asm { cpuid }
  if ( (__PAIR64__(_RBX, _RAX) & 0x40000000000000LL) == 0 )
  {
    return 0LL;
  }
  _RAX = 1073741836LL;
  __asm { cpuid }
  if ( (_RBX & 0x20) != 0 )
  {
    return 1LL << (((unsigned int)_RBX >> 6) & 0x3F);
  }
  else
  {
    return 0LL;
  }
}
