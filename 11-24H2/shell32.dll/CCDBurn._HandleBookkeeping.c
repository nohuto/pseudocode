/*
 * XREFs of ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z
 * Callers:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

void __fastcall CCDBurn::_HandleBookkeeping(unsigned __int16 *a1, unsigned int a2)
{
  DWORD v3; // edi
  DWORD i; // edx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 v6[264]; // [rsp+48h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+258h] [rbp+150h] BYREF

  if ( a1 )
  {
    CCDBurn::_UpdateDiscInfo(a1, 0, a2);
  }
  else
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
            0,
            0x20019u,
            &hKey) )
    {
      v3 = 0;
      for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); i = v3 )
      {
        if ( (int)StringCchCopyW((char *)v6, 260LL, (char *)L"\\\\?\\") >= 0
          && (int)StringCchCatW(v6, 260LL, (char *)Name) >= 0
          && (int)StringCchCatW(v6, 260LL, (char *)L"\\") >= 0 )
        {
          CCDBurn::_UpdateDiscInfo(v6, 1, a2);
        }
        ++v3;
      }
      RegCloseKey(hKey);
    }
  }
}
