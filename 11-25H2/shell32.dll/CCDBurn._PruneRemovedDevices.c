/*
 * XREFs of ?_PruneRemovedDevices@CCDBurn@@CAXXZ
 * Callers:
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

void CCDBurn::_PruneRemovedDevices(void)
{
  DWORD v0; // ebx
  int v1[2]; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  DWORD cSubKeys[4]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int16 v4[264]; // [rsp+88h] [rbp-80h] BYREF
  WCHAR pszSubKey[264]; // [rsp+298h] [rbp+190h] BYREF
  WCHAR Name[264]; // [rsp+4A8h] [rbp+3A0h] BYREF

  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    cSubKeys[0] = 0;
    if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, cSubKeys, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL) )
    {
      v0 = cSubKeys[0];
      while ( (--v0 & 0x80000000) == 0 && !RegEnumKeyW(hKey, v0, Name, 0x104u) )
      {
        v4[0] = 0;
        StringCchCopyW((char *)v4, 260LL, (char *)L"\\\\?\\");
        StringCchCatW(v4, 260LL, (char *)Name);
        StringCchCatW(v4, 260LL, (char *)L"\\");
        v1[0] = 0;
        if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)v4, v1) < 0 )
        {
          pszSubKey[0] = 0;
          StringCchCopyW(
            (char *)pszSubKey,
            260LL,
            (char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives");
          StringCchCatW(pszSubKey, 260LL, (char *)L"\\");
          StringCchCatW(pszSubKey, 260LL, (char *)Name);
          SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
          CCDBurn::_SetCachedStagingInfo(v4, 0);
        }
      }
    }
    RegCloseKey(hKey);
  }
}
