/*
 * XREFs of RaDriverAddDevice
 * Callers:
 *     <none>
 * Callees:
 *     CreateNvmeAdapter
 *     DeleteNvmeAdapter
 *     InitializeNvmeAdapter
 *     PortReadStorageBusType
 *     PortRegistryReadDeviceKey
 *     PortRegistryWriteDeviceKey
 *     RaFindDriverInitData
 *     RaGetBusInterface
 *     RaidAdapterHack
 *     RaidCreateAdapter
 *     RaidCreateDeviceName
 *     RaidDeleteAdapter
 *     RaidInitializeAdapter
 *     WPP_SF_qq
 */

__int64 __fastcall RaDriverAddDevice(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT DeviceObject)
{
  _DRIVER_OBJECT *v3; // r14
  _DWORD *v4; // rsi
  _DWORD *DeviceExtension; // r15
  char v6; // bl
  char *DriverObjectExtension; // r13
  int BusInterface; // eax
  int v9; // edx
  _QWORD *DriverInitData; // rdi
  char v11; // al
  int v12; // ecx
  ULONG v13; // edx
  int NvmeAdapter; // edi
  PDEVICE_OBJECT v15; // rax
  _DEVICE_OBJECT *v16; // r14
  int v17; // eax
  _QWORD *v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // rax
  PDEVICE_OBJECT SourceDevice; // [rsp+40h] [rbp-49h] BYREF
  int v23; // [rsp+48h] [rbp-41h] BYREF
  int v24; // [rsp+4Ch] [rbp-3Dh] BYREF
  int v25; // [rsp+50h] [rbp-39h] BYREF
  BOOL v26; // [rsp+54h] [rbp-35h] BYREF
  int v27; // [rsp+58h] [rbp-31h]
  __int64 v28; // [rsp+60h] [rbp-29h] BYREF
  UNICODE_STRING v29; // [rsp+68h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-11h] BYREF
  UNICODE_STRING DeviceName; // [rsp+88h] [rbp-1h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp+Fh] BYREF
  char v34; // [rsp+100h] [rbp+77h]
  int KeyHandle; // [rsp+108h] [rbp+7Fh] BYREF

  KeyHandle = 0;
  SourceDevice = 0LL;
  v3 = DriverObject;
  v23 = 0;
  v4 = 0LL;
  v24 = 0;
  DeviceExtension = 0LL;
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v25 = 0;
  DestinationString = 0LL;
  v26 = 0;
  v29 = 0LL;
  v34 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0xBu,
      (__int64)&WPP_ce0a347073b43ea6ed7ab85136c3e909_Traceguids,
      DriverObject,
      DeviceObject);
  }
  DeviceName = 0LL;
  DriverObjectExtension = (char *)IoGetDriverObjectExtension(v3, DriverEntry);
  RaidCreateDeviceName(DeviceObject, &DeviceName, (unsigned __int32 *)&v23);
  BusInterface = RaGetBusInterface(DeviceObject);
  v9 = 0;
  if ( BusInterface != -1 )
  {
    v9 = BusInterface;
  }
  DriverInitData = RaFindDriverInitData((__int64)DriverObjectExtension, v9);
  v11 = PortReadStorageBusType((UNICODE_STRING *)(DriverObjectExtension + 40), &KeyHandle);
  v12 = KeyHandle;
  if ( !v11 )
  {
    v12 = 127;
  }
  v27 = v12;
  if ( v12 == 20 )
  {
    v6 = 1;
    goto LABEL_30;
  }
  if ( v12 == 17 )
  {
    if ( DisableNativeNVMeStack )
    {
      goto LABEL_36;
    }
    if ( DriverInitData && (DriverInitData[23] & 0x40000000) != 0 )
    {
      if ( g_OSisClient )
      {
        if ( GeNativeNVMeEnabledForClient )
        {
          v6 = 1;
        }
      }
      else if ( GeNativeNVMeEnabledForServer )
      {
        v6 = 1;
      }
    }
    RtlInitUnicodeString(&DestinationString, L"StorPort");
    RtlInitUnicodeString(&v29, L"EnableNVMeInterface");
    v28 = (__int64)&v24;
    KeyHandle = 4;
    if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v29, 4u, &v28, &KeyHandle) < 0 )
    {
      if ( !v6 )
      {
        goto LABEL_29;
      }
    }
    else
    {
      if ( !v24 )
      {
LABEL_23:
        v6 = 0;
LABEL_29:
        v3 = DriverObject;
        goto LABEL_30;
      }
      v6 = 1;
    }
    if ( !DriverInitData || (DriverInitData[23] & 0x40000000) != 0 )
    {
      RtlInitUnicodeString(&DestinationString, L"StorPort");
      RtlInitUnicodeString(&v29, L"DMArSupport");
      v28 = (__int64)&v25;
      KeyHandle = 4;
      if ( (int)PortRegistryReadDeviceKey(DeviceObject, &DestinationString, (__int64)&v29, 4u, &v28, &KeyHandle) >= 0 )
      {
        v26 = v25 != 0;
        RtlInitUnicodeString(&DestinationString, L"DMA Management");
        RtlInitUnicodeString(&v29, L"RemappingSupported");
        PortRegistryWriteDeviceKey(DeviceObject, &DestinationString, (__int64)&v29, 4u, &v26, 4u);
      }
      goto LABEL_29;
    }
    goto LABEL_23;
  }
LABEL_30:
  if ( !DisableNativeNVMeStack && DriverInitData && (DriverInitData[23] & 0x40000) != 0 )
  {
    v6 = 1;
    v34 = 1;
LABEL_35:
    v13 = 1424;
    goto LABEL_37;
  }
  if ( v6 )
  {
    goto LABEL_35;
  }
LABEL_36:
  v13 = 48 * RaidLogListSize + 6272;
LABEL_37:
  NvmeAdapter = IoCreateDevice(v3, v13, &DeviceName, FILE_DEVICE_CONTROLLER, FILE_DEVICE_SECURE_OPEN, 0, &SourceDevice);
  if ( NvmeAdapter < 0 )
  {
    goto LABEL_57;
  }
  if ( v6 )
  {
    DeviceExtension = SourceDevice->DeviceExtension;
    NvmeAdapter = CreateNvmeAdapter(DeviceExtension, SourceDevice, v34);
    if ( NvmeAdapter < 0 )
    {
      goto LABEL_58;
    }
  }
  else
  {
    v4 = SourceDevice->DeviceExtension;
    NvmeAdapter = RaidCreateAdapter(v4);
    if ( NvmeAdapter < 0 )
    {
      goto LABEL_60;
    }
  }
  v15 = IoAttachDeviceToDeviceStack(SourceDevice, DeviceObject);
  v16 = v15;
  if ( !v15 )
  {
    NvmeAdapter = -1073741823;
    goto LABEL_57;
  }
  if ( v6 )
  {
    v17 = InitializeNvmeAdapter(
            (__int64)DeviceExtension,
            (__int64)SourceDevice,
            (__int64)DriverObjectExtension,
            (__int64)v15,
            DeviceObject,
            (__int128 *)&DeviceName,
            v23,
            v27);
  }
  else
  {
    v17 = RaidInitializeAdapter(
            (__int64)v4,
            (__int64)SourceDevice,
            (__int64)DriverObjectExtension,
            (__int64)v15,
            DeviceObject,
            (__int128 *)&DeviceName,
            v23,
            v27);
  }
  DeviceName.Buffer = 0LL;
  NvmeAdapter = v17;
  if ( v17 < 0 )
  {
    IoDetachDevice(v16);
LABEL_57:
    if ( v6 )
    {
LABEL_58:
      if ( DeviceExtension )
      {
        DeleteNvmeAdapter((__int64)DeviceExtension);
      }
LABEL_62:
      if ( SourceDevice )
      {
        IoDeleteDevice(SourceDevice);
      }
      goto LABEL_64;
    }
LABEL_60:
    if ( v4 )
    {
      RaidDeleteAdapter((__int64)v4);
    }
    goto LABEL_62;
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)DriverObjectExtension + 10, &LockHandle);
  v18 = DriverObjectExtension + 56;
  v19 = *((_QWORD *)DriverObjectExtension + 7);
  if ( v6 )
  {
    v20 = DeviceExtension + 16;
  }
  else
  {
    v20 = v4 + 16;
  }
  if ( *(_QWORD **)(v19 + 8) != v18 )
  {
    __fastfail(3u);
  }
  *v20 = v19;
  v20[1] = v18;
  *(_QWORD *)(v19 + 8) = v20;
  *v18 = v20;
  ++*((_DWORD *)DriverObjectExtension + 18);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v6 )
  {
    RaidAdapterHack((__int64)v4);
  }
  SourceDevice->Flags |= 0x10u;
  SourceDevice->Flags &= ~0x80u;
LABEL_64:
  if ( DeviceName.Buffer )
  {
    ExFreePoolWithTag(DeviceName.Buffer, 'SDaR');
  }
  return (unsigned int)NvmeAdapter;
}
