/*
 * XREFs of RtlStringCbPrintfW
 * Callers:
 *     Controller_SetDeviceDescription
 *     TelemetryData_CreateReport
 *     TelemetryData_pCreateDumpFile
 *     TelemetryData_pInitWerContext
 * Callees:
 *     RtlStringVPrintfWorkerW
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // r10
  NTSTATUS result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  if ( cbDest < 2 )
  {
    result = STATUS_INVALID_PARAMETER;
    if ( !v3 )
    {
      return result;
    }
  }
  else
  {
    if ( v3 <= 0x7FFFFFFF )
    {
      return RtlStringVPrintfWorkerW(pszDest, cbDest >> 1, (size_t *)pszFormat, pszFormat, va);
    }
    result = STATUS_INVALID_PARAMETER;
  }
  *pszDest = 0;
  return result;
}
