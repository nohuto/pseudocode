/*
 * XREFs of ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18023B674
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x18023FB60 (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA-AV-$cloud_store_.c)
 * Callees:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActions_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UappTools_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActions_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UappTools_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@4@@1@@Z @ 0x18023CB40 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@UdefaultActions_type@var@_ea_18023CB40.c)
 *     ??0RecursionGuard@detail@bond@@QEAA@XZ @ 0x180240434 (--0RecursionGuard@detail@bond@@QEAA@XZ.c)
 *     ??1?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x180240930 (--1-$bonded@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV-$Compac.c)
 *     ?ReadStructBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z @ 0x180242F68 (-ReadStructBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall bond::Deserialize<bond::BuiltInProtocols,bond::CompactBinaryReader<bond::InputBuffer>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int16 v5; // [rsp+20h] [rbp-60h] BYREF
  __int64 v6; // [rsp+28h] [rbp-58h]
  __int64 v7; // [rsp+30h] [rbp-50h] BYREF
  char v8; // [rsp+38h] [rbp-48h]
  __int64 v9; // [rsp+48h] [rbp-38h] BYREF
  __int128 v10; // [rsp+50h] [rbp-30h]
  __int128 v11; // [rsp+60h] [rbp-20h]
  __int16 v12; // [rsp+70h] [rbp-10h]
  char v13; // [rsp+98h] [rbp+18h] BYREF

  v9 = a1;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  v6 = a2;
  v7 = a1;
  v8 = 0;
  bond::detail::RecursionGuard::RecursionGuard((bond::detail::RecursionGuard *)&v13);
  bond::CompactBinaryReader<bond::InputBuffer>::ReadStructBegin(a1, 0LL);
  v5 = -1;
  bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Input::RadialControllerSettings::Schema::var::defaultActions_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerSettings::Schema::var::appTools_type,boost::mpl::l_end>>>,bond::To<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::BuiltInProtocols,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>>>(
    &v7,
    v3,
    &v5);
  v4 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  --*(_DWORD *)(v4 + 12);
  bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>(&v9);
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 8));
}
