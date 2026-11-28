/*
 * XREFs of ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x180018410
 * Callers:
 *     UrlUnescapeA @ 0x180018030 (UrlUnescapeA.c)
 *     PathCommonPrefixA @ 0x180107E30 (PathCommonPrefixA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyNA(char *a1, unsigned __int64 a2, char *a3, unsigned __int64 a4)
{
  char *v4; // rax
  __int64 result; // rax

  if ( !a2 )
    return 2147942487LL;
  if ( a2 > 0x7FFFFFFF || a4 > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    *a1 = 0;
  }
  else
  {
    do
    {
      if ( !a4 )
        break;
      if ( !*a3 )
        break;
      *a1++ = *a3++;
      --a4;
      --a2;
    }
    while ( a2 );
    v4 = a1 - 1;
    if ( a2 )
      v4 = a1;
    *v4 = 0;
    return a2 == 0 ? 0x8007007A : 0;
  }
  return result;
}
