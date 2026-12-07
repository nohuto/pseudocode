/*
 * XREFs of HvpFreeBin
 * Callers:
 *     HvFreeHivePartial
 *     HvHiveCleanup
 *     HvpAddBin
 *     HvpAddDummyBinToHive
 *     HvpDropPagedBins
 *     HvpMapHiveImage
 *     HvpRemapAndEnlistHiveBins
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpProtectPool
 *     MmFreeIndependentPages
 */

unsigned __int64 __fastcall HvpFreeBin(__int64 a1, unsigned int a2, unsigned __int64 a3)
{
  if ( (*(_DWORD *)(a1 + 160) & 0x2000000) != 0 )
  {
    return MmFreeIndependentPages(a3, a2);
  }
  CmpProtectPool(a3, a2, 4u);
  return guard_dispatch_icall_no_overrides(a3, a2);
}
