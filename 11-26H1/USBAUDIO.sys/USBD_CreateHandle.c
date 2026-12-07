/*
 * XREFs of USBD_CreateHandle
 * Callers:
 *     USBHwGetOffloadCapability
 *     USBHwSelectStreamingAudioInterfaceSideband
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     memset
 *     USBDInternal_BuildAndSendQueryInterfaceSynchronously
 *     USBDInternal_QueryUsbVerifierSettings
 */

NTSTATUS __stdcall USBD_CreateHandle(
        PDEVICE_OBJECT DeviceObject,
        PDEVICE_OBJECT TargetDeviceObject,
        ULONG USBDClientContractVersion,
        ULONG PoolTag,
        USBD_HANDLE *USBDHandle)
{
  NTSTATUS v8; // ebx
  POOL_TYPE v9; // ecx
  USBD_HANDLE PoolWithTag; // rax
  USBD_HANDLE v11; // rdi
  int InterfaceSynchronously; // eax
  char v13; // r15
  int v14; // eax
  int v16; // eax
  char v17; // al
  void (__fastcall *v18)(_QWORD); // rax
  _QWORD v19[10]; // [rsp+30h] [rbp-D0h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+80h] [rbp-80h] BYREF

  if ( !KeGetCurrentIrql() )
  {
    if ( byte_140028670
      || (PoolType = NonPagedPool,
          memset(&VersionInformation.dwMajorVersion, 0, 0x118uLL),
          VersionInformation.dwOSVersionInfoSize = 284,
          RtlGetVersion(&VersionInformation) < 0)
      || VersionInformation.dwMajorVersion <= 6
      && (VersionInformation.dwMajorVersion != 6 || VersionInformation.dwMinorVersion < 2) )
    {
      v9 = PoolType;
    }
    else
    {
      v9 = NonPagedPoolNx;
      PoolType = NonPagedPoolNx;
    }
    byte_140028670 = 1;
    if ( !DeviceObject )
    {
      if ( g_EnableDbgPrints )
      {
        DbgPrintEx(0x4Du, 0, "DeviceObject cannot be NULL\n");
      }
LABEL_18:
      v8 = STATUS_INVALID_PARAMETER;
      goto LABEL_19;
    }
    if ( !TargetDeviceObject )
    {
      if ( g_EnableDbgPrints )
      {
        DbgPrintEx(0x4Du, 0, "TargetDeviceObject cannot be NULL\n");
      }
      goto LABEL_18;
    }
    if ( !USBDHandle )
    {
      if ( g_EnableDbgPrints )
      {
        DbgPrintEx(0x4Du, 0, "USBDHandle cannot be NULL\n");
      }
      return STATUS_INVALID_PARAMETER;
    }
    PoolWithTag = (USBD_HANDLE)ExAllocatePoolWithTag(v9, 0xE8uLL, PoolTag);
    v11 = PoolWithTag;
    if ( !PoolWithTag )
    {
      if ( g_EnableDbgPrints )
      {
        DbgPrintEx(0x4Du, 0, "Allocation Failed\n");
      }
      v8 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_55;
    }
    memset(PoolWithTag, 0, 0xE8uLL);
    USBDInternal_QueryUsbVerifierSettings((__int64)DeviceObject, (__int64)(v11 + 2), PoolTag);
    *(_DWORD *)v11 = 1145197397;
    *((_WORD *)v11 + 5) = 1539;
    *((_DWORD *)v11 + 54) = 1539;
    *((_WORD *)v11 + 4) = 200;
    *((_DWORD *)v11 + 10) = 1538;
    *((_QWORD *)v11 + 7) = DeviceObject;
    *((_DWORD *)v11 + 16) = PoolTag;
    *((_QWORD *)v11 + 9) = v11;
    *((_QWORD *)v11 + 26) = TargetDeviceObject;
    *((_DWORD *)v11 + 55) = 1;
    InterfaceSynchronously = USBDInternal_BuildAndSendQueryInterfaceSynchronously(
                               DeviceObject,
                               TargetDeviceObject,
                               (ULONG_PTR)&GUID_USBD_INTERFACE,
                               (USHORT *)v11 + 4);
    v8 = InterfaceSynchronously;
    if ( InterfaceSynchronously < 0 )
    {
      if ( g_EnableDbgPrints )
      {
        DbgPrintEx(
          0x4Du,
          3u,
          "Core stack (TargetDevieObject 0x%p) failed USBD_INTERFACE_VERSION_603, 0x%x\n",
          TargetDeviceObject,
          InterfaceSynchronously);
      }
      *((_WORD *)v11 + 4) = 152;
      *((_WORD *)v11 + 5) = 1538;
      *((_DWORD *)v11 + 54) = 1538;
      v16 = USBDInternal_BuildAndSendQueryInterfaceSynchronously(
              DeviceObject,
              TargetDeviceObject,
              (ULONG_PTR)&GUID_USBD_INTERFACE,
              (USHORT *)v11 + 4);
      v8 = v16;
      if ( v16 < 0 )
      {
        v13 = 0;
        *((_DWORD *)v11 + 54) = 1536;
        if ( g_EnableDbgPrints )
        {
          DbgPrintEx(
            0x4Du,
            3u,
            "Core stack (TargetDevieObject 0x%p) failed USBD_INTERFACE_VERSION_602, 0x%x\n",
            TargetDeviceObject,
            v16);
        }
        v8 = 0;
        goto LABEL_32;
      }
    }
    else
    {
      *((_DWORD *)v11 + 54) = *((unsigned __int16 *)v11 + 5);
    }
    v13 = 1;
LABEL_32:
    if ( g_EnableDbgPrints )
    {
      DbgPrintEx(0x4Du, 3u, "USBD_CreateHandle Successful: usbdHandleInfo 0x%p\n", v11);
    }
    if ( *((_DWORD *)v11 + 54) == 1536 )
    {
      memset(v19, 0, 0x48uLL);
      LODWORD(v19[0]) = 65608;
      v14 = USBDInternal_BuildAndSendQueryInterfaceSynchronously(
              DeviceObject,
              TargetDeviceObject,
              (ULONG_PTR)&USB_BUS_INTERFACE_USBDI_GUID,
              (USHORT *)v19);
      v8 = v14;
      if ( v14 >= 0 )
      {
        v17 = v19[8];
        if ( v19[8] )
        {
          v17 = ((__int64 (__fastcall *)(_QWORD))v19[8])(v19[1]);
        }
        *((_BYTE *)v11 + 224) = v17;
        ((void (__fastcall *)(_QWORD))v19[3])(v19[1]);
      }
      else
      {
        if ( g_EnableDbgPrints )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "Core stack (TargetDevieObject 0x%p) failed query to USB_BUS_INTERFACE_USBDI_GUID : USB_BUSIF_USBDI_VERSION_1, 0x%x\n",
            TargetDeviceObject,
            v14);
        }
        *((_DWORD *)v11 + 54) = -1;
        v8 = 0;
      }
    }
    else if ( v8 < 0 )
    {
      if ( v13 )
      {
        v18 = (void (__fastcall *)(_QWORD))*((_QWORD *)v11 + 14);
        if ( v18 )
        {
          v18(*((_QWORD *)v11 + 6));
        }
      }
      ExFreePoolWithTag(v11, PoolTag);
      goto LABEL_55;
    }
    *USBDHandle = v11;
    return v8;
  }
  if ( g_EnableDbgPrints )
  {
    DbgPrintEx(0x4Du, 0, "Irql Too High\n");
  }
  v8 = STATUS_INVALID_LEVEL;
LABEL_19:
  if ( USBDHandle )
  {
LABEL_55:
    *USBDHandle = 0LL;
  }
  return v8;
}
