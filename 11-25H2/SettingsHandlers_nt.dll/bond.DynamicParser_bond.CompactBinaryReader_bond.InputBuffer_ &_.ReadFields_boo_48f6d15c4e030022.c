/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@1@@Z
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@Uhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@Uhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@1@@Z
 * Callees:
 *     ??$Field@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@QEBA_NAEBUminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z
 *     ??$UnknownFieldOrTypeMismatch@$00V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NGAEBUMetadata@1@GW4BondDataType@3_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@1@@Z
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::BlueLightReduction::ScheduleTime::Schema::var::minute_type,boost::mpl::l_end>>,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>>(
        __int64 *a1,
        __int64 a2,
        __int16 *a3,
        int *a4,
        __int64 a5)
{
  __int16 v8; // di
  __int64 result; // rax
  __int64 v10; // [rsp+20h] [rbp-38h]
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  char v12; // [rsp+38h] [rbp-20h]

  do
  {
    v8 = *a3;
    if ( *a3 == 1 )
    {
      if ( *a4 == 14 )
      {
        v11 = *a1;
        v12 = 1;
        bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>::Field<Windows::Data::BlueLightReduction::ScheduleTime::Schema::var::minute_type,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
          a5,
          a2,
          (__int64)&v11);
        bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v11);
        goto LABEL_7;
      }
    }
    else if ( (unsigned __int16)v8 > 1u )
    {
      break;
    }
    if ( (unsigned int)*a4 <= 1 )
    {
      break;
    }
    LODWORD(v10) = *a4;
    bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<1,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>>(
      a1,
      1,
      (__int64)a3,
      v8,
      v10,
      a5);
LABEL_7:
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)*a1, a4, a3);
  }
  while ( !v8 );
  while ( 1 )
  {
    result = (unsigned int)*a4;
    if ( (unsigned int)result <= 1 )
    {
      break;
    }
    bond::CompactBinaryReader<bond::InputBuffer>::SkipType<>((bond::InputBuffer *)*a1, result);
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)*a1, a4, a3);
  }
  return result;
}
