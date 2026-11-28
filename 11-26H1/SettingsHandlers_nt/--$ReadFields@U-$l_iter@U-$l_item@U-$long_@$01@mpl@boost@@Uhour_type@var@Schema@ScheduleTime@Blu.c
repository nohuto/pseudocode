/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@Uhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@Uhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@1@@Z @ 0x1800539F4
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@Uhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@Uhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uminute_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@1@@Z @ 0x180053AAC (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@Uhour_type@var@Schema@Sch_ea_180053AAC.c)
 * Callees:
 *     ??$Field@Uhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@QEBA_NAEBUhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x180052858 (--$Field@Uhour_type@var@Schema@ScheduleTime@BlueLightReduction@Data@Windows@@V-$value@CAEAV-$Com.c)
 *     ??$UnknownFieldOrTypeMismatch@$00V?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NGAEBUMetadata@1@GW4BondDataType@3_bond_enumerators@1@AEBV?$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@UScheduleTime@BlueLightReduction@Data@Windows@@@6@@1@@Z @ 0x180055230 (--$UnknownFieldOrTypeMismatch@$00V-$To@UScheduleTime@BlueLightReduction@Data@Windows@@UBuiltInPr.c)
 *     ??1?$value_common@EAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005A590 (--1-$value_common@EAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x18005E1DC (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::BlueLightReduction::ScheduleTime::Schema::var::hour_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::BlueLightReduction::ScheduleTime::Schema::var::minute_type,boost::mpl::l_end>>>,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>>(
        bond::InputBuffer **a1,
        __int64 a2,
        unsigned __int16 *a3,
        _DWORD *a4,
        __int64 a5)
{
  int v8; // r9d
  bond::InputBuffer *v10; // [rsp+30h] [rbp-18h] BYREF
  char v11; // [rsp+38h] [rbp-10h]

  v8 = *a3;
  if ( !(_WORD)v8 )
  {
    if ( *a4 == 14 )
    {
      v10 = *a1;
      v11 = 1;
      bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>::Field<Windows::Data::BlueLightReduction::ScheduleTime::Schema::var::hour_type,bond::value<signed char,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        a5,
        a2,
        (__int64)&v10);
      bond::value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>::~value_common<unsigned char,bond::CompactBinaryReader<bond::InputBuffer> &>(&v10);
LABEL_7:
      bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin(*a1);
      return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::BlueLightReduction::ScheduleTime::Schema::var::minute_type,boost::mpl::l_end>>,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>>(
               a1,
               a2,
               a3,
               a4,
               a5);
    }
    if ( *a4 >= 2u )
    {
      bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<1,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>>(
        (_DWORD)a1,
        0,
        (_DWORD)a3,
        v8,
        *a4,
        a5);
      goto LABEL_7;
    }
  }
  return bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::BlueLightReduction::ScheduleTime::Schema::var::minute_type,boost::mpl::l_end>>,bond::To<Windows::Data::BlueLightReduction::ScheduleTime,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::BlueLightReduction::ScheduleTime>>>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
