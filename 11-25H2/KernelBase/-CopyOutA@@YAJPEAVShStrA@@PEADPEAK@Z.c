/*
 * XREFs of ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x1800F05F0
 * Callers:
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180037134 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x18012EC90 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x18012EDF0 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x18012F0E0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x18012F240 (UrlEscapeA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyOutA(struct ShStrA *a1, char *a2, unsigned int *a3)
{
  __int64 v3; // r10
  __int64 v5; // r9
  __int64 result; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r10
  char v10; // al
  char *v11; // rax

  v3 = *((_QWORD *)a1 + 9);
  v5 = -1LL;
  do
    ++v5;
  while ( *(_BYTE *)(v3 + v5) );
  if ( *a3 > (unsigned int)v5 && a2 )
  {
    v7 = *a3;
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
    {
      result = 2147942487LL;
      if ( *a3 )
        *a2 = 0;
    }
    else
    {
      v8 = 2147483646 - v7;
      v9 = v3 - (_QWORD)a2;
      do
      {
        if ( !(v8 + v7) )
          break;
        v10 = a2[v9];
        if ( !v10 )
          break;
        *a2++ = v10;
        --v7;
      }
      while ( v7 );
      v11 = a2 - 1;
      if ( v7 )
        v11 = a2;
      *v11 = 0;
      result = v7 == 0 ? 0x8007007A : 0;
    }
  }
  else
  {
    result = 2147500035LL;
  }
  *a3 = v5 + ((unsigned int)result >> 31);
  return result;
}
