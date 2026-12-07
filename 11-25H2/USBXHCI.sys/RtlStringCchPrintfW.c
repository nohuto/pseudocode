/*
 * XREFs of RtlStringCchPrintfW
 * Callers:
 *     Controller_PopulateDeviceFlagsFromKse
 *     Counter_CreateCommonBufferInstance
 *     Counter_CreateInterrupterInstance
 *     Counter_CreateTransferRingInstance
 * Callees:
 *     RtlStringVPrintfWorkerW
 */

NTSTATUS RtlStringCchPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    return RtlStringVPrintfWorkerW(pszDest, cchDest, (size_t *)pszFormat, pszFormat, va);
  }
  result = STATUS_INVALID_PARAMETER;
  if ( cchDest )
  {
    *pszDest = 0;
  }
  return result;
}
