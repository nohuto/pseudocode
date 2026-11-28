/*
 * XREFs of StringCchLengthW @ 0x1800C1860
 * Callers:
 *     NlsIsDll @ 0x18012AED0 (NlsIsDll.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t i; // rax
  HRESULT v4; // ecx

  if ( !psz || cchMax > 0x7FFFFFFF )
  {
    v4 = -2147024809;
LABEL_14:
    if ( pcchLength )
      *pcchLength = 0LL;
    return v4;
  }
  for ( i = cchMax; i; --i )
  {
    if ( !*psz )
      break;
    ++psz;
  }
  v4 = -2147024809;
  if ( i )
    v4 = 0;
  if ( pcchLength )
  {
    if ( i )
      *pcchLength = cchMax - i;
    else
      *pcchLength = 0LL;
  }
  if ( !i )
    goto LABEL_14;
  return v4;
}
