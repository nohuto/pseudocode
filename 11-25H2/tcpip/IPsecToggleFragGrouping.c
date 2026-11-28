/*
 * XREFs of IPsecToggleFragGrouping @ 0x14026C9B4
 * Callers:
 *     IPsecDerefOrDisableFwdStateTracking @ 0x14026BB94 (IPsecDerefOrDisableFwdStateTracking.c)
 *     IPsecRefOrEnableFwdStateTracking @ 0x14026C928 (IPsecRefOrEnableFwdStateTracking.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1401205BC (WfpReportErrorIPSec.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall IPsecToggleFragGrouping(int a1, char a2)
{
  __int64 v4; // rsi
  KIRQL v5; // al
  const NPI_MODULEID *v6; // r8
  KIRQL v7; // bl
  int v8; // eax
  __int64 v9; // rcx
  _BYTE v11[156]; // [rsp+40h] [rbp-B8h] BYREF

  v4 = 0LL;
  memset(v11, 255, sizeof(v11));
  v11[112] = a2;
  v5 = KfRaiseIrql(2u);
  v6 = &NPI_MS_IPV4_MODULEID;
  v7 = v5;
  if ( a1 )
    v6 = &NPI_MS_IPV6_MODULEID;
  v8 = NsiSetAllParameters(1LL, 0LL, v6);
  if ( v8 )
    v4 = WfpReportSysErrorAsNtStatus(v9, (int)"NsiSetAllParameters", v8);
  KeLowerIrql(v7);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPsecToggleFragGrouping", 1900LL);
  return v4;
}
