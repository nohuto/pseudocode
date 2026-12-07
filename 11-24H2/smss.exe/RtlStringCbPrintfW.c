/*
 * XREFs of RtlStringCbPrintfW
 * Callers:
 *     SmpCleanupStalePageFiles
 *     SmpClearTemporaryFiles
 *     SmpCreateDynamicEnvironmentVariables
 *     SmpCreateTempFile
 *     SmpCreateWorkingSetSwapPagingFile
 *     SmpGetCrashParameters
 *     SmpInvokeAutoChk
 *     SmpLoadDataFromRegistry
 *     SmpParseCommandLine
 *     SmpSaveOldPageFiles
 *     SmpStartCsr
 *     SmscpLoadSubSystemsForMuSession
 * Callees:
 *     <none>
 */

NTSTATUS RtlStringCbPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cbDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  NTSTATUS result; // eax
  unsigned __int64 v6; // rsi
  NTSTATUS v7; // ebx
  int v8; // eax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    v6 = v3 - 1;
    v7 = 0;
    v8 = _vsnwprintf_s(pszDest, v3, v3 - 1, pszFormat, va);
    if ( v8 < 0 || v8 > v6 )
    {
      pszDest[v6] = 0;
      return STATUS_BUFFER_OVERFLOW;
    }
    else if ( v8 == v6 )
    {
      pszDest[v6] = 0;
    }
    return v7;
  }
  else
  {
    result = STATUS_INVALID_PARAMETER;
    if ( v3 )
    {
      *pszDest = 0;
    }
  }
  return result;
}
