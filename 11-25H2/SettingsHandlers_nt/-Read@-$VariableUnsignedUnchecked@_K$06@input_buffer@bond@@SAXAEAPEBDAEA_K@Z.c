/*
 * XREFs of ?Read@?$VariableUnsignedUnchecked@_K$06@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1800B2020
 * Callers:
 *     ??$Field@UtimestampUTC_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@V?$value@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@4@@bond@@QEBA_NAEBUtimestampUTC_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@AEBV?$value@_KAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x1800A678C (--$Field@UtimestampUTC_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UtimestampUTC_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UisSupported_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UtimestampUTC_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UisSupported_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@4@@1@@Z @ 0x1800A7A38 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@UtimestampUTC_type@var@Schema@BlueLigh.c)
 *     ??$Skip@FV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z @ 0x1800A8A7C (--$Skip@FV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$Skip@HV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@@Z @ 0x1800A8AFC (--$Skip@HV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV-$CompactBinaryReader@VI.c)
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x1800A8C34 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 *     ??$SkipType@$05@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z @ 0x1800A8DE0 (--$SkipType@$05@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXI@Z.c)
 * Callees:
 *     ?Read@?$VariableUnsignedUnchecked@_K$0CD@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z @ 0x1800B20CC (-Read@-$VariableUnsignedUnchecked@_K$0CD@@input_buffer@bond@@SAXAEAPEBDAEA_K@Z.c)
 */

unsigned __int64 __fastcall bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,7>::Read(
        unsigned __int64 *a1,
        unsigned __int64 *a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r8
  char *v6; // rcx
  unsigned __int64 v7; // rdx
  char *v8; // r8
  char v9; // cl
  unsigned __int64 v10; // rcx
  char *v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rcx

  result = *a1;
  v5 = *(char *)*a1;
  v6 = (char *)(*a1 + 1);
  *a1 = (unsigned __int64)v6;
  v7 = *a2 | ((v5 & 0x7F) << 7);
  *a2 = v7;
  if ( v5 >= 0x80 )
  {
    v8 = v6 + 1;
    v9 = *v6;
    result = v9;
    *a1 = (unsigned __int64)v8;
    v10 = v7 | ((unsigned __int64)(v9 & 0x7F) << 14);
    *a2 = v10;
    if ( result >= 0x80 )
    {
      result = *v8;
      v11 = v8 + 1;
      *a1 = (unsigned __int64)v11;
      v12 = v10 | ((result & 0x7F) << 21);
      *a2 = v12;
      if ( result >= 0x80 )
      {
        v13 = *v11;
        *a1 = (unsigned __int64)(v11 + 1);
        result = v12 | ((v13 & 0x7F) << 28);
        *a2 = result;
        if ( v13 >= 0x80 )
          return bond::input_buffer::VariableUnsignedUnchecked<unsigned __int64,35>::Read(a1, a2);
      }
    }
  }
  return result;
}
