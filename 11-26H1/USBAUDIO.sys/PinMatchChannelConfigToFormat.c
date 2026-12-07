/*
 * XREFs of PinMatchChannelConfigToFormat
 * Callers:
 *     IntersectConvertDatarangeToFormat
 *     PinValidateDataFormat
 * Callees:
 *     <none>
 */

__int64 __fastcall PinMatchChannelConfigToFormat(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // r9d
  unsigned int i; // r8d
  __int64 j; // rax
  unsigned int v5; // ecx
  int v7; // [rsp+0h] [rbp-28h]
  _DWORD v8[9]; // [rsp+4h] [rbp-24h]

  v2 = 0;
  for ( i = a2; i; i &= i - 1 )
  {
    ++v2;
  }
  if ( v2 < a1 )
  {
    if ( !v2 )
    {
      v5 = a1 - 1;
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          return 3;
        }
      }
      else
      {
        return 4;
      }
    }
  }
  else
  {
    v7 = 63;
    v8[0] = 1551;
    v8[1] = 255;
    v8[2] = 1599;
    v8[3] = 1;
    for ( v8[4] = 4; a1; --a1 )
    {
      i |= a2 - (a2 & (a2 - 1));
      a2 &= a2 - 1;
    }
    for ( j = 0LL; (unsigned int)j < 3; j = (unsigned int)(j + 1) )
    {
      if ( i == v8[2 * j - 1] )
      {
        return (unsigned int)v8[2 * j];
      }
    }
  }
  return i;
}
