/*
 * XREFs of VerpCheckBlock16 @ 0x18010C890
 * Callers:
 *     VerpQueryValue16 @ 0x18010C6DC (VerpQueryValue16.c)
 * Callees:
 *     <none>
 */

char *__fastcall VerpCheckBlock16(unsigned __int16 *a1, int a2)
{
  unsigned int v2; // r8d
  unsigned int v4; // r11d
  _BYTE *v5; // rdx
  unsigned __int64 v6; // rcx
  int i; // r10d
  int v9; // edx
  int v10; // ecx
  unsigned int v11; // ecx

  v2 = a2;
  if ( a2 < 6 )
    return 0LL;
  if ( *a1 < 6u )
    return 0LL;
  v4 = *a1;
  if ( v4 > a2 )
    return 0LL;
  v5 = a1 + 2;
  if ( a1 == (unsigned __int16 *)-4LL )
    return 0LL;
  v6 = *a1 - 4LL;
  if ( v6 > 0x7FFFFFFF )
    return 0LL;
  for ( i = v6; v6; --v6 )
  {
    if ( !*v5 )
      break;
    ++v5;
  }
  if ( !v6 )
    return 0LL;
  v9 = a1[1];
  v10 = (((i - v6) & ((unsigned __int128)-(__int128)v6 >> 64)) + 8) & 0xFFFFFFFC;
  if ( v10 + v9 > v4 )
    return 0LL;
  v11 = (v9 + (v10 | 3)) & 0xFFFFFFFC;
  if ( v11 < v2 )
    v2 = v11;
  return (char *)a1 + v2;
}
