/*
 * XREFs of ?IsWindowsVersionOrGreaterEx@@YA_NGGGG@Z @ 0x180144D68
 * Callers:
 *     ?ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z @ 0x180144C30 (-ReadLastActiveUserTime@XblAuthConfig@@CAJPEAT_LARGE_INTEGER@@@Z.c)
 *     ?ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z @ 0x180144CD0 (-ReadMachineSettingString@XblAuthConfig@@CAJPEB_WPEA_WK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 */

bool __fastcall IsWindowsVersionOrGreaterEx()
{
  ULONGLONG v0; // rax
  ULONGLONG v1; // rax
  ULONGLONG v2; // rax
  DWORDLONG v3; // rax
  _OSVERSIONINFOEXW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  VersionInformation.dwOSVersionInfoSize = 284;
  *(_OWORD *)&VersionInformation.dwMajorVersion = 0LL;
  memset_0(VersionInformation.szCSDVersion, 0, sizeof(VersionInformation.szCSDVersion));
  *(_QWORD *)&VersionInformation.wServicePackMajor = 0LL;
  v0 = VerSetConditionMask(0LL, 2u, 3u);
  v1 = VerSetConditionMask(v0, 1u, 3u);
  v2 = VerSetConditionMask(v1, 0x20u, 3u);
  v3 = VerSetConditionMask(v2, 4u, 3u);
  *(_QWORD *)&VersionInformation.dwMajorVersion = 10LL;
  VersionInformation.wServicePackMajor = 0;
  VersionInformation.dwBuildNumber = 17134;
  return VerifyVersionInfoW(&VersionInformation, 0x27u, v3);
}
