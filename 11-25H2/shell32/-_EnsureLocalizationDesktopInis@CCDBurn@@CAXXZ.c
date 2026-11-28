/*
 * XREFs of ?_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ @ 0x180047348
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800472D0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z @ 0x180252244 (-_CreateLocalizationDesktopIni@CCDBurn@@CAJPEBG@Z.c)
 */

void CCDBurn::_EnsureLocalizationDesktopInis(void)
{
  DWORD i; // ebx
  HANDLE FileW; // rax
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pcbData[4]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pvData[264]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR Name[264]; // [rsp+270h] [rbp+170h] BYREF

  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    hkey = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
            0,
            0x20019u,
            &hkey) )
    {
      for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
      {
        pvData[0] = 0;
        pcbData[0] = 260;
        if ( !SHGetValueW(hkey, Name, L"StagingPath", 0LL, pvData, pcbData)
          && PathCchAppend(pvData, 0x104uLL, L"desktop.ini") >= 0 )
        {
          FileW = CreateFileW(pvData, 0x80000000, 0, 0LL, 3u, 6u, 0LL);
          if ( FileW == (HANDLE)-1LL )
          {
            if ( PathRemoveFileSpecW(pvData) )
              CCDBurn::_CreateLocalizationDesktopIni(pvData);
          }
          else
          {
            CloseHandle(FileW);
          }
        }
      }
      RegCloseKey(hkey);
    }
    RegCloseKey(hKey);
  }
}
