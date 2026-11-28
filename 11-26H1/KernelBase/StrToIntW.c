/*
 * XREFs of StrToIntW @ 0x1800CB5B0
 * Callers:
 *     PathParseIconLocationW @ 0x1800DEA70 (PathParseIconLocationW.c)
 * Callees:
 *     <none>
 */

int __stdcall StrToIntW(PCWSTR pszSrc)
{
  int v1; // edx
  int v2; // r9d
  int v3; // eax
  int v4; // r8d
  int result; // eax

  if ( !pszSrc )
    return 0;
  v1 = 0;
  if ( *pszSrc == 45 )
  {
    v2 = 1;
    ++pszSrc;
  }
  else
  {
    v2 = 0;
  }
  if ( (unsigned int)*pszSrc - 48 > 9 )
  {
    result = 0;
  }
  else
  {
    do
    {
      v3 = *pszSrc++;
      v4 = v3 + 10 * v1;
      v1 = v4 - 48;
    }
    while ( (unsigned int)*pszSrc - 48 <= 9 );
    result = 48 - v4;
  }
  if ( !v2 )
    return v1;
  return result;
}
