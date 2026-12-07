/*
 * XREFs of RtlStringCchPrintfW
 * Callers:
 *     AcpiArblibAllocateArbiterInstance
 *     ACPIGetConvertToInstanceIDWide
 *     ACPIGetConvertToSerialIDWide
 *     LinkNodeCrackPrt
 *     LogInErrorLog
 *     PciConfigSpaceHandlerWorker
 * Callees:
 *     RtlStringVPrintfWorkerW
 */

NTSTATUS RtlStringCchPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  NTSTATUS v3; // edx
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest <= 0x7FFFFFFF )
  {
    return RtlStringVPrintfWorkerW(pszDest, cchDest, 0LL, pszFormat, va);
  }
  v3 = STATUS_INVALID_PARAMETER;
  *pszDest = 0;
  return v3;
}
