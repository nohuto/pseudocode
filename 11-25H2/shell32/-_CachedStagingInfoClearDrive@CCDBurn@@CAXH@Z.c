/*
 * XREFs of ?_CachedStagingInfoClearDrive@CCDBurn@@CAXH@Z @ 0x1802511E0
 * Callers:
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x1801A1AD8 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CCDBurn::_CachedStagingInfoClearDrive(int a1)
{
  DWORD v2; // ebx
  DWORD i; // edx
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  int pvData; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pcbData; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR pszSubKey[264]; // [rsp+40h] [rbp-C0h] BYREF

  hkey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
          0,
          0x20019u,
          &hkey) )
  {
    v2 = 0;
    for ( i = 0; !RegEnumKeyW(hkey, i, pszSubKey, 0x104u); i = v2 )
    {
      pvData = 0;
      pcbData = 4;
      if ( !SHGetValueW(hkey, pszSubKey, L"DriveNumber", 0LL, &pvData, &pcbData) && a1 == pvData )
        SHDeleteValueW(hkey, pszSubKey, L"DriveNumber");
      ++v2;
    }
    RegCloseKey(hkey);
  }
}
