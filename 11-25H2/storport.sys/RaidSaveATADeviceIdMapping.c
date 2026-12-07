/*
 * XREFs of RaidSaveATADeviceIdMapping
 * Callers:
 *     ATAShimGetMsftId
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidSaveATADeviceIdMapping(PVOID ValueData, ULONG ValueLength, const GUID *Guid)
{
  NTSTATUS v6; // ebx
  UNICODE_STRING GuidString; // [rsp+40h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp+7h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+17h] BYREF
  HANDLE KeyHandle; // [rsp+C8h] [rbp+7Fh] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  GuidString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorPort\\ATADeviceIdMappings");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  v6 = ZwCreateKey(&KeyHandle, KEY_WRITE, &ObjectAttributes, 0, 0LL, 0, 0LL);
  if ( v6 >= 0 )
  {
    v6 = RtlStringFromGUID(Guid, &GuidString);
    if ( v6 >= 0 )
    {
      v6 = RtlWriteRegistryValue(0x40000000u, (PCWSTR)KeyHandle, GuidString.Buffer, 3u, ValueData, ValueLength);
    }
  }
  RtlFreeUnicodeString(&GuidString);
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v6;
}
