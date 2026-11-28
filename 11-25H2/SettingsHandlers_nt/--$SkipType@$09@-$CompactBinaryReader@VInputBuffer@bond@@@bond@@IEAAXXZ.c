/*
 * XREFs of ??$SkipType@$09@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x1800A8EFC
 * Callers:
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1800A8BCC (--$Skip@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionTriggers@Input@D.c)
 *     ??$Skip@URadialControllerActionsCache@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x180261B64 (--$Skip@URadialControllerActionsCache@Input@Data@Windows@@V-$CompactBinaryReader@VInputBuffer@bo.c)
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180261BB8 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$CompactBinaryReader@VInputBuffer@bond@@@bon.c)
 * Callees:
 *     <none>
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<10>(bond::InputBuffer *a1)
{
  if ( *((_WORD *)a1 + 16) == 2 )
    bond::CompactBinaryReader<bond::InputBuffer>::SkipStructV2(a1);
  else
    bond::CompactBinaryReader<bond::InputBuffer>::SkipStructV1(a1);
}
