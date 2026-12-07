/*
 * XREFs of RtlpGetDynamicTimeZoneInfoHandle
 * Callers:
 *     RtlpCheckDynamicTimeZoneInformation
 * Callees:
 *     __security_check_cookie
 *     RtlpGetRegistryHandle
 *     RtlStringCbCatW
 *     RtlStringCbCopyW
 */

NTSTATUS __fastcall RtlpGetDynamicTimeZoneInfoHandle(NTSTRSAFE_PCWSTR pszSrc, HANDLE *a2)
{
  NTSTATUS result; // eax
  wchar_t pszDest[256]; // [rsp+20h] [rbp-218h] BYREF

  if ( !*pszSrc )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = RtlStringCbCopyW(pszDest, 0x200uLL, L"Time Zones\\");
  if ( result >= 0 )
  {
    result = RtlStringCbCatW(pszDest, 0x200uLL, pszSrc);
    if ( result >= 0 )
    {
      result = RtlStringCbCatW(pszDest, 0x200uLL, L"\\Dynamic DST");
      if ( result >= 0 )
      {
        return RtlpGetRegistryHandle(3, pszDest, 0, a2);
      }
    }
  }
  return result;
}
