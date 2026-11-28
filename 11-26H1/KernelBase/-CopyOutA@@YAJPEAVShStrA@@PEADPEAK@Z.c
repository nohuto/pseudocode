/*
 * XREFs of ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800F0DDC
 * Callers:
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180018A9C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x180138830 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x180138980 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x180138C50 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x180138DB0 (UrlEscapeA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyOutA(struct ShStrA *a1, char *a2, unsigned int *a3)
{
  char *v3; // r10
  __int64 v4; // r9
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  char *v8; // rax

  v3 = (char *)*((_QWORD *)a1 + 9);
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  if ( *a3 > (unsigned int)v4 && a2 )
  {
    if ( *a3 )
    {
      if ( *a3 > 0x7FFFFFFF )
      {
        result = 2147942487LL;
        *a2 = 0;
      }
      else
      {
        v6 = *a3;
        v7 = 2147483646LL;
        do
        {
          if ( !v7 )
            break;
          if ( !*v3 )
            break;
          *a2++ = *v3++;
          --v7;
          --v6;
        }
        while ( v6 );
        v8 = a2 - 1;
        if ( v6 )
          v8 = a2;
        *v8 = 0;
        result = v6 == 0 ? 0x8007007A : 0;
      }
    }
    else
    {
      result = 2147942487LL;
    }
  }
  else
  {
    result = 2147500035LL;
  }
  *a3 = v4 + ((unsigned int)result >> 31);
  return result;
}
