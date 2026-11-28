/*
 * XREFs of GetOsSafeBootMode @ 0x180107380
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

BOOL __cdecl GetOsSafeBootMode(PDWORD Flags)
{
  NTSTATUS v2; // eax
  NTSTATUS v4; // ecx
  NTSTATUS v5; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v8[2]; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING ValueName; // [rsp+50h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+90h] [rbp+37h] BYREF

  v8[0] = 8781956LL;
  *(_QWORD *)&ValueName.Length = 1572886LL;
  v8[1] = L"\\Registry\\MACHINE\\System\\CurrentControlSet\\Control\\SafeBoot\\Option";
  KeyHandle = 0LL;
  ValueName.Buffer = L"OptionValue";
  ResultLength = 0;
  ObjectAttributes.RootDirectory = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v8;
  KeyValueInformation = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenKey(&KeyHandle, 1u, &ObjectAttributes);
  if ( v2 >= 0 )
  {
    v5 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x10u, &ResultLength);
    NtClose(KeyHandle);
    if ( v5 >= 0 )
    {
      if ( *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
      {
        *Flags = HIDWORD(KeyValueInformation);
        return 1;
      }
LABEL_3:
      *Flags = 0;
      return 1;
    }
    if ( v5 == -1073741772 )
      goto LABEL_3;
    v4 = v5;
  }
  else
  {
    if ( v2 == -1073741772 )
      goto LABEL_3;
    v4 = v2;
  }
  BaseSetLastNTError(v4);
  return 0;
}
