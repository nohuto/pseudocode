/*
 * XREFs of PortMapOpenKey
 * Callers:
 *     RaidAdapterCreateDevmapEntry
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall PortMapOpenKey(_QWORD *a1)
{
  HANDLE v1; // rbx
  NTSTATUS result; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  ULONG Disposition; // [rsp+98h] [rbp+18h] BYREF
  HANDLE KeyHandle; // [rsp+A0h] [rbp+20h] BYREF

  v1 = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  Disposition = 0;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\Hardware\\DeviceMap\\Scsi");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwCreateKey(&KeyHandle, 0x2001Fu, &ObjectAttributes, 0, 0LL, 1u, &Disposition);
  if ( result >= 0 )
  {
    v1 = KeyHandle;
  }
  *a1 = v1;
  return result;
}
