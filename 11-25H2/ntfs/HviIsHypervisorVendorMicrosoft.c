/*
 * XREFs of HviIsHypervisorVendorMicrosoft @ 0x14005A7E0
 * Callers:
 *     HviIsKernelApertureAvailable @ 0x14005A48C (HviIsKernelApertureAvailable.c)
 * Callees:
 *     HviIsAnyHypervisorPresent @ 0x14005A72C (HviIsAnyHypervisorPresent.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

bool HviIsHypervisorVendorMicrosoft()
{
  if ( !HviIsAnyHypervisorPresent() )
    return 0;
  _RAX = 0x40000000LL;
  __asm { cpuid }
  if ( (_DWORD)_RBX != 1919117645 )
    return 0;
  return (_DWORD)_RCX == 1718580079 && (_DWORD)_RDX == 1984438388;
}
