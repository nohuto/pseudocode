/*
 * XREFs of ?GetVerbosityLevel@@YAKXZ @ 0x140019CA0
 * Callers:
 *     WluiDisplayStatus @ 0x140019BCC (WluiDisplayStatus.c)
 * Callees:
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 */

__int64 GetVerbosityLevel(void)
{
  __int64 result; // rax
  unsigned int v1; // ebx
  BYTE Data[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-CCh] BYREF
  DWORD Type; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-B8h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-B0h] BYREF
  char v8; // [rsp+16Ah] [rbp+6Ah]

  result = s_VerbosityLevel;
  if ( s_VerbosityLevel == -1 )
  {
    s_VerbosityLevel = 64;
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
    VersionInformation.dwOSVersionInfoSize = 284;
    v1 = 16;
    if ( GetVersionExW(&VersionInformation) && v8 == 1 )
      s_VerbosityLevel = 16;
    hKey = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x20019u,
            &hKey) )
    {
      *(_DWORD *)Data = 0;
      Type = 0;
      cbData = 4;
      if ( !RegQueryValueExW(hKey, L"UIVerbosityLevel", 0LL, &Type, Data, &cbData) )
        s_VerbosityLevel = *(_DWORD *)Data;
      RegCloseKey(hKey);
    }
    phkResult = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            0x20019u,
            &phkResult) )
    {
      *(_DWORD *)Data = 0;
      cbData = 0;
      Type = 4;
      if ( !RegQueryValueExW(phkResult, L"VerboseStatus", 0LL, &cbData, Data, &Type) )
      {
        if ( *(_DWORD *)Data )
          v1 = 64;
        s_VerbosityLevel = v1;
      }
      RegCloseKey(phkResult);
    }
    return s_VerbosityLevel;
  }
  return result;
}
