/*
 * XREFs of ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180036840
 * Callers:
 *     UrlUnescapeA @ 0x1800366D0 (UrlUnescapeA.c)
 * Callees:
 *     ?HexToWord@@YAGG@Z @ 0x180036900 (-HexToWord@@YAGG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180036940 (-IsSafe@@YAHGG@Z.c)
 */

__int64 __fastcall SHUrlUnescapeA(char *a1, int a2)
{
  char *v3; // r9
  char *v4; // r8
  int v5; // r11d
  char v6; // r10
  signed __int64 v7; // r9
  unsigned __int16 v9; // dx
  __int64 v10; // r9
  char v11; // al
  char v12; // dl
  char v13; // al

  v3 = a1;
  v4 = a1;
  v5 = 0;
  while ( v5 >= 0 )
  {
    v6 = *v3;
    if ( !*v3 )
      break;
    if ( (v6 == 63 || v6 == 35) && (a2 & 0x2000000) != 0 )
    {
      v7 = v3 - v4;
      do
      {
        *v4++ = v6;
        v6 = v4[v7];
      }
      while ( v6 );
      break;
    }
    if ( v6 == 37 && (unsigned int)IsSafe(v3[1], 2u) && (unsigned int)IsSafe(v3[2], v9) )
    {
      HexToWord(v3[2]);
      v11 = HexToWord(*(char *)(v10 + 1));
      v13 = v12 + 16 * v11;
      if ( v13 )
      {
        *v4++ = v13;
        v3 += 3;
      }
      else
      {
        v5 = -2147024809;
      }
    }
    else
    {
      ++v3;
      *v4++ = v6;
    }
  }
  *v4 = 0;
  return (unsigned int)v5;
}
