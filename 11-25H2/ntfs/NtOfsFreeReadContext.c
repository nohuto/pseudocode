/*
 * XREFs of NtOfsFreeReadContext @ 0x14018D180
 * Callers:
 *     DeallocateLocalIndexCcb @ 0x1400D2700 (DeallocateLocalIndexCcb.c)
 *     NtfsRepairObjectId @ 0x1400E7860 (NtfsRepairObjectId.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1400E8DA0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1400E950C (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1400E9A70 (NtfsDeleteUnusedIds.c)
 *     NtfsFsQuotaQueryInfo @ 0x1400E9EF4 (NtfsFsQuotaQueryInfo.c)
 *     NtfsVerifyOwnerIndex @ 0x1400EC484 (NtfsVerifyOwnerIndex.c)
 *     NtfsCommonClose @ 0x14018B4A0 (NtfsCommonClose.c)
 *     NtfsGetNextViewEntry @ 0x14018C51C (NtfsGetNextViewEntry.c)
 *     NtfsDeleteCcb @ 0x14018EED0 (NtfsDeleteCcb.c)
 *     NtfsQueryFsControlInfo @ 0x1401954D8 (NtfsQueryFsControlInfo.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1401DA42C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtfsQueryViewIndex @ 0x1401DDCC4 (NtfsQueryViewIndex.c)
 *     NtfsQueryDirectory @ 0x1401DF6A0 (NtfsQueryDirectory.c)
 *     NtfsQueryFileLayout @ 0x1402540B8 (NtfsQueryFileLayout.c)
 * Callees:
 *     <none>
 */

void __fastcall NtOfsFreeReadContext(_QWORD *P)
{
  char *v2; // rcx
  _QWORD *v3; // rcx

  v2 = (char *)P[47];
  if ( v2 && v2 != (char *)P + 388 )
    ExFreePoolWithTag(v2, 0);
  v3 = (_QWORD *)P[12];
  if ( v3 != P + 14 )
    ExFreePoolWithTag(v3, 0);
  ExFreePoolWithTag(P, 0);
}
