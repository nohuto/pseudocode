/*
 * XREFs of RtlStringCchPrintfW
 * Callers:
 *     AslGuidToString
 *     AslGuidToString_UStr
 *     AslpFileQueryVersionString
 *     SdbpCheckMatchingRegistryEntry
 * Callees:
 *     RtlStringVPrintfWorkerW
 */

__int64 RtlStringCchPrintfW(wchar_t *a1, __int64 a2, const wchar_t *a3, ...)
{
  __int64 result; // rax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    return RtlStringVPrintfWorkerW(a1, a2, (__int64)a3, a3, va);
  }
  result = 3221225485LL;
  if ( a2 )
  {
    *a1 = 0;
  }
  return result;
}
