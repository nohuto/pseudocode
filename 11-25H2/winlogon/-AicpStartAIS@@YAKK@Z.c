/*
 * XREFs of ?AicpStartAIS@@YAKK@Z @ 0x1400ABF84
 * Callers:
 *     ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z @ 0x1400ABB14 (-AicGetElevatedToken@@YAJPEAXPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     GetLastError_0 @ 0x14006742F (GetLastError_0.c)
 *     Sleep_0 @ 0x1400675F3 (Sleep_0.c)
 */

__int64 __fastcall AicpStartAIS()
{
  int v0; // esi
  SC_HANDLE v1; // rax
  SC_HANDLE v2; // rbp
  DWORD dwWin32ExitCode; // ebx
  SC_HANDLE v4; // rax
  SC_HANDLE v5; // rdi
  _SERVICE_STATUS ServiceStatus; // [rsp+20h] [rbp-38h] BYREF

  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  v0 = 0;
  v1 = OpenSCManagerW(0LL, 0LL, 1u);
  v2 = v1;
  if ( v1 )
  {
    v4 = OpenServiceW(v1, L"AppInfo", 0x14u);
    v5 = v4;
    if ( v4 )
    {
      if ( StartServiceW(v4, 0, 0LL) || (dwWin32ExitCode = GetLastError_0(), dwWin32ExitCode == 1056) )
      {
        dwWin32ExitCode = 1460;
        while ( QueryServiceStatus(v5, &ServiceStatus) )
        {
          if ( ServiceStatus.dwCurrentState == 4 )
          {
            dwWin32ExitCode = 0;
            goto LABEL_16;
          }
          if ( ServiceStatus.dwCurrentState == 1 )
          {
            dwWin32ExitCode = ServiceStatus.dwWin32ExitCode;
            goto LABEL_16;
          }
          Sleep_0(0x1F4u);
          if ( (unsigned int)++v0 > 0xA )
            goto LABEL_16;
        }
        dwWin32ExitCode = GetLastError_0();
      }
LABEL_16:
      CloseServiceHandle(v5);
    }
    else
    {
      dwWin32ExitCode = GetLastError_0();
    }
    CloseServiceHandle(v2);
  }
  else
  {
    return GetLastError_0();
  }
  return dwWin32ExitCode;
}
