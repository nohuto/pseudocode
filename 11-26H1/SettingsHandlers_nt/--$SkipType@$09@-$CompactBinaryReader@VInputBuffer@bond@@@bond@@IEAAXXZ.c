/*
 * XREFs of ??$SkipType@$09@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x180054F4C
 * Callers:
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x180054B2C (--$Skip@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionTriggers@Input@D.c)
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionsCache@Input@Data@Windows@@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionsCache@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@@Z @ 0x180209E30 (--$Skip@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionsCache@Input@Dat.c)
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
