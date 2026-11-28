/*
 * XREFs of ?_GetDriveLetterBasedStagingPath@CCDBurn@@CAHHPEAGK@Z @ 0x180258968
 * Callers:
 *     ?_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z @ 0x180256BD0 (-_EnsureStagingFolder@CCDBurn@@CAHHPEBGPEAGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CCDBurn::_GetDriveLetterBasedStagingPath(int a1, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  DWORD i; // edi
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  int pvData; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = 0;
  *a2 = 0;
  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
          0,
          0x20019u,
          &hKey) )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      pvData = 0;
      pcbData = 4;
      if ( !SHGetValueW(hKey, Name, L"DriveNumber", 0LL, &pvData, &pcbData) && a1 == pvData )
      {
        pcbData = 520;
        LOBYTE(v2) = SHGetValueW(hKey, Name, L"StagingPath", 0LL, a2, &pcbData) == 0;
        break;
      }
    }
    RegCloseKey(hKey);
  }
  return v2;
}
