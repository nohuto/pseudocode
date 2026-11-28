/*
 * XREFs of ?SkipStructV2@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x18023CAAC
 * Callers:
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18023C6D0 (--$Skip@URadialControllerTool@Input@Data@Windows@@V-$CompactBinaryReader@VInputBuffer@bond@@@bon.c)
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x18023C724 (--$Skip@V-$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionTriggers@Input@D.c)
 *     ??$Skip@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18023C750 (--$Skip@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$CompactBinaryReader@VIn.c)
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x18023C814 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z @ 0x18023CC0C (--$SkipType@AEAI@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enum.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x18023C498 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipStructV2(bond::InputBuffer *this)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  bond::InputBuffer::ReadVariableUnsigned<unsigned int>((unsigned int *)this, (int *)&v2);
  bond::InputBuffer::Skip(this, v2);
}
