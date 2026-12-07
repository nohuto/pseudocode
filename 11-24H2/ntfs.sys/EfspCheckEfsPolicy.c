/*
 * XREFs of EfspCheckEfsPolicy
 * Callers:
 *     <none>
 * Callees:
 *     EfsTriggerServiceStart
 */

void __fastcall EfspCheckEfsPolicy(PVOID StartContext)
{
  int v1; // ebx
  char v2; // si
  unsigned int v3; // edi
  NTSTATUS v4; // eax
  _DWORD *Pool2; // rdi
  ULONG ChangeStamp; // [rsp+40h] [rbp-49h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-41h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp-39h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-31h] BYREF
  LARGE_INTEGER Interval; // [rsp+88h] [rbp-1h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp+7h] BYREF
  UNICODE_STRING v12; // [rsp+A0h] [rbp+17h] BYREF
  UNICODE_STRING ValueName; // [rsp+B0h] [rbp+27h] BYREF
  ULONG BufferLength; // [rsp+F8h] [rbp+6Fh] BYREF
  int Buffer; // [rsp+100h] [rbp+77h] BYREF
  ULONG ResultLength; // [rsp+108h] [rbp+7Fh] BYREF

  BufferLength = 4;
  Handle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ResultLength = 0;
  v12 = 0LL;
  KeyHandle = 0LL;
  v1 = 0;
  ValueName = 0LL;
  v2 = 0;
  ChangeStamp = 0;
  DestinationString = 0LL;
  Buffer = 0;
  Interval.QuadPart = -30000000LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Software");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  v3 = 0;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  while ( v3 < 0x14 )
  {
    v1 = KeDelayExecutionThread(0, 0, &Interval);
    if ( v1 < 0 )
    {
      goto LABEL_20;
    }
    v4 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    v1 = v4;
    if ( v4 >= 0 )
    {
      goto LABEL_8;
    }
    if ( v4 != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      goto LABEL_20;
    }
    ++v3;
  }
  if ( v1 < 0 )
  {
    goto LABEL_20;
  }
LABEL_8:
  ZwUpdateWnfStateData(&WNF_EFS_SOFTWARE_HIVE_AVAILABLE, 0LL, 0, 0LL, 0LL, 0, 0);
  RtlInitUnicodeString(&v12, L"\\Registry\\Machine\\Software\\Policies\\Microsoft\\Windows NT\\CurrentVersion\\EFS");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &v12;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&Handle, KEY_READ, &ObjectAttributes) < 0 )
  {
    goto LABEL_15;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x400uLL, 'msfE');
  if ( !Pool2 )
  {
    goto LABEL_15;
  }
  RtlInitUnicodeString(&ValueName, L"EfsOptions");
  v1 = ZwQueryValueKey(Handle, &ValueName, KeyValuePartialInformation, Pool2, 0x400u, &ResultLength);
  if ( v1 >= 0 && Pool2[1] == 4 && (Pool2[3] & 1) != 0 )
  {
    EfsTriggerServiceStart();
    v2 = 1;
  }
  ExFreePoolWithTag(Pool2, 0);
  if ( !v2 )
  {
LABEL_15:
    v1 = ZwQueryWnfStateData(
           &WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED,
           0LL,
           0LL,
           &ChangeStamp,
           &Buffer,
           &BufferLength);
    if ( v1 >= 0 && BufferLength == 4 && Buffer && Buffer < 4 )
    {
      EfsTriggerServiceStart();
    }
  }
LABEL_20:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  PsTerminateSystemThread(v1);
}
