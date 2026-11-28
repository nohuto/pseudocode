/*
 * XREFs of StrFormatByteSizeEx @ 0x1801971A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall StrFormatByteSizeEx(ULONGLONG ull, SFBS_FLAGS flags, PWSTR pszBuf, UINT cchBuf)
{
  if ( pszBuf && cchBuf )
    *pszBuf = 0;
  return -2147024769;
}
