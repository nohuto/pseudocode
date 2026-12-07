/*
 * XREFs of HalpTimerIsHypervisorReferenceAvailable
 * Callers:
 *     HalSocRequestApi
 * Callees:
 *     __security_check_cookie
 *     HalpIsMicrosoftCompatibleHvLoaded
 */

bool HalpTimerIsHypervisorReferenceAvailable()
{
  if ( !HalpIsMicrosoftCompatibleHvLoaded() )
  {
    return 0;
  }
  _RAX = 1073741827LL;
  __asm { cpuid }
  return (_RAX & 2) != 0;
}
