/*
 * XREFs of PsmEqualApplication @ 0x180145640
 * Callers:
 *     PsmIsChildKey @ 0x1801457C0 (PsmIsChildKey.c)
 * Callees:
 *     PsmGetPackageFullNameFromKey @ 0x1800B7900 (PsmGetPackageFullNameFromKey.c)
 *     PsmGetApplicationNameFromKey @ 0x1800B79E0 (PsmGetApplicationNameFromKey.c)
 *     _wcsicmp_0 @ 0x18013087C (_wcsicmp_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

bool __fastcall PsmEqualApplication(const wchar_t *a1, const wchar_t *a2)
{
  unsigned int v5[4]; // [rsp+20h] [rbp-E0h] BYREF
  wchar_t v6[72]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t v7[72]; // [rsp+C0h] [rbp-40h] BYREF
  wchar_t String2[128]; // [rsp+150h] [rbp+50h] BYREF
  wchar_t String1[128]; // [rsp+250h] [rbp+150h] BYREF

  v5[0] = 256;
  PsmGetPackageFullNameFromKey(a1, String1, v5);
  v5[0] = 256;
  PsmGetPackageFullNameFromKey(a2, String2, v5);
  if ( wcsicmp_0(String1, String2) )
    return 0;
  v5[0] = 130;
  PsmGetApplicationNameFromKey(a1, v7, v5);
  v5[0] = 130;
  PsmGetApplicationNameFromKey(a2, v6, v5);
  return wcsicmp_0(v7, v6) == 0;
}
