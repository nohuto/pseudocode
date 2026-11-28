/*
 * XREFs of RtlWideCharArrayCopyStringWorker @ 0x140118264
 * Callers:
 *     RtlUnicodeStringCatString @ 0x1401181D0 (RtlUnicodeStringCatString.c)
 *     RtlUnicodeStringCopyString @ 0x140169234 (RtlUnicodeStringCopyString.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlWideCharArrayCopyStringWorker(
        wchar_t *pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        NTSTRSAFE_PCWSTR pszSrc,
        size_t cchToCopy)
{
  NTSTATUS result; // eax
  __int64 v6; // r10
  size_t v7; // r11
  signed __int64 v8; // rbx

  result = 0;
  v6 = 0x7FFFLL;
  v7 = 0LL;
  if ( cchDest )
  {
    v8 = (char *)pszDest - (char *)pszSrc;
    while ( v6 )
    {
      if ( *pszSrc )
      {
        *(NTSTRSAFE_PCWSTR)((char *)pszSrc + v8) = *pszSrc;
        --v6;
        ++pszSrc;
        ++v7;
        if ( --cchDest )
          continue;
      }
      if ( cchDest || !v6 )
        break;
      goto LABEL_2;
    }
  }
  else
  {
LABEL_2:
    if ( *pszSrc )
      result = -2147483643;
  }
  *pcchNewDestLength = v7;
  return result;
}
