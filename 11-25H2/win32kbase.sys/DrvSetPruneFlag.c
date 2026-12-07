/*
 * XREFs of DrvSetPruneFlag
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?DrvGetRegistryHandleFromDeviceMap@@YAPEAXPEAUtagGRAPHICS_DEVICE@@W4_DISP_DRIVER_REGISTRY_TYPE@@PEBKPEAGKPEAJ@Z
 *     ?DrvIsPermanentSettingChangesDisabled@@YAHXZ
 *     _guard_dispatch_icall
 *     DrvGetDeviceFromName
 */

__int64 __fastcall DrvSetPruneFlag(const UNICODE_STRING *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebp
  int v5; // ebx
  __int64 DeviceFromName; // rax
  __int64 v7; // rdi
  HANDLE RegistryHandleFromDeviceMap; // rsi
  NTSTATUS v10; // ebx
  __int64 v11; // rcx
  __int64 DxgkWin32kInterface; // rax
  __int64 v13; // rcx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+50h] [rbp+8h] BYREF

  v4 = (unsigned __int8)a2;
  v5 = a3;
  if ( !a1 )
  {
    return 4294967291LL;
  }
  DeviceFromName = DrvGetDeviceFromName(a1, a2, a3, a4);
  v7 = DeviceFromName;
  if ( !DeviceFromName
    || v5 && !*(_QWORD *)(DeviceFromName + 136) && (*(_DWORD *)(DeviceFromName + 160) & 0x6000008) == 0 )
  {
    return 4294967291LL;
  }
  if ( DrvIsPermanentSettingChangesDisabled() )
  {
    return 4294967293LL;
  }
  Data = v4;
  RegistryHandleFromDeviceMap = DrvGetRegistryHandleFromDeviceMap((unsigned __int16 *)v7, 0, 0LL, 0LL, 0, 0LL);
  if ( !RegistryHandleFromDeviceMap )
  {
    return 0xFFFFFFFFLL;
  }
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"PruningMode");
  v10 = ZwSetValueKey(RegistryHandleFromDeviceMap, &DestinationString, 0, 4u, &Data, 4u);
  ZwClose(RegistryHandleFromDeviceMap);
  if ( v10 < 0 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( (*(_DWORD *)(v7 + 160) & 0x800000) != 0
    && (DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v11),
        LOBYTE(v13) = (_BYTE)v4 == 0,
        (*(int (__fastcall **)(__int64))(DxgkWin32kInterface + 336))(v13) < 0) )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return 0LL;
  }
}
