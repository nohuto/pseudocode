/*
 * XREFs of RtlQueryValidationRunlevel
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     ZwOpenKey
 *     ZwQueryValueKey
 */

ULONG RtlQueryValidationRunlevel(PCUNICODE_STRING ComponentName)
{
  int v1; // ebx
  ULONG ResultLength; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-28h] BYREF
  __int128 KeyValueInformation; // [rsp+40h] [rbp-20h] BYREF
  int v7; // [rsp+50h] [rbp-10h]

  v1 = 0;
  KeyHandle = 0LL;
  ResultLength = 0;
  v7 = 0;
  KeyValueInformation = 0LL;
  if ( ComponentName
    && SharedUserData.GlobalValidationRunlevel != -1
    && ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, (POBJECT_ATTRIBUTES)&ObjectAttributes) >= 0 )
  {
    if ( ZwQueryValueKey(
           KeyHandle,
           (PUNICODE_STRING)ComponentName,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x14u,
           &ResultLength) >= 0
      && *(_QWORD *)((char *)&KeyValueInformation + 4) == 0x400000004LL )
    {
      v1 = HIDWORD(KeyValueInformation);
    }
    NtClose(KeyHandle);
  }
  return v1 | SharedUserData.GlobalValidationRunlevel;
}
