/*
 * XREFs of RtlStringVPrintfWorkerW @ 0x140004850
 * Callers:
 *     RtlStringCbPrintfW @ 0x14000A9AC (RtlStringCbPrintfW.c)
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
  bool v8; // zf
  NTSTATUS result; // eax

  v5 = cchDest - 1;
  v7 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, argList);
  if ( v7 < 0 || (v8 = v7 == v5, v7 > v5) )
  {
    result = -2147483643;
    goto LABEL_6;
  }
  result = 0;
  if ( v8 )
LABEL_6:
    pszDest[v5] = 0;
  return result;
}
