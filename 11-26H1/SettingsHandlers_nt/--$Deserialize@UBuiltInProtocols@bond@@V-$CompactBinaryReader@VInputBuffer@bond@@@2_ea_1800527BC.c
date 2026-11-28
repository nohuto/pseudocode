/*
 * XREFs of ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Z @ 0x1800527BC
 * Callers:
 *     ??$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180057AE8 (--$unmarshal@USettings@BlueLightReduction@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_dat.c)
 * Callees:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$08@mpl@boost@@UautomaticOnSchedule_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$07@mpl@boost@@UautomaticOnSunset_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$06@mpl@boost@@UmanualScheduleBlueLightReductionOnTime_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$05@mpl@boost@@UmanualScheduleBlueLightReductionOffTime_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$04@mpl@boost@@UtargetColorTemperature_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$03@mpl@boost@@UsunsetTime_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UsunriseTime_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UpreviewColorTemperatureChanges_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UdarkMode_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@23@@23@@23@@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$08@mpl@boost@@UautomaticOnSchedule_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$07@mpl@boost@@UautomaticOnSunset_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$06@mpl@boost@@UmanualScheduleBlueLightReductionOnTime_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$05@mpl@boost@@UmanualScheduleBlueLightReductionOffTime_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$04@mpl@boost@@UtargetColorTemperature_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$03@mpl@boost@@UsunsetTime_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UsunriseTime_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UpreviewColorTemperatureChanges_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UdarkMode_type@var@Schema@Settings@BlueLightReduction@Data@Windows@@Ul_end@23@@23@@23@@23@@23@@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$To@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@4@@1@@Z @ 0x180054570 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$08@mpl@boost@@UautomaticOnSchedule_type_ea_180054570.c)
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x1800594EC (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ??1?$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005A380 (--1-$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffe.c)
 *     ??1RecursionGuard@detail@bond@@QEAA@XZ @ 0x18005AAD0 (--1RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x18005E270 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 */

void __fastcall bond::Deserialize<bond::BuiltInProtocols,bond::CompactBinaryReader<bond::InputBuffer>,wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>(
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
  bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<9>,Windows::Data::BlueLightReduction::Settings::Schema::var::automaticOnSchedule_type,boost::mpl::l_item<boost::mpl::long_<8>,Windows::Data::BlueLightReduction::Settings::Schema::var::automaticOnSunset_type,boost::mpl::l_item<boost::mpl::long_<7>,Windows::Data::BlueLightReduction::Settings::Schema::var::manualScheduleBlueLightReductionOnTime_type,boost::mpl::l_item<boost::mpl::long_<6>,Windows::Data::BlueLightReduction::Settings::Schema::var::manualScheduleBlueLightReductionOffTime_type,boost::mpl::l_item<boost::mpl::long_<5>,Windows::Data::BlueLightReduction::Settings::Schema::var::targetColorTemperature_type,boost::mpl::l_item<boost::mpl::long_<4>,Windows::Data::BlueLightReduction::Settings::Schema::var::sunsetTime_type,boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::BlueLightReduction::Settings::Schema::var::sunriseTime_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::BlueLightReduction::Settings::Schema::var::previewColorTemperatureChanges_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::BlueLightReduction::Settings::Schema::var::darkMode_type,boost::mpl::l_end>>>>>>>>>>,bond::To<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,bond::BuiltInProtocols,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>>>(
    &v6,
    v3,
    &v4);
  bond::detail::RecursionGuard::~RecursionGuard((bond::detail::RecursionGuard *)&v12);
  bond::bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>(&v8);
  boost::detail::shared_count::~shared_count((bond::InputBuffer *)((char *)this + 8));
}
