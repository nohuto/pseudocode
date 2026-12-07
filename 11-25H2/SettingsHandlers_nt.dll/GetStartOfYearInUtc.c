/*
 * XREFs of GetStartOfYearInUtc
 * Callers:
 *     FindObservanceInfoAtUtcTime
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GetStartOfYearInUtc(WORD a1, int a2, __int64 *a3)
{
  __int64 result; // rax
  _FILETIME v6; // [rsp+20h] [rbp-28h] BYREF
  SYSTEMTIME v7; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v7.wYear = a1;
  v7.wDay = 1;
  v7.wMonth = 1;
  SystemTimeToFileTime(&v7, &v6);
  result = *(_QWORD *)&v6 + 600000000LL * a2;
  *a3 = result;
  return result;
}
