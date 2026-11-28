/*
 * XREFs of ??_GProcessPackageGraphEntry@ARI@@QEAAPEAXI@Z @ 0x1800FF234
 * Callers:
 *     ClosePackageInfo @ 0x1800FF210 (ClosePackageInfo.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x18000A2E8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??1ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x1800FF25C (--1ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 */

ARI::ProcessPackageGraphEntry *__fastcall ARI::ProcessPackageGraphEntry::`scalar deleting destructor'(
        ARI::ProcessPackageGraphEntry *P)
{
  ARI::ProcessPackageGraphEntry::~ProcessPackageGraphEntry(P);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
  return P;
}
