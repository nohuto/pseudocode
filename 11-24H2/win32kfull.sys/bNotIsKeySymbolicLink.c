/*
 * XREFs of bNotIsKeySymbolicLink
 * Callers:
 *     bAddAllFlEntry
 *     bReadUserSystemEUDCRegistry
 *     bWriteUserSystemEUDCRegistry
 * Callees:
 *     IsRegNameEqual
 */

__int64 __fastcall bNotIsKeySymbolicLink(PCWSTR SourceString, PHANDLE KeyHandle, PHANDLE a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF

  v4 = 0;
  *KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *a3 = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(KeyHandle, KEY_ALL_ACCESS, &ObjectAttributes) < 0 )
  {
    return 0LL;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENLINK|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(a3, KEY_ALL_ACCESS, &ObjectAttributes) < 0 )
  {
    return 0LL;
  }
  LOBYTE(v4) = (int)IsRegNameEqual(*KeyHandle, *a3, a4) >= 0;
  return v4;
}
