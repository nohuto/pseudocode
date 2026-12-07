/*
 * XREFs of ?_UnlockAllDrives@CCDBurn@@CAXXZ
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     ?_LockDrive@CCDBurn@@CAHPEBGH@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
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
