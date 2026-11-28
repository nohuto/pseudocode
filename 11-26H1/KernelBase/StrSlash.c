/*
 * XREFs of StrSlash @ 0x180107F9C
 * Callers:
 *     PathCommonPrefixA @ 0x180107E30 (PathCommonPrefixA.c)
 * Callees:
 *     CharNextA @ 0x18001B5F0 (CharNextA.c)
 */

const CHAR *__fastcall StrSlash(const CHAR *a1)
{
  for ( ; *a1; a1 = CharNextA(a1) )
  {
    if ( *a1 == 92 )
      break;
  }
  return a1;
}
