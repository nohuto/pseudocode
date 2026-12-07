/*
 * XREFs of ??$SkipType@$0BC@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ
 * Callers:
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z
 * Callees:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z
 *     ?Skip@InputBuffer@bond@@QEAAXI@Z
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<18>(bond::InputBuffer *this)
{
  unsigned int v2; // eax
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  bond::InputBuffer::ReadVariableUnsigned<unsigned int>((unsigned int *)this, (int *)&v3);
  v2 = bond::detail::checked_multiply<unsigned int>(v3, 2u);
  bond::InputBuffer::Skip(this, v2);
}
