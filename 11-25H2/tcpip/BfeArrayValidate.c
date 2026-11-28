/*
 * XREFs of BfeArrayValidate @ 0x1401903F8
 * Callers:
 *     BfeIPsecIdValidate @ 0x1401904B8 (BfeIPsecIdValidate.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpReportSysErrorAsHResult @ 0x1400C1D6C (WfpReportSysErrorAsHResult.c)
 *     BfeIPsecTokenValidate @ 0x140190544 (BfeIPsecTokenValidate.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 */

__int64 __fastcall BfeArrayValidate(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  unsigned __int64 v5; // rsi

  v2 = 0LL;
  v3 = a1;
  if ( !a1 && a2 )
  {
    v4 = WfpReportSysErrorAsNtStatus(0LL, (int)"BfeArrayValidate", -1071513572);
    goto LABEL_10;
  }
  if ( !is_mul_ok(a2, 0x18uLL) )
  {
    v4 = WfpReportSysErrorAsHResult(a1, "ULongLongMult", -2147024362);
LABEL_10:
    v2 = v4;
LABEL_11:
    if ( v2 )
      WfpReportError(v2, (int)"BfeArrayValidate");
    return v2;
  }
  v5 = a1 + 24 * a2;
  while ( v3 < v5 )
  {
    v2 = BfeIPsecTokenValidate(v3);
    if ( v2 )
      goto LABEL_11;
    v3 += 24LL;
  }
  return v2;
}
