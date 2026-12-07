/*
 * XREFs of AslRegistryOpenSubKey
 * Callers:
 *     AslpProcessMatchRegNode
 * Callees:
 *     AslLogCallPrintf
 *     RtlInitUnicodeStringEx
 *     ZwOpenKey
 */

NTSTATUS __fastcall AslRegistryOpenSubKey(PHANDLE KeyHandle, void *a2, const WCHAR *a3)
{
  NTSTATUS inited; // eax
  NTSTATUS v6; // ebx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  *KeyHandle = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  inited = RtlInitUnicodeStringEx(&DestinationString, a3);
  v6 = inited;
  if ( inited >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    return ZwOpenKey(KeyHandle, KEY_READ, &ObjectAttributes);
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"AslRegistryOpenSubKey",
      890LL,
      (__int64)"AslRegistryOpenSubKey passed bad Path [%x]",
      inited);
    return v6;
  }
}
