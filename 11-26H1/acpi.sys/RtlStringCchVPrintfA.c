/*
 * XREFs of RtlStringCchVPrintfA
 * Callers:
 *     CatError
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchVPrintfA(
        NTSTRSAFE_PSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PCSTR pszFormat,
        va_list argList)
{
  size_t v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  NTSTATUS result; // eax

  if ( !cchDest )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( cchDest > 0x7FFFFFFF )
  {
    result = STATUS_INVALID_PARAMETER;
    *pszDest = 0;
  }
  else
  {
    v5 = cchDest - 1;
    v6 = _vsnprintf(pszDest, cchDest - 1, pszFormat, argList);
    if ( v6 < 0 || (v7 = v6, v6 > v5) )
    {
      pszDest[v5] = 0;
      return STATUS_BUFFER_OVERFLOW;
    }
    else
    {
      result = 0;
      if ( v7 == v5 )
      {
        pszDest[v5] = 0;
      }
    }
  }
  return result;
}
