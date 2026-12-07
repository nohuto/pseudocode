/*
 * XREFs of EnumerateAndIssueToXInputDevice
 * Callers:
 *     ?GamingAccessibilityNexusChordPressed@?QIXamlMultitaskingViewController@@XamlAllUpViewController@@UE$AAAXPE$AAUISwitchItem@Multitasking@ComposableShell@Internal@Windows@@@Z
 * Callees:
 *     __security_check_cookie
 *     _o___acrt_iob_func_0
 *     fprintf
 *     IssueSendAccessibleNexusToAllGamepads
 *     printf
 */

signed int __fastcall EnumerateAndIssueToXInputDevice(int a1)
{
  DWORD v2; // r15d
  char *ClassDevsW; // rsi
  struct _SP_DEVICE_INTERFACE_DETAIL_DATA_W *v4; // rax
  WCHAR *v5; // rdi
  FILE *v6; // rax
  HANDLE FileW; // rax
  void *v8; // r14
  DWORD v9; // eax
  signed int v10; // ebx
  DWORD LastError; // ebx
  FILE *v12; // rax
  signed int result; // eax
  DWORD RequiredSize; // [rsp+40h] [rbp-29h] BYREF
  struct _SP_DEVICE_INTERFACE_DATA DeviceInterfaceData; // [rsp+48h] [rbp-21h] BYREF
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+68h] [rbp-1h] BYREF
  GUID ClassGuid; // [rsp+88h] [rbp+1Fh] BYREF

  memset(&DeviceInterfaceData, 0, sizeof(DeviceInterfaceData));
  v2 = 0;
  RequiredSize = 0;
  ClassGuid = (GUID)XUSB_INTERFACE_CLASS_GUID;
  ClassDevsW = (char *)SetupDiGetClassDevsW(&ClassGuid, 0LL, 0LL, 0x12u);
  if ( (unsigned __int64)(ClassDevsW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    result = GetLastError();
    if ( result > 0 )
    {
      return (unsigned __int16)result | 0x80070000;
    }
    return result;
  }
  while ( 1 )
  {
    memset(&DeviceInfoData, 0, sizeof(DeviceInfoData));
    DeviceInfoData.cbSize = 32;
    if ( !SetupDiEnumDeviceInfo(ClassDevsW, v2, &DeviceInfoData) )
    {
      v10 = -2147024637;
      goto LABEL_18;
    }
    memset(&DeviceInterfaceData, 0, sizeof(DeviceInterfaceData));
    DeviceInterfaceData.cbSize = 32;
    if ( SetupDiEnumDeviceInterfaces(ClassDevsW, &DeviceInfoData, &ClassGuid, 0, &DeviceInterfaceData) )
    {
      RequiredSize = 0;
      if ( SetupDiGetDeviceInterfaceDetailW(ClassDevsW, &DeviceInterfaceData, 0LL, 0, &RequiredSize, 0LL)
        || GetLastError() == 122 )
      {
        break;
      }
    }
LABEL_15:
    ++v2;
  }
  v4 = (struct _SP_DEVICE_INTERFACE_DETAIL_DATA_W *)malloc(RequiredSize);
  v5 = (WCHAR *)v4;
  if ( !v4 )
  {
    v6 = o___acrt_iob_func_0(2u);
    fprintf(v6, "Failed to allocate %d bytes\n", RequiredSize);
    SetLastError(0xEu);
    goto LABEL_15;
  }
  v4->cbSize = 8;
  if ( !SetupDiGetDeviceInterfaceDetailW(ClassDevsW, &DeviceInterfaceData, v4, RequiredSize, 0LL, 0LL) )
  {
    LastError = GetLastError();
    v12 = o___acrt_iob_func_0(2u);
    fprintf(v12, "SetupDiGetDeviceInterfaceDetailW failed with LastError=0x%08x\n", LastError);
    goto LABEL_14;
  }
  FileW = CreateFileW(v5 + 2, 0xC0000000, 3u, 0LL, 3u, 0x80u, 0LL);
  v8 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    v9 = GetLastError();
    printf("Failed to open DevicePath=%ws, lastError=0x%X\n", v5 + 2, v9);
LABEL_14:
    free(v5);
    goto LABEL_15;
  }
  v10 = IssueSendAccessibleNexusToAllGamepads(FileW, a1);
  CloseHandle(v8);
  if ( v10 < 0 )
  {
    goto LABEL_14;
  }
  free(v5);
LABEL_18:
  SetupDiDestroyDeviceInfoList(ClassDevsW);
  return v10;
}
