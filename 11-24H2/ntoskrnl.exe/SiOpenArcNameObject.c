/*
 * XREFs of SiOpenArcNameObject
 * Callers:
 *     SiGetBiosSystemDisk
 * Callees:
 *     RtlInitUnicodeString
 *     ZwOpenSymbolicLinkObject
 */

__int64 __fastcall SiOpenArcNameObject(PCWSTR SourceString, HANDLE *a2)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ecx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE LinkHandle; // [rsp+80h] [rbp+20h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  LinkHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenSymbolicLinkObject(&LinkHandle, 0x20001u, &ObjectAttributes);
  v4 = v3;
  if ( v3 >= 0 )
  {
    *a2 = LinkHandle;
  }
  else if ( v3 != STATUS_NO_MEMORY && v3 != STATUS_INSUFFICIENT_RESOURCES )
  {
    return (unsigned int)-1073740718;
  }
  return v4;
}
