/*
 * XREFs of IoQueryDeviceDescription
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     pIoQueryBusDescription
 *     RtlAppendUnicodeStringToString
 *     ZwClose
 *     ZwOpenKey
 */

NTSTATUS __stdcall IoQueryDeviceDescription(
        PINTERFACE_TYPE BusType,
        PULONG BusNumber,
        PCONFIGURATION_TYPE ControllerType,
        PULONG ControllerNumber,
        PCONFIGURATION_TYPE PeripheralType,
        PULONG PeripheralNumber,
        PIO_QUERY_DEVICE_ROUTINE CalloutRoutine,
        PVOID Context)
{
  int v8; // ebx
  HANDLE KeyHandle; // [rsp+30h] [rbp-69h] BYREF
  UNICODE_STRING Destination; // [rsp+40h] [rbp-59h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-49h] BYREF
  unsigned int *v13[8]; // [rsp+80h] [rbp-19h] BYREF
  UNICODE_STRING v14; // [rsp+C0h] [rbp+27h] BYREF
  unsigned int v15; // [rsp+E0h] [rbp+47h] BYREF

  v15 = -1;
  *(_DWORD *)(&Destination.MaximumLength + 1) = 0;
  KeyHandle = 0LL;
  if ( !BusType )
  {
    return STATUS_NOT_IMPLEMENTED;
  }
  v13[4] = (unsigned int *)PeripheralType;
  v13[5] = PeripheralNumber;
  v13[6] = (unsigned int *)CalloutRoutine;
  v13[0] = (unsigned int *)BusType;
  v13[1] = BusNumber;
  v13[2] = (unsigned int *)ControllerType;
  v13[7] = (unsigned int *)Context;
  v13[3] = ControllerNumber;
  *(_DWORD *)&Destination.Length = 0x8000000;
  Destination.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x800uLL, 'NRoI');
  if ( !Destination.Buffer )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  RtlAppendUnicodeStringToString(&Destination, &CmRegistryMachineHardwareDescriptionSystemName);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &Destination;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v8 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v8 >= 0 )
  {
    v14 = Destination;
    v8 = pIoQueryBusDescription(v13, &v14, KeyHandle, &v15, 1);
    ZwClose(KeyHandle);
  }
  ExFreePoolWithTag(Destination.Buffer, 0);
  if ( v8 == -2147483622 )
  {
    return STATUS_OBJECT_NAME_NOT_FOUND;
  }
  return v8;
}
