/*
 * XREFs of HalpDmaInitializeCvmSupport
 * Callers:
 *     HalpDmaInit
 * Callees:
 *     __security_check_cookie
 *     HalpDmaCvmQueryRegistryKeys
 *     HviGetSharedGpaBoundary
 *     HviIsHypervisorMicrosoftCompatible
 */

__int64 HalpDmaInitializeCvmSupport()
{
  HalpDmaCvmQueryRegistryKeys();
  if ( HviIsHypervisorMicrosoftCompatible() )
  {
    _RAX = 1073741827LL;
    __asm { cpuid }
    if ( (__PAIR64__(_RBX, _RAX) & 0x40000000000000LL) != 0 )
    {
      _RAX = 1073741836LL;
      __asm { cpuid }
      if ( (unsigned int)(_RBX & 0xF) - 2 <= 1 )
      {
        HalpDmaCvmConfiguration = 1;
        qword_140FC1C48 = HviGetSharedGpaBoundary();
      }
    }
  }
  if ( !HalpDmaCvmConfiguration && byte_140FC1C41 )
  {
    qword_140FC1C48 = 0LL;
    HalpDmaCvmConfiguration = 1;
  }
  return 0LL;
}
