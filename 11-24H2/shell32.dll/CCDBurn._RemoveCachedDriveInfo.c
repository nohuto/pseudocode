/*
 * XREFs of ?_RemoveCachedDriveInfo@CCDBurn@@CAXXZ
 * Callers:
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z
 * Callees:
 *     __security_check_cookie
 *     WPP_SF_SS
 */

void CCDBurn::_RemoveCachedDriveInfo(void)
{
  DWORD i; // ebx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+40h] [rbp-C8h] BYREF
  WCHAR Name[264]; // [rsp+48h] [rbp-C0h] BYREF

  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &hKey) )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      phkResult = 0LL;
      if ( !RegOpenKeyExW(hKey, Name, 0, 2u, &phkResult) )
      {
        RegDeleteValueW(phkResult, L"Drive Type");
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_SS(
            WPP_GLOBAL_Control->Logger,
            0x13u,
            (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            Name,
            L"Drive Type");
        }
        RegDeleteValueW(phkResult, L"IsImapiDataBurnSupported");
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_SS(
            WPP_GLOBAL_Control->Logger,
            0x14u,
            (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
            Name,
            L"IsImapiDataBurnSupported");
        }
        RegCloseKey(phkResult);
      }
    }
    RegCloseKey(hKey);
  }
}
