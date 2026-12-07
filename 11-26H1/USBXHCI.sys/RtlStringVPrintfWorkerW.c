/*
 * XREFs of RtlStringVPrintfWorkerW
 * Callers:
 *     RtlStringCbPrintfW
 *     RtlStringCchPrintfW
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringVPrintfWorkerW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        NTSTRSAFE_PCWSTR pszFormat,
        va_list argList)
{
  size_t v5; // rbx
  int v7; // eax
  NTSTATUS v8; // ecx

  v5 = cchDest - 1;
  v7 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, argList);
  if ( v7 < 0 || v7 > v5 )
  {
    v8 = STATUS_BUFFER_OVERFLOW;
LABEL_6:
    pszDest[v5] = 0;
    return v8;
  }
  v8 = 0;
  if ( v7 == v5 )
  {
    goto LABEL_6;
  }
  return v8;
}
