/*
 * XREFs of PerfpCompareCounterSets @ 0x180106490
 * Callers:
 *     <none>
 * Callees:
 *     memcmp_0 @ 0x1801981CD (memcmp_0.c)
 */

__int64 __fastcall PerfpCompareCounterSets(_RTL_AVL_TABLE *a1, char *a2, char *a3)
{
  int v3; // ecx

  v3 = memcmp_0(a2 + 192, a3 + 192, 0x10uLL);
  if ( v3 < 0 )
    return 0LL;
  else
    return (unsigned int)(v3 <= 0) + 1;
}
