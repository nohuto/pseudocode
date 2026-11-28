/*
 * XREFs of IPsecAcquireTokenRefById @ 0x14027C538
 * Callers:
 *     IPsecCopyAndOptionalRefIPsecIdInternal @ 0x14027C078 (IPsecCopyAndOptionalRefIPsecIdInternal.c)
 * Callees:
 *     WfpAleAcquireTokenInformation @ 0x1400CC3C8 (WfpAleAcquireTokenInformation.c)
 *     WfpReportErrorIPSec @ 0x14012031C (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecAcquireTokenRefById(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v5 = a1;
  v1 = WfpAleAcquireTokenInformation((unsigned __int8 *)&v5, &v4);
  v2 = v1;
  if ( v1 )
    WfpReportErrorIPSec(v1, "IPsecAcquireTokenRefById", 5260LL);
  return v2;
}
