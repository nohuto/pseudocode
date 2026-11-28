/*
 * XREFs of StrToIntA @ 0x1800FDC70
 * Callers:
 *     PathParseIconLocationA @ 0x180142630 (PathParseIconLocationA.c)
 * Callees:
 *     <none>
 */

int __stdcall StrToIntA(PCSTR pszSrc)
{
  PCSTR v1; // rdx
  int v2; // ecx
  int v3; // r9d
  int v4; // eax
  int v5; // r10d
  int v6; // r8d

  v1 = pszSrc;
  if ( !pszSrc )
    return 0;
  v2 = 0;
  if ( *v1 == 45 )
  {
    v3 = 1;
    ++v1;
  }
  else
  {
    v3 = 0;
  }
  if ( (unsigned int)(*v1 - 48) > 9 )
  {
    v6 = 0;
  }
  else
  {
    do
    {
      v4 = *v1++;
      v5 = v4 + 10 * v2;
      v2 = v5 - 48;
    }
    while ( (unsigned int)(*v1 - 48) <= 9 );
    v6 = 48 - v5;
  }
  if ( !v3 )
    return v2;
  return v6;
}
