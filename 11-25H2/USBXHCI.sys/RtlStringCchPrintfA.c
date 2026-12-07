/*
 * XREFs of RtlStringCchPrintfA
 * Callers:
 *     Command_PrepareHardware
 *     Controller_Create
 *     Controller_PopulateAcpiDeviceInformation
 *     Controller_SetLogIdentifier
 *     Controller_TelemetryReport
 *     Endpoint_Enable
 *     Endpoint_SetLogIdentifier
 *     Interrupter_PrepareInterrupter
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCchPrintfA(NTSTRSAFE_PSTR pszDest, size_t cchDest, NTSTRSAFE_PCSTR pszFormat, ...)
{
  size_t v4; // rdi
  NTSTATUS v5; // ebx
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v5 = STATUS_INVALID_PARAMETER;
    if ( cchDest )
    {
      *pszDest = 0;
    }
  }
  else
  {
    v4 = cchDest - 1;
    v5 = 0;
    v6 = _vsnprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v4 )
    {
      pszDest[v4] = 0;
      return STATUS_BUFFER_OVERFLOW;
    }
    else if ( v6 == v4 )
    {
      pszDest[v4] = 0;
    }
  }
  return v5;
}
