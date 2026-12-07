/*
 * XREFs of WriteDWORDSettingValue
 * Callers:
 *     WritePointerDeviceSettings
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall WriteDWORDSettingValue(HANDLE KeyHandle, const WCHAR *a2, int a3)
{
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+60h] [rbp+18h] BYREF

  Data = a3;
  if ( !KeyHandle || !a2 )
  {
    return STATUS_INVALID_HANDLE;
  }
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  return ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &Data, 4u);
}
