/*
 * XREFs of StringValidateDestAndLengthW @ 0x1802160B4
 * Callers:
 *     SHTranslateSIDToName @ 0x18058B290 (SHTranslateSIDToName.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringValidateDestAndLengthW(
        STRSAFE_LPCWSTR pszDest,
        size_t cchDest,
        size_t *pcchDestLength,
        const size_t cchMax)
{
  size_t v4; // r10
  HRESULT result; // eax

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    result = -2147024809;
LABEL_9:
    *pcchDestLength = 0LL;
    return result;
  }
  v4 = cchDest;
  do
  {
    if ( !*pszDest )
      break;
    ++pszDest;
    --v4;
  }
  while ( v4 );
  result = v4 == 0 ? 0x80070057 : 0;
  if ( pcchDestLength )
  {
    if ( v4 )
    {
      *pcchDestLength = cchDest - v4;
      return result;
    }
    goto LABEL_9;
  }
  return result;
}
