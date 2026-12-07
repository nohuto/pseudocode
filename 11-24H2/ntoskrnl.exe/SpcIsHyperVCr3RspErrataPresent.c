/*
 * XREFs of SpcIsHyperVCr3RspErrataPresent
 * Callers:
 *     KiIsBranchConfusionMitigationSupported
 *     KiIsTsaMitigationSupported
 *     SpcDetectKvaLeakage
 * Callees:
 *     __security_check_cookie
 *     HviGetHypervisorFeatures
 *     HviGetHypervisorVersion
 *     HviIsHypervisorVendorMicrosoft
 *     RtlGetCpuVendor
 */

__int64 __fastcall SpcIsHyperVCr3RspErrataPresent(__int64 a1)
{
  unsigned int v1; // ebx
  __int128 v3; // [rsp+20h] [rbp-38h] BYREF
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0LL;
  if ( RtlGetCpuVendor(a1) != 1 )
  {
    return 0LL;
  }
  v1 = 0;
  if ( !HviIsHypervisorVendorMicrosoft() )
  {
    return 0LL;
  }
  v4 = 0LL;
  HviGetHypervisorFeatures(&v4);
  if ( (v4 & 0x100000000000LL) != 0 )
  {
    return 0LL;
  }
  HviGetHypervisorVersion(&v3);
  if ( (unsigned int)v3 >= 0x429D )
  {
    return 0LL;
  }
  if ( (_DWORD)v3 != 14393 )
  {
    return 1LL;
  }
  LOBYTE(v1) = (HIDWORD(v3) & 0xFFFFFFu) <= 0x1407;
  return v1;
}
