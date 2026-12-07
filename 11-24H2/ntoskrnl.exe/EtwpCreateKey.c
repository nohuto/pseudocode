/*
 * XREFs of EtwpCreateKey
 * Callers:
 *     EtwpCreateKeyTreeForPath
 * Callees:
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateKey
 */

__int64 __fastcall EtwpCreateKey(PCWSTR SourceString)
{
  NTSTATUS v1; // ebx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+98h] [rbp+18h] BYREF

  KeyHandle = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v1 = ZwCreateKey(&KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v1 >= 0 )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v1;
}
