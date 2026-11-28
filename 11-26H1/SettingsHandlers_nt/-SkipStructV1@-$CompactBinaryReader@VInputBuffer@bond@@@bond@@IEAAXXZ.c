/*
 * XREFs of ?SkipStructV1@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x18005EB64
 * Callers:
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x180054B94 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 *     ??$SkipType@$09@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x180054F4C (--$SkipType@$09@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ??$SkipType@AEAI@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@AEAI@Z @ 0x1800550BC (--$SkipType@AEAI@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enum.c)
 * Callees:
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x180054B94 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x1800594EC (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18005E1DC (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x18005E270 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::SkipStructV1(bond::InputBuffer *this)
{
  int v2; // eax
  char v3; // [rsp+38h] [rbp+10h] BYREF
  __int16 v4; // [rsp+40h] [rbp+18h] BYREF
  int v5; // [rsp+48h] [rbp+20h] BYREF

  bond::detail::RecursionGuard::RecursionGuard((bond::detail::RecursionGuard *)&v3);
  do
  {
    bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin(this, 0);
    v4 = 0;
    v5 = 0;
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(this, &v5, &v4);
    v2 = v5;
    if ( !v5 )
      break;
    do
    {
      if ( v2 == 1 )
        break;
      bond::CompactBinaryReader<bond::InputBuffer>::SkipType<>(this, v2);
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(this, &v5, &v4);
      v2 = v5;
    }
    while ( v5 );
  }
  while ( v2 );
  bond::detail::RecursionGuard::~RecursionGuard((bond::detail::RecursionGuard *)&v3);
}
