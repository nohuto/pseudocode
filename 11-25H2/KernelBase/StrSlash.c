/*
 * XREFs of StrSlash @ 0x1801047E0
 * Callers:
 *     PathCommonPrefixA @ 0x180104640 (PathCommonPrefixA.c)
 * Callees:
 *     CharNextA @ 0x180039730 (CharNextA.c)
 */

LPSTR __fastcall StrSlash(LPSTR a1)
{
  CHAR i; // al

  for ( i = *a1; i && i != 92; i = *a1 )
    a1 = CharNextA(a1);
  return a1;
}
