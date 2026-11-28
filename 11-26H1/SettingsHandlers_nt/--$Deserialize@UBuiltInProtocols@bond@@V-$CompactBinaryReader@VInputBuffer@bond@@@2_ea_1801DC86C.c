/*
 * XREFs of ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801DC86C
 * Callers:
 *     ??$unmarshal@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801E105C (--$unmarshal@USnapWindows@MultiTasking@Settings@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_sto.c)
 * Callees:
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x1800594EC (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ??1?$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x18005A380 (--1-$bonded@UScheduleTime@BlueLightReduction@Data@Windows@@AEAV-$CompactBinaryReader@VInputBuffe.c)
 *     ??1RecursionGuard@detail@bond@@QEAA@XZ @ 0x18005AAD0 (--1RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x18005E270 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@UaeroSnapEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistFlyoutEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UshowSnapGroupsInSwitchers_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@UaeroSnapEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistFlyoutEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UshowSnapGroupsInSwitchers_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$To@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@4@@1@@Z @ 0x1801DDDA4 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$03@mpl@boost@@UaeroSnapEnabled_type@var_ea_1801DDDA4.c)
 */

void __fastcall bond::Deserialize<bond::BuiltInProtocols,bond::CompactBinaryReader<bond::InputBuffer>,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>(
        boost::detail::sp_counted_base **this,
        __int64 a2)
{
  __int64 v3; // rdx
  __int16 v4; // [rsp+20h] [rbp-60h] BYREF
  __int64 v5; // [rsp+28h] [rbp-58h]
  boost::detail::sp_counted_base **v6; // [rsp+30h] [rbp-50h] BYREF
  char v7; // [rsp+38h] [rbp-48h]
  boost::detail::sp_counted_base **v8; // [rsp+48h] [rbp-38h] BYREF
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
  bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin((bond::InputBuffer *)this, 0);
  v4 = -1;
  bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<4>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::aeroSnapEnabled_type,boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::snapAssistEnabled_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::snapAssistFlyoutEnabled_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::showSnapGroupsInSwitchers_type,boost::mpl::l_end>>>>>,bond::To<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>,bond::BuiltInProtocols,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows>>>>(
    &v6,
    v3,
    &v4);
  bond::detail::RecursionGuard::~RecursionGuard((bond::detail::RecursionGuard *)&v12);
  bond::bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<Windows::Data::BlueLightReduction::ScheduleTime,bond::CompactBinaryReader<bond::InputBuffer> &>((__int64)&v8);
  boost::detail::shared_count::~shared_count(this + 1);
}
