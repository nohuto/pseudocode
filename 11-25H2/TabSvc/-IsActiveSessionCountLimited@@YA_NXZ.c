/*
 * XREFs of ?IsActiveSessionCountLimited@@YA_NXZ @ 0x180021990
 * Callers:
 *     ?IsKeyboardSupportedWnfAllowedOnSku@CServiceModule@@MEAA_NXZ @ 0x180021B10 (-IsKeyboardSupportedWnfAllowedOnSku@CServiceModule@@MEAA_NXZ.c)
 * Callees:
 *     memset_0 @ 0x180037BD2 (memset_0.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 */

bool IsActiveSessionCountLimited(void)
{
  ULONGLONG v0; // rax
  DWORDLONG v1; // rdi
  bool v2; // bl
  _OSVERSIONINFOEXW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation, 0, sizeof(VersionInformation));
  v0 = VerSetConditionMask(0LL, 0x40u, 6u);
  VersionInformation.dwOSVersionInfoSize = 284;
  v1 = v0;
  VersionInformation.wSuiteMask = 16;
  v2 = VerifyVersionInfoW(&VersionInformation, 0x40u, v0);
  VersionInformation.wSuiteMask = 256;
  return !(v2 & !VerifyVersionInfoW(&VersionInformation, 0x40u, v1));
}
