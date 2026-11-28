/*
 * XREFs of ?_UnlockAllDrives@CCDBurn@@CAXXZ @ 0x1802245F8
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1800472D0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_LockDrive@CCDBurn@@CAHPEBGH@Z @ 0x1802573E8 (-_LockDrive@CCDBurn@@CAHPEBGH@Z.c)
 */

void CCDBurn::_UnlockAllDrives(void)
{
  DWORD v0; // ebx
  DWORD i; // edx
  HKEY hKey; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v3[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR Name[264]; // [rsp+250h] [rbp-228h] BYREF

  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    v0 = 0;
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); i = v0 )
    {
      if ( (int)StringCchCopyW((char *)v3, 260LL, (char *)L"\\\\?\\") >= 0
        && (int)StringCchCatW(v3, 260LL, (char *)Name) >= 0 )
      {
        CCDBurn::_LockDrive(v3, 0);
      }
      ++v0;
    }
    RegCloseKey(hKey);
  }
}
