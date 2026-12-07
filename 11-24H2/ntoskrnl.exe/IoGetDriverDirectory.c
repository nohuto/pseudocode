/*
 * XREFs of IoGetDriverDirectory
 * Callers:
 *     DifIoGetDriverDirectoryWrapper
 * Callees:
 *     ExFreePool
 *     PiGetDriverImageDirectory
 *     PiGetDriverMutableStateDirectory
 *     PiGetServiceNameInfo
 *     RtlInitUnicodeString
 *     ZwClose
 */

NTSTATUS IoGetDriverDirectory(
        PDRIVER_OBJECT DriverObject,
        DRIVER_DIRECTORY_TYPE DirectoryType,
        ULONG Flags,
        PHANDLE DriverDirectoryHandle)
{
  HANDLE v6; // rdi
  PDRIVER_EXTENSION DriverExtension; // rax
  NTSTATUS ServiceNameInfo; // ebx
  __int32 v12; // ebx
  const wchar_t *v13; // rdx
  char v14; // r8
  int DriverImageDirectory; // eax
  HANDLE v16; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-18h] BYREF
  char v18; // [rsp+70h] [rbp+30h] BYREF

  v16 = 0LL;
  v18 = 0;
  DestinationString = 0LL;
  v6 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( !DriverObject )
  {
    goto LABEL_4;
  }
  DriverExtension = DriverObject->DriverExtension;
  if ( !DriverExtension
    || !DriverExtension->ServiceKeyName.Buffer
    || !DriverExtension->ServiceKeyName.Length
    || Flags
    || !DriverDirectoryHandle )
  {
    goto LABEL_4;
  }
  if ( DirectoryType == DriverDirectoryImage )
  {
    DriverImageDirectory = PiGetDriverImageDirectory(DriverObject, &v16);
    goto LABEL_21;
  }
  v12 = DirectoryType - 1;
  if ( !v12 )
  {
    ServiceNameInfo = PiGetServiceNameInfo((__int64)DriverObject, &DestinationString, &v18);
    if ( ServiceNameInfo < 0 )
    {
      goto LABEL_5;
    }
    v13 = L"Data";
    if ( v18 )
    {
      v13 = L"UniqueData";
    }
    v14 = 0;
    goto LABEL_29;
  }
  if ( v12 != 1 )
  {
LABEL_4:
    ServiceNameInfo = STATUS_INVALID_PARAMETER;
    goto LABEL_5;
  }
  ServiceNameInfo = PiGetServiceNameInfo((__int64)DriverObject, &DestinationString, &v18);
  if ( ServiceNameInfo < 0 )
  {
    goto LABEL_5;
  }
  v13 = L"SharedData";
  v14 = 1;
  if ( v18 )
  {
    v13 = L"UniqueSharedData";
  }
LABEL_29:
  DriverImageDirectory = PiGetDriverMutableStateDirectory(&DestinationString.Length, (__int64)v13, v14, (__int64 *)&v16);
LABEL_21:
  ServiceNameInfo = DriverImageDirectory;
  if ( DriverImageDirectory < 0 )
  {
    v6 = v16;
  }
  else
  {
    *DriverDirectoryHandle = v16;
  }
LABEL_5:
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
    DestinationString = 0LL;
  }
  if ( v6 )
  {
    ZwClose(v6);
  }
  return ServiceNameInfo;
}
