/*
 * XREFs of ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x180256CB4
 * Callers:
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x180047C18 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x18024C3E4 (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 * Callees:
 *     ?_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z @ 0x18001C48C (-_GetCachedDriveInfo@CCDBurn@@CAJPEBGPEAKPEAH2@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180049A48 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z @ 0x180254AC0 (-_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z.c)
 */

__int64 CCDBurn::_IsDefaultBurnerValid(void)
{
  unsigned int v0; // ebx
  int v2; // [rsp+30h] [rbp-D0h] BYREF
  int pvData; // [rsp+34h] [rbp-CCh] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v5[264]; // [rsp+40h] [rbp-C0h] BYREF

  v0 = 0;
  if ( (int)CCDBurn::_GetDefaultBurnVolumeName(v5) >= 0 )
  {
    pvData = 0;
    if ( (int)CCDBurn::_GetCachedDriveInfo(v5, 0LL, &pvData, 0LL) >= 0 )
    {
      v2 = 0;
      if ( (int)CCDBurn::_GetDriveIndexForVolumeName((char *)v5, &v2) >= 0 )
      {
        pvData = 0;
        pcbData = 4;
        if ( SHGetValueW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
               L"DriveIndex",
               0LL,
               &pvData,
               &pcbData)
          || pvData == v2 )
        {
          return 1;
        }
      }
    }
  }
  return v0;
}
