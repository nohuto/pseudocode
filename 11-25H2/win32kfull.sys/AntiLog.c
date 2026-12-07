/*
 * XREFs of AntiLog
 * Callers:
 *     RaisePower
 * Callees:
 *     MantissaToFraction
 */

__int64 __fastcall AntiLog(int a1)
{
  int v1; // r9d
  unsigned int v2; // r8d
  int v3; // ebx
  int v4; // edx
  int v5; // ecx
  int i; // edx
  int v7; // edi
  __int64 v8; // r9
  int v9; // r8d
  int v10; // ecx
  int v11; // r9d

  v1 = a1;
  v2 = 1000000;
  if ( a1 < 0 )
  {
    if ( a1 <= -6000000 )
    {
      return 1LL;
    }
    v3 = (a1 - 999999) / 1000000;
    v1 = -1000000 * v3 + a1;
    goto LABEL_4;
  }
  if ( a1 < 1000000 )
  {
    v3 = 0;
LABEL_4:
    if ( !v1 )
    {
      goto LABEL_15;
    }
    v4 = v1 / 10000;
    if ( v1 / 10000 >= 0 && (unsigned __int64)v4 <= 0x63 )
    {
      _mm_lfence();
      v5 = (unsigned __int16)MantSearchTable[v4];
      for ( i = (unsigned __int16)word_140382A82[v4] + 1; ; v5 = (v5 + i) >> 1 )
      {
        while ( 1 )
        {
          v7 = (v5 + i) >> 1;
          if ( v7 == v5 )
          {
            v8 = (unsigned int)(v1 - MantissaTable[v5]);
            v9 = MantissaToFraction(v8, MantissaCorrectData[v5], 1000000LL, v8);
            goto LABEL_14;
          }
          if ( v1 >= MantissaTable[v7] )
          {
            break;
          }
          i = (v5 + i) >> 1;
        }
        if ( v1 <= MantissaTable[v7] )
        {
          break;
        }
      }
      v9 = 0;
LABEL_14:
      v2 = 1000000 * (v7 + 100) + v9;
      v3 -= 2;
LABEL_15:
      if ( v3 >= 0 )
      {
        if ( v3 > 0 )
        {
          v2 *= Power10ExpNum[v3];
        }
        return v2;
      }
      v10 = Power10ExpNum[-v3];
      if ( v10 <= 0 )
      {
        v10 = -v10;
        v11 = 1;
        if ( !v10 )
        {
          return v2;
        }
      }
      else
      {
        v11 = 0;
      }
      if ( (int)v2 > 0 )
      {
        goto LABEL_19;
      }
      v2 = -v2;
      if ( v2 )
      {
        v11 ^= 1u;
LABEL_19:
        v2 = (v2 + ((unsigned int)v10 >> 1)) / v10;
        if ( v11 )
        {
          return -v2;
        }
        return v2;
      }
      return 0;
    }
    return 0x7FFFFFFFLL;
  }
  if ( a1 < 3331930 )
  {
    v3 = (a1 + 999999) / 1000000;
    v1 = 1000000 * v3 - a1;
    goto LABEL_4;
  }
  return 0x7FFFFFFFLL;
}
