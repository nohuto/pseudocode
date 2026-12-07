/*
 * XREFs of StringLengthWorkerW
 * Callers:
 *     StringCchLengthW
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringLengthWorkerW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  HRESULT result; // eax
  size_t v4; // r9

  result = 0;
  v4 = cchMax;
  while ( *psz )
  {
    ++psz;
    if ( !--cchMax )
    {
      goto LABEL_4;
    }
  }
  if ( !cchMax )
  {
LABEL_4:
    result = -2147024809;
  }
  if ( pcchLength )
  {
    if ( result < 0 )
    {
      *pcchLength = 0LL;
    }
    else
    {
      *pcchLength = v4 - cchMax;
    }
  }
  return result;
}
