/*
 * XREFs of ?WinIsProximityProviderAvailable@@YA_NXZ
 * Callers:
 *     ?_PopulateUI@DeviceHierarchy@@EEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 */

bool WinIsProximityProviderAvailable(void)
{
  signed int Error; // ebx
  __int64 DeviceInfoList; // rax
  __int64 v2; // rdi
  int v4; // [rsp+38h] [rbp-30h] BYREF
  __int128 v5; // [rsp+3Ch] [rbp-2Ch]
  __int64 v6; // [rsp+4Ch] [rbp-1Ch]
  int v7; // [rsp+54h] [rbp-14h]

  v4 = 32;
  v6 = 0LL;
  Error = 0;
  v7 = 0;
  v5 = 0LL;
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v2 = DeviceInfoList;
  if ( DeviceInfoList != -1
    && (unsigned int)DevObjGetClassDevs(DeviceInfoList, (__int64)&GUID_DEVINTERFACE_NFP, 0LL)
    && (unsigned int)DevObjEnumDeviceInterfaces(v2, 0LL, (__int64)&GUID_DEVINTERFACE_NFP, 0LL, (__int64)&v4)
    || (Error = ResultFromKnownLastError(), v2 != -1) )
  {
    DevObjDestroyDeviceInfoList(v2);
  }
  return Error >= 0;
}
