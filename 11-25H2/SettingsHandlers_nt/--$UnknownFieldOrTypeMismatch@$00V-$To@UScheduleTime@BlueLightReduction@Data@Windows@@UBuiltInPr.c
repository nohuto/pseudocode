/*
 * XREFs of ??$UnknownFieldOrTypeMismatch@$00V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NGAEBUMetadata@1@GW4BondDataType@3_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@1@@Z @ 0x1800A91BC
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@1@@Z @ 0x1800A7710 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@B.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@Uhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@Uhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@1@@Z @ 0x1800A77F0 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@Uhour_type@var@Schema@ScheduleTime@Blu.c)
 * Callees:
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x1800A8C34 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 */

char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<1,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>>(
        __int64 *a1,
        __int16 a2,
        __int64 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6)
{
  if ( a4 == a2 && (unsigned int)(a5 - 10) > 3 )
    return bond::detail::BasicTypeField<bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>,bond::CompactBinaryReader<bond::InputBuffer>>(
             a2,
             (unsigned int)a5,
             a5,
             a6,
             *a1);
  bond::CompactBinaryReader<bond::InputBuffer>::SkipType<>((bond::InputBuffer *)*a1, a5);
  return 0;
}
