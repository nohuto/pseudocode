/*
 * XREFs of ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x180052720
 * Callers:
 *     ??$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18005789C (--$unmarshal@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$.c)
 * Callees:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@Ustate_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@Usource_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UtimestampUTC_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UisSupported_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@Ustate_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@Usource_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UtimestampUTC_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UisSupported_type@var@Schema@BlueLightReductionState@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$To@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UBlueLightReductionState@BlueLightReduction@Data@Windows@@@wil@@@4@@1@@Z @ 0x180053F98 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$03@mpl@boost@@Ustate_type@var@Schema@Bl_ea_180053F98.c)
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x1800594EC (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ??1?$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005A380 (--1-$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffe.c)
 *     ??1RecursionGuard@detail@bond@@QEAA@XZ @ 0x18005AAD0 (--1RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x18005E270 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall bond::Deserialize<bond::BuiltInProtocols,bond::CompactBinaryReader<bond::InputBuffer>,wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>(
        bond::InputBuffer *this,
        __int64 a2)
{
  __int64 v3; // rdx
  __int16 v4; // [rsp+20h] [rbp-60h] BYREF
  __int64 v5; // [rsp+28h] [rbp-58h]
  bond::InputBuffer *v6; // [rsp+30h] [rbp-50h] BYREF
  char v7; // [rsp+38h] [rbp-48h]
  bond::InputBuffer *v8; // [rsp+48h] [rbp-38h] BYREF
  __int128 v9; // [rsp+50h] [rbp-30h]
  __int128 v10; // [rsp+60h] [rbp-20h]
  __int16 v11; // [rsp+70h] [rbp-10h]
  char v12; // [rsp+98h] [rbp+18h] BYREF

  v8 = this;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v5 = a2;
  v6 = this;
  v7 = 0;
  bond::detail::RecursionGuard::RecursionGuard((bond::detail::RecursionGuard *)&v12);
  bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin(this);
  v4 = -1;
  bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<4>,Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::var::state_type,boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::var::source_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::var::timestampUTC_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::BlueLightReduction::BlueLightReductionState::Schema::var::isSupported_type,boost::mpl::l_end>>>>>,bond::To<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>,bond::BuiltInProtocols,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::BlueLightReduction::BlueLightReductionState>>>>(
    &v6,
    v3,
    &v4);
  bond::detail::RecursionGuard::~RecursionGuard((bond::detail::RecursionGuard *)&v12);
  bond::bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>(&v8);
  boost::detail::shared_count::~shared_count((bond::InputBuffer *)((char *)this + 8));
}
