/*
 * XREFs of StrPBrkW @ 0x1800B6C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrPBrkW(PCWSTR psz, PCWSTR pszSet)
{
  PCWSTR i; // rdx

  if ( !psz || !pszSet )
    return 0LL;
LABEL_3:
  if ( !*psz )
    return 0LL;
  for ( i = pszSet; ; ++i )
  {
    if ( !*i )
    {
      ++psz;
      goto LABEL_3;
    }
    if ( *psz == *i )
      break;
  }
  return (PWSTR)psz;
}
