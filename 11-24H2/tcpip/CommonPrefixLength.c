/*
 * XREFs of CommonPrefixLength @ 0x140078A40
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x140053FB0 (IppUpdateBestSourceAddress.c)
 *     IppFillSortingElement @ 0x1400784A0 (IppFillSortingElement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CommonPrefixLength(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  unsigned int i; // eax
  int v5; // r10d
  int v6; // r11d

  v3 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i == a3 )
      return 8 * i;
    v5 = *(unsigned __int8 *)(i + a1);
    v6 = *(unsigned __int8 *)(i + a2);
    if ( (_BYTE)v5 != (_BYTE)v6 )
      break;
  }
  if ( ((v5 ^ v6) & 0x80u) == 0 )
  {
    do
      ++v3;
    while ( ((1 << (7 - v3)) & v5) == ((1 << (7 - v3)) & v6) );
  }
  return v3 + 8 * i;
}
