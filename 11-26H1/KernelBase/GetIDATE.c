/*
 * XREFs of GetIDATE @ 0x1800CE390
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall GetIDATE(__int16 *a1)
{
  int v1; // edx
  __int16 v2; // ax
  __int16 v3; // ax
  int v5; // eax

  v1 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v2 = *a1;
      if ( !*a1 )
        return -1;
      if ( v2 != 100 )
        break;
      v5 = 0;
      do
      {
        ++a1;
        ++v5;
      }
      while ( *a1 == 100 );
      if ( v5 < 3 )
        return 1;
    }
    if ( v2 == 77 )
      break;
    if ( v2 == 121 )
    {
      v1 = 1;
    }
    else if ( v2 == 39 )
    {
      if ( !*++a1 )
        return -1;
      do
      {
        v3 = *a1;
        if ( *a1 == 39 )
          break;
        v3 = a1[1];
        ++a1;
      }
      while ( v3 );
      if ( !v3 )
        return -1;
    }
    ++a1;
  }
  return v1 != 0 ? 2 : 0;
}
