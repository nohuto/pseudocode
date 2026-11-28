/*
 * XREFs of HviIsKernelApertureAvailable @ 0x14005A48C
 * Callers:
 *     HvipApertureDetectParameters @ 0x14005A54C (HvipApertureDetectParameters.c)
 * Callees:
 *     HviGetHypervisorFeatures @ 0x14005A6AC (HviGetHypervisorFeatures.c)
 *     HviIsHypervisorVendorMicrosoft @ 0x14005A7E0 (HviIsHypervisorVendorMicrosoft.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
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
