/*
 * XREFs of StrSpnW @ 0x18012D160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall StrSpnW(PCWSTR psz, PCWSTR pszSet)
{
  PCWSTR v3; // rax
  PCWSTR i; // rdx

  v3 = psz;
  if ( psz && pszSet )
  {
    while ( *v3 )
    {
      for ( i = pszSet; *i != *v3; ++i )
      {
        if ( !*i )
          return v3 - psz;
      }
      ++v3;
    }
  }
  return v3 - psz;
}
