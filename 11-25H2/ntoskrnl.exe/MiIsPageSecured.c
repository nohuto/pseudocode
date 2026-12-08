/*
 * XREFs of MiIsPageSecured
 * Callers:
 *     MiAddNonSecuredPagesToDump
 *     MiCopySinglePage
 *     MiFilterCrashDumpPte
 *     MmTryIdentifyPage
 * Callees:
 *     MiIsFreeSlabPage
 */

__int64 __fastcall MiIsPageSecured(__int64 a1)
{
  unsigned int v1; // r9d
  unsigned __int64 v2; // r10

  if ( (MiFlags & 0x4000) == 0 || ((*(_QWORD *)(a1 + 40) >> 60) & 7) != 3 || *(__int64 *)(a1 + 40) < 0 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(a1 + 8) || MiIsFreeSlabPage(a1) && v2 == -2LL )
  {
    return 1LL;
  }
  if ( v2 > 0xFFFFF6BFFFFFFF78uLL )
  {
    return 0LL;
  }
  LOBYTE(v1) = v2 >= 0xFFFFF68000000000uLL;
  return v1;
}
