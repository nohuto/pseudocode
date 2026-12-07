/*
 * XREFs of bSetRegDWORDValue
 * Callers:
 *     bSetFntCacheReg
 *     SaveDisabledKIRListToReg
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall bSetRegDWORDValue(HANDLE KeyHandle, const WCHAR *a2, int a3)
{
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF
  int Data; // [rsp+60h] [rbp+18h] BYREF

  Data = a3;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  return ZwSetValueKey(KeyHandle, &DestinationString, 0, 4u, &Data, 4u) >= 0;
}
