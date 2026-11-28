/*
 * XREFs of ??$Field@Uhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@QEBA_NAEBUhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x1800A66F4
 * Callers:
 *     ??$BasicTypeField@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x1800A5C90 (--$BasicTypeField@V-$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@Uhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@Uhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@1@@Z @ 0x1800A77F0 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@Uhour_type@var@Schema@ScheduleTime@Blu.c)
 * Callees:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800AFD58 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 */

char __fastcall bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>::Field<Windows::Data::BlueLightReduction::ScheduleTime::Schema::var::hour_type,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  bond::InputBuffer *v3; // r9
  _BYTE *v4; // r10

  v3 = *(bond::InputBuffer **)a3;
  v4 = *(_BYTE **)(a1 + 8);
  *(_BYTE *)(a3 + 8) = 0;
  if ( *((_DWORD *)v3 + 4) == *((_DWORD *)v3 + 6) )
    bond::InputBuffer::EofException(v3, 1u);
  *v4 = *(_BYTE *)((unsigned int)(*((_DWORD *)v3 + 6))++ + *(_QWORD *)v3);
  return 0;
}
