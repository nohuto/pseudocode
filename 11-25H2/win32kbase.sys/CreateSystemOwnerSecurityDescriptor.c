/*
 * XREFs of ?CreateSystemOwnerSecurityDescriptor@@YAPEAXXZ
 * Callers:
 *     InitializeGre
 * Callees:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     ??1?$AutoResource@$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 */

PSECURITY_DESCRIPTOR CreateSystemOwnerSecurityDescriptor(void)
{
  PSECURITY_DESCRIPTOR v0; // rbx
  __int64 v2; // r8
  PSECURITY_DESCRIPTOR v3; // rdi
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG Length; // [rsp+90h] [rbp+20h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+28h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+A0h] [rbp+30h] BYREF

  v0 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  Length = 0;
  KeyHandle = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\System\\CurrentControlSet\\");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
  {
    return 0LL;
  }
  if ( ZwQuerySecurityObject(KeyHandle, 1u, 0LL, 0, &Length) != STATUS_BUFFER_TOO_SMALL )
  {
LABEL_4:
    ZwClose(KeyHandle);
    return 0LL;
  }
  MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&SecurityDescriptor, Length, v2);
  v3 = SecurityDescriptor;
  if ( !SecurityDescriptor )
  {
    AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((char **)&SecurityDescriptor);
    goto LABEL_4;
  }
  if ( ZwQuerySecurityObject(KeyHandle, 1u, SecurityDescriptor, Length, &Length) >= 0 )
  {
    SecurityDescriptor = 0LL;
    v0 = v3;
  }
  AutoResource<&void Win32FreePool(void *)>::~AutoResource<&void Win32FreePool(void *)>((char **)&SecurityDescriptor);
  ZwClose(KeyHandle);
  return v0;
}
