/*
 * XREFs of ACPIInternalSetDeviceInterface
 * Callers:
 *     ACPIButtonStartDevice
 *     ACPICMButtonStartWorker
 *     ACPIFanStartDevice
 *     ACPIProcessorStartDeviceWorker
 *     ACPIRootInitialize
 *     ACPIThermalStartDevice
 * Callees:
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIInternalSetDeviceInterface(PDEVICE_OBJECT PhysicalDeviceObject, GUID *InterfaceClassGuid)
{
  bool v2; // zf
  __int64 v3; // rax
  _QWORD *DeviceExtension; // rbx
  NTSTATUS v7; // edi
  char v8; // r10
  const char *v9; // rcx
  const char *v10; // r8
  __int64 v11; // rdx
  USHORT v12; // r9
  __int64 v13; // rdx
  UNICODE_STRING SymbolicLinkName; // [rsp+50h] [rbp-18h] BYREF

  v3 = *(_QWORD *)&InterfaceClassGuid->Data1 - *(_QWORD *)&GUID_ACPI_ROOT_DEVICE_UUID.Data1;
  v2 = *(_QWORD *)&InterfaceClassGuid->Data1 == *(_QWORD *)&GUID_ACPI_ROOT_DEVICE_UUID.Data1;
  SymbolicLinkName = 0LL;
  if ( v2 )
  {
    v3 = *(_QWORD *)InterfaceClassGuid->Data4 - *(_QWORD *)GUID_ACPI_ROOT_DEVICE_UUID.Data4;
  }
  if ( v3 )
  {
    DeviceExtension = (_QWORD *)ACPIInternalGetDeviceExtension((ULONG_PTR)PhysicalDeviceObject);
  }
  else
  {
    DeviceExtension = (_QWORD *)RootDeviceExtension;
  }
  v7 = IoRegisterDeviceInterface(PhysicalDeviceObject, InterfaceClassGuid, 0LL, &SymbolicLinkName);
  if ( v7 >= 0 )
  {
    v7 = IoSetDeviceInterfaceState(&SymbolicLinkName, 1u);
    RtlFreeUnicodeString(&SymbolicLinkName);
    if ( v7 < 0 )
    {
      v8 = 0;
      v9 = byte_140073290;
      v10 = byte_140073290;
      if ( DeviceExtension )
      {
        v13 = DeviceExtension[1];
        v8 = (char)DeviceExtension;
        if ( (v13 & 0x200000000000LL) != 0 )
        {
          v9 = (const char *)DeviceExtension[76];
          if ( (v13 & 0x400000000000LL) != 0 )
          {
            v10 = (const char *)DeviceExtension[77];
          }
        }
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v12 = 14;
        goto LABEL_20;
      }
    }
  }
  else
  {
    v8 = 0;
    v9 = byte_140073290;
    v10 = byte_140073290;
    if ( DeviceExtension )
    {
      v11 = DeviceExtension[1];
      v8 = (char)DeviceExtension;
      if ( (v11 & 0x200000000000LL) != 0 )
      {
        v9 = (const char *)DeviceExtension[76];
        if ( (v11 & 0x400000000000LL) != 0 )
        {
          v10 = (const char *)DeviceExtension[77];
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v12 = 13;
LABEL_20:
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        v12,
        (GUID *)&WPP_d6bb3916a2893b5fc21aa06e27a6e069_Traceguids,
        v7,
        v8,
        v9,
        v10);
    }
  }
  return (unsigned int)v7;
}
