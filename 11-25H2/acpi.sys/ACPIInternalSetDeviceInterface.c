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
 *     ACPIInternalStoreInterfaceName
 *     memmove
 *     RtlUnicodeStringInitWorker
 *     WPP_RECORDER_SF_Lqss
 */

__int64 __fastcall ACPIInternalSetDeviceInterface(PDEVICE_OBJECT PhysicalDeviceObject, GUID *InterfaceClassGuid)
{
  bool v2; // zf
  __int64 DeviceExtension; // rbx
  NTSTATUS v6; // edi
  const char *v7; // rax
  char v8; // r10
  const char *v9; // r8
  __int64 v10; // rdx
  unsigned __int16 v11; // r9
  wchar_t *Pool2; // rax
  const wchar_t *v13; // rdi
  size_t v14; // r8
  ULONG v15; // r9d
  __int64 v16; // rdx
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-20h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+60h] [rbp-10h] BYREF

  v2 = *(_QWORD *)&InterfaceClassGuid->Data1 == *(_QWORD *)&GUID_ACPI_ROOT_DEVICE_UUID.Data1;
  SymbolicLinkName = 0LL;
  DestinationString = 0LL;
  if ( v2 && *(_QWORD *)InterfaceClassGuid->Data4 == *(_QWORD *)GUID_ACPI_ROOT_DEVICE_UUID.Data4 )
  {
    DeviceExtension = RootDeviceExtension;
  }
  else
  {
    DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)PhysicalDeviceObject);
  }
  v6 = IoRegisterDeviceInterface(PhysicalDeviceObject, InterfaceClassGuid, 0LL, &SymbolicLinkName);
  if ( v6 >= 0 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_NON_PAGED, SymbolicLinkName.MaximumLength, 'SpcA');
    v13 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, SymbolicLinkName.Buffer, SymbolicLinkName.MaximumLength);
      if ( RtlUnicodeStringInitWorker(&DestinationString, v13, v14, v15) < 0 )
      {
        *(_DWORD *)&DestinationString.Length = 0;
        DestinationString.Buffer = 0LL;
      }
      v6 = IoSetDeviceInterfaceState(&DestinationString, 1u);
      if ( v6 >= 0 )
      {
        ACPIInternalStoreInterfaceName(InterfaceClassGuid, (__int128 *)&DestinationString, (_OWORD *)DeviceExtension);
      }
      else
      {
        v7 = byte_1400753D8;
        v8 = 0;
        v9 = byte_1400753D8;
        if ( DeviceExtension )
        {
          v16 = *(_QWORD *)(DeviceExtension + 8);
          v8 = DeviceExtension;
          if ( (v16 & 0x200000000000LL) != 0 )
          {
            v7 = *(const char **)(DeviceExtension + 608);
            if ( (v16 & 0x400000000000LL) != 0 )
            {
              v9 = *(const char **)(DeviceExtension + 616);
            }
          }
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v11 = 14;
          goto LABEL_12;
        }
      }
    }
    else
    {
      v6 = STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  else
  {
    v7 = byte_1400753D8;
    v8 = 0;
    v9 = byte_1400753D8;
    if ( DeviceExtension )
    {
      v10 = *(_QWORD *)(DeviceExtension + 8);
      v8 = DeviceExtension;
      if ( (v10 & 0x200000000000LL) != 0 )
      {
        v7 = *(const char **)(DeviceExtension + 608);
        if ( (v10 & 0x400000000000LL) != 0 )
        {
          v9 = *(const char **)(DeviceExtension + 616);
        }
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 13;
LABEL_12:
      WPP_RECORDER_SF_Lqss(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        v11,
        (LPGUID)&WPP_9e686de552473f0b161fad9208bd891d_Traceguids,
        v6,
        v8,
        v7,
        v9);
    }
  }
  if ( SymbolicLinkName.Buffer )
  {
    RtlFreeUnicodeString(&SymbolicLinkName);
  }
  if ( v6 < 0 && DestinationString.Buffer )
  {
    RtlFreeUnicodeString(&DestinationString);
  }
  return (unsigned int)v6;
}
