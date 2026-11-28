/*
 * XREFs of ?Free@ProcessPackageGraphEntry@ARI@@QEAAXXZ @ 0x180009434
 * Callers:
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800080E0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x1800FF25C (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     RefreshPackageInfo @ 0x180155040 (RefreshPackageInfo.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 */

void __fastcall ARI::ProcessPackageGraphEntry::Free(PVOID *this)
{
  PVOID v2; // rcx

  if ( *(_BYTE *)this )
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(this[5]);
  this[5] = 0LL;
  v2 = this[24];
  if ( v2 )
  {
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v2);
    this[24] = 0LL;
  }
  this[23] = 0LL;
}
