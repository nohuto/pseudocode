/*
 * XREFs of ?IsWindowsVersionOrGreater@@YA_NGGG@Z @ 0x180184DF0
 * Callers:
 *     ?IsActiveXblDevice@XblAuthConfig@@SA_NXZ @ 0x180184B28 (-IsActiveXblDevice@XblAuthConfig@@SA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

bool __fastcall IsWindowsVersionOrGreater()
{
  ULONGLONG v0; // rax
  ULONGLONG v1; // rax
  DWORDLONG v2; // rax
  _OSVERSIONINFOEXW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  *(_OWORD *)&VersionInformation.dwMajorVersion = 0LL;
  memset_0(VersionInformation.szCSDVersion, 0, sizeof(VersionInformation.szCSDVersion));
  *(_QWORD *)&VersionInformation.wServicePackMajor = 0LL;
  v0 = VerSetConditionMask(0LL, 2u, 3u);
  v1 = VerSetConditionMask(v0, 1u, 3u);
  v2 = VerSetConditionMask(v1, 0x20u, 3u);
  *(_QWORD *)&VersionInformation.dwMajorVersion = 10LL;
  VersionInformation.wServicePackMajor = 0;
  return VerifyVersionInfoW(&VersionInformation, 0x23u, v2);
}
