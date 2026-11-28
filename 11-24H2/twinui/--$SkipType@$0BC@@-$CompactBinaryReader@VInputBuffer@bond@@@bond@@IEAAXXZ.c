/*
 * XREFs of ??$SkipType@$0BC@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x18023D9DC
 * Callers:
 *     ??$Skip@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x18023D668 (--$Skip@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$CompactBinaryReader@VIn.c)
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x18023D714 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z @ 0x18023DB0C (--$SkipType@AEAI@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enum.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x18023D398 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x18023F440 (--$checked_multiply@I@detail@bond@@YAIIE@Z.c)
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipType<18>(bond::InputBuffer *this)
{
  __int64 v2; // rdx
  unsigned int v3; // eax
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  bond::InputBuffer::ReadVariableUnsigned<unsigned int>((unsigned int *)this, (int *)&v4);
  LOBYTE(v2) = 2;
  v3 = bond::detail::checked_multiply<unsigned int>(v4, v2);
  bond::InputBuffer::Skip(this, v3);
}
