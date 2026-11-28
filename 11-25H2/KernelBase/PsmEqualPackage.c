/*
 * XREFs of PsmEqualPackage @ 0x18013C520
 * Callers:
 *     <none>
 * Callees:
 *     PsmGetPackageFullNameFromKey @ 0x1800B76A0 (PsmGetPackageFullNameFromKey.c)
 *     _wcsicmp_0 @ 0x180126DAC (_wcsicmp_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

bool __fastcall PsmEqualPackage(const wchar_t *a1, const wchar_t *a2)
{
  unsigned int v4[4]; // [rsp+20h] [rbp-228h] BYREF
  wchar_t String2[128]; // [rsp+30h] [rbp-218h] BYREF
  wchar_t String1[128]; // [rsp+130h] [rbp-118h] BYREF

  v4[0] = 256;
  PsmGetPackageFullNameFromKey(a1, (char *)String1, v4);
  v4[0] = 256;
  PsmGetPackageFullNameFromKey(a2, (char *)String2, v4);
  return wcsicmp_0(String1, String2) == 0;
}
