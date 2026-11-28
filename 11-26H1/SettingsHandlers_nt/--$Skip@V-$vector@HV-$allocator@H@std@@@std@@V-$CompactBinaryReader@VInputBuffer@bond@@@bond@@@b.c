/*
 * XREFs of ??$Skip@V?$vector@HV?$allocator@H@std@@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180209E54
 * Callers:
 *     ??1?$value_common@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802107DC (--1-$value_common@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialContro.c)
 * Callees:
 *     ??$SkipType@$0M@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x180054FE0 (--$SkipType@$0M@@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 */

void __fastcall bond::Skip<std::vector<int>,bond::CompactBinaryReader<bond::InputBuffer>>(bond::InputBuffer *a1)
{
  bond::CompactBinaryReader<bond::InputBuffer>::SkipType<12>(a1);
}
