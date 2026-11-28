/*
 * XREFs of ?FindSchemeW@@YAPEBGPEBGPEAKH@Z @ 0x1800C1760
 * Callers:
 *     UrlFixupW @ 0x180138F20 (UrlFixupW.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall FindSchemeW(const unsigned __int16 *a1, unsigned int *a2, int a3)
{
  const unsigned __int16 *v3; // r9
  unsigned int i; // r10d
  unsigned __int16 v5; // ax

  *a2 = 0;
  v3 = a1;
  for ( i = 0; ; ++i )
  {
    v5 = *v3;
    if ( !*v3 )
      return 0LL;
    if ( v5 == 58 || a3 && v5 == 59 )
      break;
    if ( (v5 & 0xFF80) != 0
      || (unsigned __int8)v5 <= 0x1Fu
      || (unsigned __int16)(char)v5 >= 0x80u
      || (byte_1802A45B0[2 * (unsigned __int16)(char)v5 - 64] & 5) == 0 )
    {
      return 0LL;
    }
    ++v3;
  }
  if ( i <= 1 )
    return 0LL;
  *a2 = i;
  return a1;
}
