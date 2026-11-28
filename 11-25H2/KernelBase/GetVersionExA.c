/*
 * XREFs of GetVersionExA @ 0x1800C5E70
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     GetVersionExW @ 0x1800C5FE0 (GetVersionExW.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

BOOL __stdcall GetVersionExA(LPOSVERSIONINFOA lpVersionInformation)
{
  DWORD v2; // eax
  bool v3; // zf
  CHAR *szCSDVersion; // rbx
  int v6; // eax
  _STRING v7; // [rsp+20h] [rbp-E0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v10; // [rsp+154h] [rbp+54h]
  __int16 v11; // [rsp+156h] [rbp+56h]
  __int16 v12; // [rsp+158h] [rbp+58h]
  char v13; // [rsp+15Ah] [rbp+5Ah]
  char v14; // [rsp+15Bh] [rbp+5Bh]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  v2 = lpVersionInformation->dwOSVersionInfoSize - 148;
  *(_DWORD *)(&v7.MaximumLength + 1) = 0;
  DestinationString = 0LL;
  if ( (v2 & 0xFFFFFFF7) != 0 )
  {
    RtlSetLastWin32Error(0x7Au);
  }
  else
  {
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( GetVersionExW(&VersionInformation) )
    {
      v3 = lpVersionInformation->dwOSVersionInfoSize == 156;
      lpVersionInformation->dwMajorVersion = VersionInformation.dwMajorVersion;
      lpVersionInformation->dwMinorVersion = VersionInformation.dwMinorVersion;
      lpVersionInformation->dwBuildNumber = VersionInformation.dwBuildNumber;
      lpVersionInformation->dwPlatformId = VersionInformation.dwPlatformId;
      if ( v3 )
      {
        LOWORD(lpVersionInformation[1].dwOSVersionInfoSize) = v10;
        HIWORD(lpVersionInformation[1].dwOSVersionInfoSize) = v11;
        LOWORD(lpVersionInformation[1].dwMajorVersion) = v12;
        BYTE2(lpVersionInformation[1].dwMajorVersion) = v13;
        HIBYTE(lpVersionInformation[1].dwMajorVersion) = v14;
      }
      szCSDVersion = lpVersionInformation->szCSDVersion;
      if ( !VersionInformation.szCSDVersion[0] )
      {
        *szCSDVersion = 0;
        return 1;
      }
      v7.Buffer = szCSDVersion;
      *(_DWORD *)&v7.Length = 0x800000;
      RtlInitUnicodeString(&DestinationString, VersionInformation.szCSDVersion);
      v6 = RtlUnicodeStringToAnsiString(&v7, &DestinationString, 0);
      if ( v6 >= 0 )
        return 1;
      BaseSetLastNTError(v6);
    }
  }
  return 0;
}
