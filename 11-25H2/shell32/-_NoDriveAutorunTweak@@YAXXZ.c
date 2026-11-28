/*
 * XREFs of ?_NoDriveAutorunTweak@@YAXXZ @ 0x18029BCD4
 * Callers:
 *     DllInstall @ 0x18029C580 (DllInstall.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void _NoDriveAutorunTweak(void)
{
  int v0; // eax
  HKEY hKey; // [rsp+50h] [rbp-20h] BYREF
  BYTE Data[4]; // [rsp+58h] [rbp-18h] BYREF
  DWORD dwDisposition; // [rsp+5Ch] [rbp-14h] BYREF
  DWORD cbData; // [rsp+60h] [rbp-10h] BYREF

  hKey = 0LL;
  dwDisposition = 0;
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
          0,
          0LL,
          0,
          0x2001Bu,
          0LL,
          &hKey,
          &dwDisposition) )
  {
    *(_DWORD *)Data = 0;
    cbData = 4;
    if ( RegQueryValueExW(hKey, L"NoDriveTypeAutoRun", 0LL, 0LL, Data, &cbData) )
    {
      v0 = 0;
      *(_DWORD *)Data = 0;
    }
    else
    {
      v0 = *(_DWORD *)Data;
    }
    if ( v0 == 149 || !v0 )
    {
      *(_DWORD *)Data = 145;
      RegSetValueExW(hKey, L"NoDriveTypeAutoRun", 0, 4u, Data, 4u);
    }
    RegCloseKey(hKey);
  }
}
