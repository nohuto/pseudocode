/*
 * XREFs of SystemHasXhciControllers @ 0x180594BE0
 * Callers:
 *     GetUSB3DiskSpeedDisplayInformation @ 0x180594070 (GetUSB3DiskSpeedDisplayInformation.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _wcsicmp @ 0x180234004 (_wcsicmp.c)
 */

__int64 __fastcall SystemHasXhciControllers(char *a1)
{
  DWORD LastError; // ebx
  char v3; // r14
  __int64 DeviceInfoList; // rax
  __int64 v5; // rdi
  unsigned int v6; // esi
  int v8; // [rsp+38h] [rbp-49h]
  int v9; // [rsp+48h] [rbp-39h] BYREF
  int v10; // [rsp+4Ch] [rbp-35h] BYREF
  _OWORD v11[2]; // [rsp+50h] [rbp-31h] BYREF
  _OWORD v12[3]; // [rsp+70h] [rbp-11h] BYREF
  wchar_t String1[16]; // [rsp+A0h] [rbp+1Fh] BYREF

  LastError = 0;
  v10 = 0;
  v9 = 0;
  memset(v12, 0, sizeof(v12));
  v3 = 0;
  memset(v11, 0, sizeof(v11));
  DeviceInfoList = DevObjCreateDeviceInfoList(0LL, 0LL, 0LL, 0LL, 0LL);
  v5 = DeviceInfoList;
  if ( DeviceInfoList == -1 )
  {
    LastError = GetLastError();
  }
  else
  {
    if ( !(unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_USB_HOST_CONTROLLER, 0LL, 18LL, 0LL, 0LL) )
      goto LABEL_18;
    LODWORD(v11[0]) = 32;
    v6 = 0;
    LODWORD(v12[0]) = 48;
    while ( (unsigned int)DevObjEnumDeviceInterfaces(v5, 0LL, &GUID_DEVINTERFACE_USB_HOST_CONTROLLER, v6, v11) )
    {
      if ( !(unsigned int)DevObjGetDeviceInterfaceDetail(v5, v11, 0LL, 0LL, 0LL, v12, v8) && GetLastError() != 122 )
        goto LABEL_18;
      if ( (unsigned int)DevObjGetDeviceProperty(v5, v12, &DEVPKEY_Device_Service, &v9, String1, 32, 0LL, 0) )
      {
        if ( !wcsicmp(String1, L"usbxhci") || !wcsicmp(String1, L"usbxhci_dsf") )
        {
          if ( !(unsigned int)DevObjGetDeviceProperty(v5, v12, &DEVPKEY_Device_ProblemCode, &v9, &v10, 4, 0LL, 0) )
            goto LABEL_18;
          if ( !v10 )
          {
            v3 = 1;
            goto LABEL_19;
          }
        }
      }
      else if ( GetLastError() != 122 )
      {
        goto LABEL_18;
      }
      ++v6;
    }
    if ( GetLastError() != 259 )
LABEL_18:
      LastError = GetLastError();
LABEL_19:
    DevObjDestroyDeviceInfoList(v5);
  }
  *a1 = v3;
  return LastError;
}
