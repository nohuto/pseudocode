/*
 * XREFs of HviIsKernelApertureAvailable
 * Callers:
 *     HvipApertureDetectParameters
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorFeatures
 *     HviIsHypervisorVendorMicrosoft
 */

char __fastcall HviIsKernelApertureAvailable(__int64 a1, __int64 a2)
{
  __int128 v8; // [rsp+20h] [rbp-38h]
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  HviGetHypervisorFeatures((__int64)&v9, a2);
  if ( (v9 & 0x100000000000LL) != 0 && HviIsHypervisorVendorMicrosoft() )
  {
    _RAX = 1073741831LL;
    __asm { cpuid }
    BYTE8(v8) = _RCX;
  }
  return BYTE8(v8) & 1;
}
