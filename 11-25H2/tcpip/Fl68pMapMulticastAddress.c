/*
 * XREFs of Fl68pMapMulticastAddress @ 0x1400FC070
 * Callers:
 *     Fl68MapAddress @ 0x1400FBFF0 (Fl68MapAddress.c)
 *     FlpGenerateWolPatternForAddress @ 0x1400FD20C (FlpGenerateWolPatternForAddress.c)
 * Callees:
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall Fl68pMapMulticastAddress(_BYTE *a1, _BYTE *a2, __int64 a3)
{
  int v3; // r9d
  int v5; // r9d

  v3 = *(_DWORD *)(a3 + 312);
  if ( !v3 )
  {
    *(_WORD *)a1 = 13107;
    a1[2] = a2[12];
    a1[3] = a2[13];
    a1[4] = a2[14];
    a1[5] = a2[15];
    return 0LL;
  }
  v5 = v3 - 9;
  if ( !v5 || (unsigned int)(v5 - 9) < 2 )
  {
    memset(a1, 0, *(unsigned __int8 *)(a3 + 1162));
    return 0LL;
  }
  return 1LL;
}
