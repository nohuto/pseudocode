/*
 * XREFs of PopOpenHiberPersistedKey
 * Callers:
 *     PopQueryHiberPersistedRegValue
 * Callees:
 *     RtlInitUnicodeString
 *     ZwCreateKey
 *     ZwOpenKey
 */

NTSTATUS __fastcall PopOpenHiberPersistedKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess, int *a3)
{
  const WCHAR *v6; // rdx
  NTSTATUS result; // eax
  int v8; // ecx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  if ( KeyHandle && (v6 = PopHibernatePersistedRegLocation) != 0LL )
  {
    *KeyHandle = (HANDLE)-1LL;
    RtlInitUnicodeString(&DestinationString, v6);
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( (DesiredAccess & 0x20006) == 0x20006 )
    {
      result = ZwCreateKey(KeyHandle, DesiredAccess, &ObjectAttributes, 0, 0LL, 0, 0LL);
      v8 = (result >> 31) & 8;
      if ( result >= 0 )
      {
        return result;
      }
    }
    else
    {
      result = ZwOpenKey(KeyHandle, DesiredAccess, &ObjectAttributes);
      if ( result >= 0 )
      {
        return result;
      }
      v8 = 9;
    }
  }
  else
  {
    v8 = 7;
    result = STATUS_INVALID_PARAMETER;
  }
  if ( a3 )
  {
    *a3 = v8;
  }
  return result;
}
