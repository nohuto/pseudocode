/*
 * XREFs of IopGetInterruptConnectionData
 * Callers:
 *     IoConnectInterruptEx
 *     IopConnectLineBasedInterrupt
 *     IopConnectMessageBasedInterrupt
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDevicePropertyData
 */

NTSTATUS __fastcall IopGetInterruptConnectionData(PDEVICE_OBJECT Pdo, _QWORD *a2)
{
  NTSTATUS result; // eax
  _DWORD *Data; // rbx
  NTSTATUS DevicePropertyData; // edi
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp+10h] BYREF
  ULONG Type; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  Type = 0;
  result = IoGetDevicePropertyData(Pdo, &INTERRUPT_CONNECTION_DATA_PKEY, 0, 0, 0, 0LL, (PULONG)&NumberOfBytes, &Type);
  if ( result == STATUS_BUFFER_TOO_SMALL && (unsigned int)NumberOfBytes >= 0x60 )
  {
    Data = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'oipP');
    if ( !Data )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    DevicePropertyData = IoGetDevicePropertyData(
                           Pdo,
                           &INTERRUPT_CONNECTION_DATA_PKEY,
                           0,
                           0,
                           NumberOfBytes,
                           Data,
                           (PULONG)&NumberOfBytes,
                           &Type);
    if ( DevicePropertyData >= 0 )
    {
      if ( (unsigned int)NumberOfBytes >= 88 * *Data + 8 )
      {
        *a2 = Data;
        return DevicePropertyData;
      }
      DevicePropertyData = STATUS_DATA_ERROR;
    }
    ExFreePoolWithTag(Data, 0);
    return DevicePropertyData;
  }
  return result;
}
