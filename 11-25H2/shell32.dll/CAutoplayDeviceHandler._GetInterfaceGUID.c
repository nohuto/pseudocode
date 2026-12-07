/*
 * XREFs of ?_GetInterfaceGUID@CAutoplayDeviceHandler@@AEAAJPEAU_GUID@@@Z
 * Callers:
 *     ?_GetAutoplayHandlerList@CAutoplayDeviceHandler@@AEAAJHPEBU_FILETIME@@PEAPEAUIAutoplayHandlerList@@@Z
 * Callees:
 *     __security_check_cookie
 *     ResultFromKnownLastError
 */

__int64 __fastcall CAutoplayDeviceHandler::_GetInterfaceGUID(CAutoplayDeviceHandler *this, struct _GUID *a2)
{
  __int64 DeviceInfoList; // rdi
  signed int Error; // ebx
  int v7; // [rsp+30h] [rbp-38h] BYREF
  struct _GUID v8; // [rsp+34h] [rbp-34h]
  __int64 v9; // [rsp+44h] [rbp-24h]
  int v10; // [rsp+4Ch] [rbp-1Ch]

  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  if ( DeviceInfoList == -1 )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  v7 = 32;
  v9 = 0LL;
  v10 = 0;
  v8 = 0LL;
  if ( (unsigned int)DevObjOpenDeviceInterface(DeviceInfoList, (__int64)this + 48, 0LL, (__int64)&v7) )
  {
    Error = 0;
LABEL_5:
    *a2 = v8;
    goto LABEL_6;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    goto LABEL_5;
  }
LABEL_6:
  DevObjDestroyDeviceInfoList(DeviceInfoList);
  return (unsigned int)Error;
}
