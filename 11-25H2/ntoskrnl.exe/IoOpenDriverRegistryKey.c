/*
 * XREFs of IoOpenDriverRegistryKey
 * Callers:
 *     DifIoOpenDriverRegistryKeyWrapper
 * Callees:
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IopApplyMutableTagToRegistryKey
 *     IopGetRegistryValue
 *     PiCreateServiceStateKey
 *     PiGetServiceNameInfo
 *     PipOpenServiceEnumKeys
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

NTSTATUS IoOpenDriverRegistryKey(
        PDRIVER_OBJECT DriverObject,
        DRIVER_REGKEY_TYPE RegKeyType,
        ACCESS_MASK DesiredAccess,
        ULONG Flags,
        PHANDLE DriverRegKey)
{
  void *v7; // rsi
  HANDLE v10; // r15
  PDRIVER_EXTENSION DriverExtension; // rax
  PHANDLE v12; // r12
  int v13; // eax
  NTSTATUS ServiceNameInfo; // ebx
  NTSTATUS RegistryValue; // eax
  HANDLE v16; // rax
  __int32 v18; // r14d
  ULONG v19; // edx
  __int64 *v20; // r9
  int v21; // eax
  ULONG v22; // edx
  UNICODE_STRING *v23; // r9
  HANDLE KeyHandle; // [rsp+48h] [rbp-31h] BYREF
  _DWORD *v25; // [rsp+50h] [rbp-29h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-21h] BYREF
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-19h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-9h] BYREF
  char v29; // [rsp+D8h] [rbp+5Fh] BYREF

  KeyHandle = 0LL;
  v29 = 0;
  v25 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  v7 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  Handle = 0LL;
  v10 = 0LL;
  if ( !DriverObject )
  {
    goto LABEL_21;
  }
  DriverExtension = DriverObject->DriverExtension;
  if ( !DriverExtension )
  {
    goto LABEL_21;
  }
  if ( !DriverExtension->ServiceKeyName.Buffer )
  {
    goto LABEL_21;
  }
  if ( !DriverExtension->ServiceKeyName.Length )
  {
    goto LABEL_21;
  }
  if ( Flags )
  {
    goto LABEL_21;
  }
  v12 = DriverRegKey;
  if ( !DriverRegKey )
  {
    goto LABEL_21;
  }
  v13 = PipOpenServiceEnumKeys(&DriverExtension->ServiceKeyName, 0x2001Du, &Handle, 0LL, 0);
  v10 = Handle;
  ServiceNameInfo = v13;
  if ( v13 < 0 )
  {
    goto LABEL_22;
  }
  RegistryValue = IopGetRegistryValue(Handle, L"Type", 0, &v25);
  v7 = v25;
  ServiceNameInfo = RegistryValue;
  if ( RegistryValue == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    goto LABEL_21;
  }
  if ( RegistryValue < 0 )
  {
    goto LABEL_22;
  }
  if ( v25[1] != 4 || v25[3] != 4 )
  {
    ServiceNameInfo = STATUS_REGISTRY_CORRUPT;
    goto LABEL_22;
  }
  if ( (*(_DWORD *)((char *)v25 + (unsigned int)v25[2]) & 0xB) == 0 )
  {
    goto LABEL_21;
  }
  if ( RegKeyType == DriverRegKeyParameters )
  {
    if ( (DesiredAccess & 0x2000000) != 0 )
    {
      DesiredAccess = DesiredAccess & 0xFDFDFFE6 | 0x20019;
    }
    if ( (DesiredAccess & 0x7FFDFFE6) == 0 )
    {
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&PiDriverRegKeyParametersName;
      ObjectAttributes.RootDirectory = v10;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      ServiceNameInfo = ZwOpenKey(&KeyHandle, DesiredAccess, &ObjectAttributes);
      if ( ServiceNameInfo < 0 )
      {
        goto LABEL_22;
      }
      goto LABEL_18;
    }
    ServiceNameInfo = STATUS_ACCESS_DENIED;
    goto LABEL_22;
  }
  v18 = RegKeyType - 1;
  if ( v18 )
  {
    if ( v18 == 1 )
    {
      ServiceNameInfo = PiGetServiceNameInfo((__int64)DriverObject, &DestinationString, &v29);
      if ( ServiceNameInfo < 0 )
      {
        goto LABEL_22;
      }
      LOBYTE(v22) = v29;
      v23 = (UNICODE_STRING *)&PiDriverRegKeySharedStateName;
      if ( v29 )
      {
        v23 = (UNICODE_STRING *)L"\"$";
      }
      v21 = PiCreateServiceStateKey(&DestinationString, v22, v10, v23, DesiredAccess, 1, &KeyHandle);
      goto LABEL_36;
    }
LABEL_21:
    ServiceNameInfo = STATUS_INVALID_PARAMETER;
    goto LABEL_22;
  }
  ServiceNameInfo = PiGetServiceNameInfo((__int64)DriverObject, &DestinationString, &v29);
  if ( ServiceNameInfo < 0 )
  {
    goto LABEL_22;
  }
  LOBYTE(v19) = v29;
  v20 = &PiDriverRegKeyPersistentStateName;
  if ( v29 )
  {
    v20 = &PiDriverRegKeyUniquePersistentStateName;
  }
  v21 = PiCreateServiceStateKey(&DestinationString, v19, v10, (UNICODE_STRING *)v20, DesiredAccess, 0, &KeyHandle);
LABEL_36:
  ServiceNameInfo = v21;
  if ( v21 >= 0 )
  {
    v16 = KeyHandle;
    if ( !KeyHandle )
    {
      goto LABEL_19;
    }
    IopApplyMutableTagToRegistryKey(KeyHandle);
LABEL_18:
    v16 = KeyHandle;
LABEL_19:
    KeyHandle = 0LL;
    *v12 = v16;
  }
LABEL_22:
  if ( DestinationString.Buffer )
  {
    ExFreePool(DestinationString.Buffer);
    DestinationString = 0LL;
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( v10 )
  {
    ZwClose(v10);
  }
  return ServiceNameInfo;
}
