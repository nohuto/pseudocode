/*
 * XREFs of QueryIgnoreLogicalMemoryDevices @ 0x180191634
 * Callers:
 *     GetDeviceMemoryKb @ 0x1800BDA60 (GetDeviceMemoryKb.c)
 * Callees:
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 QueryIgnoreLogicalMemoryDevices()
{
  unsigned int v0; // edi
  NTSTATUS v1; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v5[2]; // [rsp+40h] [rbp-19h] BYREF
  _UNICODE_STRING ValueName; // [rsp+50h] [rbp-9h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+90h] [rbp+37h] BYREF
  int v9; // [rsp+A0h] [rbp+47h]

  ResultLength = 0;
  v9 = 0;
  KeyHandle = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v5[1] = L"\\Registry\\MACHINE\\System\\CurrentControlSet\\Control\\SMBIOS";
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  ValueName.Buffer = L"IgnoreLogicalMemoryDevices";
  v0 = 0;
  v5[0] = 7602290LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v5;
  KeyValueInformation = 0LL;
  *(_QWORD *)&ValueName.Length = 3538996LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( NtOpenKey(&KeyHandle, 1u, &ObjectAttributes) >= 0 )
  {
    v1 = NtQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, &KeyValueInformation, 0x14u, &ResultLength);
    NtClose(KeyHandle);
    if ( v1 >= 0 && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
      LOBYTE(v0) = HIDWORD(KeyValueInformation) != 0;
  }
  return v0;
}
