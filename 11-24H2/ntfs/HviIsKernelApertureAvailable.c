/*
 * XREFs of HviIsKernelApertureAvailable @ 0x14005A52C
 * Callers:
 *     HvipApertureDetectParameters @ 0x14005A5EC (HvipApertureDetectParameters.c)
 * Callees:
 *     HviGetHypervisorFeatures @ 0x14005A74C (HviGetHypervisorFeatures.c)
 *     HviIsHypervisorVendorMicrosoft @ 0x14005A880 (HviIsHypervisorVendorMicrosoft.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

char HviIsKernelApertureAvailable()
{
  __int128 v6; // [rsp+20h] [rbp-38h]
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  HviGetHypervisorFeatures(&v7);
  if ( (v7 & 0x100000000000LL) != 0 && (unsigned __int8)HviIsHypervisorVendorMicrosoft() )
  {
    _RAX = 1073741831LL;
    __asm { cpuid }
    BYTE8(v6) = _RCX;
  }
  return BYTE8(v6) & 1;
}
