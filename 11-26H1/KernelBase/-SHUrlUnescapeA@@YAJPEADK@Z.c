/*
 * XREFs of ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x180018158
 * Callers:
 *     UrlUnescapeA @ 0x180018030 (UrlUnescapeA.c)
 * Callees:
 *     ?HexToWord@@YAGG@Z @ 0x180018240 (-HexToWord@@YAGG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x180018290 (-IsSafe@@YAHGG@Z.c)
 */

__int64 __fastcall SHUrlUnescapeA(char *a1, int a2)
{
  int v2; // r11d
  int v3; // ebx
  char *v4; // r8
  char *v5; // r9
  char v6; // r10
  char v7; // cl
  __int64 result; // rax
  unsigned __int16 v9; // di
  unsigned __int16 v10; // dx
  unsigned __int16 v11; // si
  char v12; // al
  char v13; // r10
  char v14; // r10

  v2 = 0;
  v3 = a2 & 0x2000000;
  v4 = a1;
  v5 = a1;
  while ( v2 >= 0 )
  {
    v6 = *v4;
    if ( !*v4 )
      break;
    if ( (v6 == 63 || v6 == 35) && v3 )
    {
      do
      {
        v7 = *v4++;
        *v5++ = v7;
      }
      while ( *v4 );
      break;
    }
    if ( v6 == 37 && (v9 = v4[1], (unsigned int)IsSafe(v9, 2u)) && (v11 = v4[2], (unsigned int)IsSafe(v11, v10)) )
    {
      HexToWord(v9);
      v12 = HexToWord(v11);
      v14 = v12 + v13;
      if ( v14 )
      {
        *v5++ = v14;
        v4 += 3;
      }
      else
      {
        v2 = -2147024809;
      }
    }
    else
    {
      ++v4;
      *v5++ = v6;
    }
  }
  result = (unsigned int)v2;
  *v5 = 0;
  return result;
}
