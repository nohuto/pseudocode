/*
 * XREFs of IsDiskExternal
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation
 * Callees:
 *     ?FindMatchingDeviceInfoData@@YAKPEAXKPEAU_DO_DEVINFO_DATA@@@Z
 *     ?IsDeviceExternal@@YAKPEAXPEAU_DO_DEVINFO_DATA@@PEAE@Z
 *     __security_check_cookie
 */

__int64 __fastcall IsDiskExternal(int a1, unsigned __int8 *a2)
{
  __int64 DeviceInfoList; // rax
  __int64 v5; // rdi
  unsigned int MatchingDeviceInfoData; // ebx
  unsigned int LastError; // eax
  _OWORD v9[3]; // [rsp+30h] [rbp-48h] BYREF

  memset(v9, 0, sizeof(v9));
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v5 = DeviceInfoList;
  if ( DeviceInfoList != -1 )
  {
    if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, (__int64)&GUID_DEVINTERFACE_DISK, 0LL, 18LL, 0LL, 0LL) )
    {
      MatchingDeviceInfoData = FindMatchingDeviceInfoData(v5, a1, (struct _DO_DEVINFO_DATA *)v9);
      if ( MatchingDeviceInfoData )
      {
LABEL_8:
        DevObjDestroyDeviceInfoList(v5);
        return MatchingDeviceInfoData;
      }
      LastError = IsDeviceExternal(v5, (struct _DO_DEVINFO_DATA *)v9, a2);
    }
    else
    {
      LastError = GetLastError();
    }
    MatchingDeviceInfoData = LastError;
    goto LABEL_8;
  }
  return GetLastError();
}
