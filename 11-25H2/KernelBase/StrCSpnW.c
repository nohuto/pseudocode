/*
 * XREFs of StrCSpnW @ 0x1800DF540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrCSpnW(PCWSTR pszStr, PCWSTR pszSet)
{
  PCWSTR v3; // rax
  PCWSTR i; // rdx

  v3 = pszStr;
  if ( pszStr && pszSet )
  {
    while ( *v3 )
    {
      for ( i = pszSet; *i; ++i )
      {
        if ( *i == *v3 )
        {
          if ( i )
            return v3 - pszStr;
          break;
        }
      }
      ++v3;
    }
  }
  return v3 - pszStr;
}
