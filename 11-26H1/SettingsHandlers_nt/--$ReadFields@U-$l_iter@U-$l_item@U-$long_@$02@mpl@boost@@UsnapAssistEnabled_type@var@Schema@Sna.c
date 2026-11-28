/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistFlyoutEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UshowSnapGroupsInSwitchers_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@$0A@@?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistFlyoutEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UshowSnapGroupsInSwitchers_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z @ 0x1801DDAE4
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801DCA0C (--$DoublePassApply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$_ea_1801DCA0C.c)
 * Callees:
 *     ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1801DCBD4 (--$Field@_N@-$Serializer@V-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltIn.c)
 */

char __fastcall bond::StaticParser<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows> const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::snapAssistEnabled_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::snapAssistFlyoutEnabled_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Settings::MultiTasking::SnapWindows::Schema::var::showSnapGroupsInSwitchers_type,boost::mpl::l_end>>>>,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::SnapWindows> const &,0>(
        __int64 a1,
        __int64 a2,
        _DWORD ***a3)
{
  char result; // al
  _DWORD ***v5; // r11
  _DWORD ***v6; // r11

  result = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<bool>(
             a3,
             1LL,
             (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistEnabled_metadata,
             (unsigned __int8 *)(*(_QWORD *)a1 + 1LL));
  if ( !result )
  {
    result = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<bool>(
               v5,
               2LL,
               (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_snapAssistFlyoutEnabled_metadata,
               (unsigned __int8 *)(*(_QWORD *)a1 + 2LL));
    if ( !result )
      return bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<bool>(
               v6,
               3LL,
               (__int64)&Windows::Data::Settings::MultiTasking::SnapWindows::Schema::s_showSnapGroupsInSwitchers_metadata,
               (unsigned __int8 *)(*(_QWORD *)a1 + 3LL));
  }
  return result;
}
