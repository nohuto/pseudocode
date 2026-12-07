/*
 * XREFs of RtlStringVPrintfWorkerW
 * Callers:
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
  int v8; // eax
  NTSTATUS v9; // ecx

  v5 = cchDest - 1;
  v8 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, argList);
  if ( v8 < 0 || v8 > v5 )
  {
    v9 = STATUS_BUFFER_OVERFLOW;
LABEL_3:
    pszDest[v5] = 0;
    goto LABEL_4;
  }
  v9 = 0;
  if ( v8 == v5 )
  {
    goto LABEL_3;
  }
  v5 = v8;
LABEL_4:
  if ( pcchNewDestLength )
  {
    *pcchNewDestLength = v5;
  }
  return v9;
}
