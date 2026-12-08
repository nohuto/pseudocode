/*
 * XREFs of HviIsKernelApertureAvailable
 * Callers:
 *     HvipApertureDetectParameters
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorFeatures
 *     HviIsHypervisorVendorMicrosoft
 */

char HviIsKernelApertureAvailable()
{
  __int128 v6; // [rsp+20h] [rbp-38h]
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  HviGetHypervisorFeatures((__int64)&v7);
  if ( (v7 & 0x100000000000LL) != 0 && HviIsHypervisorVendorMicrosoft() )
  {
    _RAX = 1073741831LL;
    __asm { cpuid }
    BYTE8(v6) = _RCX;
  }
  return BYTE8(v6) & 1;
}
