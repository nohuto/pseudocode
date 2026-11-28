/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x18005DF04
 * Callers:
 *     ??$Field@UtimestampUTC_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@V?$value@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@4@@bond@@QEBA_NAEBUtimestampUTC_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@AEBV?$value@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x180052BE0 (--$Field@UtimestampUTC_type@var@Schema@BlueLightReductionState@BlueLightReduction@D_ea_180052BE0.c)
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x180054B94 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 *     ??$SkipType@$03@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ @ 0x180054D70 (--$SkipType@$03@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXXZ.c)
 *     ??$SkipType@$05@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x180054DEC (--$SkipType@$05@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 *     ??$SkipElements@V?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@detail@bond@@YAXAEBV?$value@_JAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@I@Z @ 0x180209F08 (--$SkipElements@V-$value@_JAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@detail@b.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0CD@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x18005DFAC (-Read@-$VariableUnsignedUnchecked@_K$0CD@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

unsigned __int64 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,7>::Read(
        char **a1,
        unsigned __int64 *a2)
{
  char *v2; // r10
  unsigned __int64 result; // rax
  char *v5; // rcx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rcx

  v2 = *a1;
  result = **a1;
  v5 = *a1 + 1;
  *a1 = v5;
  v6 = *a2 | ((result & 0x7F) << 7);
  *a2 = v6;
  if ( result >= 0x80 )
  {
    v7 = *v5;
    *a1 = v2 + 2;
    result = (v7 & 0x7F) << 14;
    v8 = result | v6;
    *a2 = v8;
    if ( v7 >= 0x80 )
    {
      v9 = v2[2];
      *a1 = v2 + 3;
      result = (v9 & 0x7F) << 21;
      v10 = result | v8;
      *a2 = v10;
      if ( v9 >= 0x80 )
      {
        v11 = v2[3];
        *a1 = v2 + 4;
        result = v10 | ((v11 & 0x7F) << 28);
        *a2 = result;
        if ( v11 >= 0x80 )
          return bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,35>::Read(a1);
      }
    }
  }
  return result;
}
