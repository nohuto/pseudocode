/*
 * XREFs of RtlpGetCustomCultureRegKey
 * Callers:
 *     RtlpIsCustomLocale
 * Callees:
 *     NtClose
 *     NtOpenKey
 */

__int64 RtlpGetCustomCultureRegKey()
{
  HANDLE KeyHandle; // [rsp+30h] [rbp+8h] BYREF

  KeyHandle = 0LL;
  if ( !gCustomCultureRegKey
    && NtOpenKey(&KeyHandle, KEY_QUERY_VALUE, (POBJECT_ATTRIBUTES)&`RtlpGetCustomCultureRegKey'::`2'::ObjAttribute) >= 0
    && _InterlockedCompareExchange64(&gCustomCultureRegKey, (signed __int64)KeyHandle, 0LL) )
  {
    NtClose(KeyHandle);
  }
  return gCustomCultureRegKey;
}
