/*
 * XREFs of ??$SkipType@$01@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x180054D18
 * Callers:
 *     ??$Skip@_NV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x180054B74 (--$Skip@_NV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@V.c)
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x180054B94 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z @ 0x1800550BC (--$SkipType@AEAI@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enum.c)
 * Callees:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x180056FEC (--$checked_multiply@I@detail@bond@@YAIIE@Z.c)
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<2>(bond::InputBuffer *this, __int64 a2)
{
  __int64 v3; // rcx
  unsigned int v4; // eax

  v3 = (unsigned int)a2;
  LOBYTE(a2) = 1;
  v4 = bond::detail::checked_multiply<unsigned int>(v3, a2);
  bond::InputBuffer::Skip(this, v4);
}
