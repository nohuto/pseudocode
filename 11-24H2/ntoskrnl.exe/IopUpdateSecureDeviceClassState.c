/*
 * XREFs of IopUpdateSecureDeviceClassState
 * Callers:
 *     IoCreateDeviceSecure
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IopCreateRegistryKeyEx
 *     IopOpenRegistryKeyEx
 *     RtlGetPersistedStateLocation
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlLengthSecurityDescriptor
 *     RtlStringFromGUIDEx
 *     SeConvertStringSecurityDescriptorToSecurityDescriptor
 *     ZwClose
 *     ZwCreateKey
 *     ZwSetValueKey
 */

__int64 __fastcall IopUpdateSecureDeviceClassState(PGUID Guid, __int64 a2)
{
  void *v2; // r14
  PSECURITY_DESCRIPTOR v3; // r12
  ULONG BufferLengthIn; // r15d
  WCHAR *TargetPath; // rdi
  NTSTATUS PersistedStateLocation; // eax
  int inited; // ebx
  int v9; // eax
  ULONG v10; // ebx
  HANDLE Handle; // [rsp+40h] [rbp-49h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-41h] BYREF
  PSECURITY_DESCRIPTOR v14; // [rsp+50h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-31h] BYREF
  UNICODE_STRING GuidString; // [rsp+68h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-11h] BYREF
  ULONG BufferLengthOut; // [rsp+100h] [rbp+77h] BYREF
  void *v20; // [rsp+108h] [rbp+7Fh] BYREF

  Handle = 0LL;
  v2 = 0LL;
  KeyHandle = 0LL;
  v3 = 0LL;
  BufferLengthOut = 0;
  memset(&ObjectAttributes, 0, 44);
  BufferLengthIn = 256;
  v20 = 0LL;
  DestinationString = 0LL;
  v14 = 0LL;
  GuidString = 0LL;
  while ( 1 )
  {
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, BufferLengthIn, 'cFoI');
    if ( !TargetPath )
    {
      inited = -1073741670;
      goto LABEL_19;
    }
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               L"SecureDeviceClass",
                               0LL,
                               L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Class",
                               LocationTypeRegistry,
                               TargetPath,
                               BufferLengthIn,
                               &BufferLengthOut);
    inited = PersistedStateLocation;
    if ( PersistedStateLocation != STATUS_BUFFER_OVERFLOW )
    {
      break;
    }
    if ( BufferLengthOut <= BufferLengthIn )
    {
      inited = -1073741595;
LABEL_8:
      ExFreePoolWithTag(TargetPath, 0);
      TargetPath = 0LL;
      goto LABEL_19;
    }
    BufferLengthIn = BufferLengthOut;
    ExFreePoolWithTag(TargetPath, 0);
  }
  if ( PersistedStateLocation < 0 )
  {
    goto LABEL_8;
  }
  inited = RtlInitUnicodeStringEx(&DestinationString, TargetPath);
  if ( inited >= 0 )
  {
    inited = IopOpenRegistryKeyEx(&Handle, 0LL, &DestinationString, 0xF003Fu);
    if ( inited >= 0 )
    {
      inited = RtlStringFromGUIDEx(Guid, &GuidString, 1u);
      if ( inited >= 0 )
      {
        inited = IopCreateRegistryKeyEx(&v20, Handle, &GuidString, 0xF003Fu, 0, 0LL);
        if ( inited < 0 )
        {
          v2 = v20;
        }
        else
        {
          v9 = SeConvertStringSecurityDescriptorToSecurityDescriptor(L"D:PAI(A;OICI;GA;;;SY)", 1LL, &v14, 0LL);
          v3 = v14;
          if ( v9 < 0 )
          {
            v3 = 0LL;
          }
          RtlInitUnicodeString(&DestinationString, L"Properties");
          v2 = v20;
          ObjectAttributes.ObjectName = &DestinationString;
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = v20;
          ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
          ObjectAttributes.SecurityDescriptor = v3;
          ObjectAttributes.SecurityQualityOfService = 0LL;
          inited = ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, 0LL);
          if ( inited >= 0 )
          {
            v10 = RtlLengthSecurityDescriptor(*(PSECURITY_DESCRIPTOR *)(a2 + 8));
            RtlInitUnicodeString(&DestinationString, L"Security");
            inited = ZwSetValueKey(KeyHandle, &DestinationString, 0, 3u, *(PVOID *)(a2 + 8), v10);
          }
        }
      }
    }
  }
LABEL_19:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v2 )
  {
    ZwClose(v2);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( TargetPath )
  {
    ExFreePoolWithTag(TargetPath, 0);
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  if ( GuidString.Buffer )
  {
    ExFreePool(GuidString.Buffer);
  }
  return (unsigned int)inited;
}
