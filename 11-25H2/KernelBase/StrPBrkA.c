/*
 * XREFs of StrPBrkA @ 0x18012CF50
 * Callers:
 *     PathSearchAndQualifyA @ 0x180139B80 (PathSearchAndQualifyA.c)
 * Callees:
 *     CharNextA @ 0x180039730 (CharNextA.c)
 */

PSTR __stdcall StrPBrkA(PCSTR psz, PCSTR pszSet)
{
  const CHAR *v3; // rbx
  const CHAR *i; // rax

  v3 = psz;
  if ( !psz || !pszSet )
    return 0LL;
LABEL_3:
  if ( !*v3 )
    return 0LL;
  for ( i = pszSet; ; i = CharNextA(i) )
  {
    if ( !*i )
    {
      v3 = CharNextA(v3);
      goto LABEL_3;
    }
    if ( *v3 == *i )
      break;
  }
  return (PSTR)v3;
}
