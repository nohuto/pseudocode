/*
 * XREFs of PathGetCharTypeA @ 0x180142990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

UINT __stdcall PathGetCharTypeA(UCHAR ch)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  if ( ch > 0x3Bu )
  {
    v2 = ch - 60;
    if ( !v2 )
      return 0;
    v3 = v2 - 2;
    if ( !v3 )
      return 0;
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 29;
      if ( v5 )
      {
        if ( v5 == 32 )
          return 0;
        return 3;
      }
      return 8;
    }
  }
  else
  {
    if ( ch == 59 || ch == 32 )
      return 1;
    if ( ch == 34 )
      return 0;
    if ( ch != 42 )
    {
      if ( ch != 44 )
      {
        if ( ch != 47 )
        {
          if ( ch != 58 )
          {
            if ( ch <= 0x20u )
              return 0;
            return 3;
          }
          return 8;
        }
        return 0;
      }
      return 1;
    }
  }
  return 4;
}
