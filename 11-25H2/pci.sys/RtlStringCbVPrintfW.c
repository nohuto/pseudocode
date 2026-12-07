/*
 * XREFs of RtlStringCbVPrintfW
 * Callers:
 *     PciEtwLogWriteEx
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCbVPrintfW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cbDest,
        NTSTRSAFE_PCWSTR pszFormat,
        va_list argList)
{
  NTSTATUS v5; // ebx
  unsigned int v6; // eax

  v5 = 0;
  v6 = _vsnwprintf(pszDest, 0x1FFuLL, pszFormat, argList);
  if ( v6 >= 0x200 )
  {
    pszDest[511] = 0;
    return STATUS_BUFFER_OVERFLOW;
  }
  else if ( v6 == 511 )
  {
    pszDest[511] = 0;
  }
  return v5;
}
