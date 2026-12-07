/*
 * XREFs of RtlpHpApplyGlobalSegmentHeapConfigurations
 * Callers:
 *     RtlSetGlobalHeapFeatures
 * Callees:
 *     __security_check_cookie
 *     NtClose
 *     NtOpenKey
 *     NtQueryValueKey
 */

int RtlpHpApplyGlobalSegmentHeapConfigurations()
{
  int result; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-9h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+70h] [rbp+37h] BYREF
  int v5; // [rsp+80h] [rbp+47h]

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ResultLength = 0;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  v5 = 0;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&unk_180179B98;
  KeyValueInformation = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  result = NtOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes);
  if ( result >= 0 )
  {
    result = NtQueryValueKey(
               KeyHandle,
               &stru_180179B88,
               KeyValuePartialInformation,
               &KeyValueInformation,
               0x14u,
               &ResultLength);
    if ( result >= 0 && DWORD2(KeyValueInformation) == 4 )
    {
      if ( HIDWORD(KeyValueInformation) )
      {
        result = RtlpLowFragHeapGlobalFlags | 0x10;
        RtlpLowFragHeapGlobalFlags |= 0x10u;
        if ( (BYTE12(KeyValueInformation) & 2) != 0 )
        {
          result |= 0x20u;
          RtlpLowFragHeapGlobalFlags = result;
        }
      }
      else
      {
        RtlpLowFragHeapGlobalFlags |= 8u;
      }
    }
  }
  if ( KeyHandle )
  {
    return NtClose(KeyHandle);
  }
  return result;
}
