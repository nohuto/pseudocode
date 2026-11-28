/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UimagePath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UiconPath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerActionsCache@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerActionsCache@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UimagePath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UiconPath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@@Z @ 0x180208BB4
 * Callers:
 *     ??$Apply@USchema@RadialControllerActionsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$StaticParser@AEBURadialControllerActionsCache@Input@Data@Windows@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBUSchema@RadialControllerActionsCache@Input@Data@Windows@@@Z @ 0x180205AE0 (--$Apply@USchema@RadialControllerActionsCache@Input@Data@Windows@@V-$Serializer@V-$CompactBinary.c)
 * Callees:
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180207998 (--$Field@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$Serialize_ea_180207998.c)
 */

char __fastcall bond::StaticParser<Windows::Data::Input::RadialControllerActionsCache const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::Input::RadialControllerActionsCache::Schema::var::displayName_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Input::RadialControllerActionsCache::Schema::var::imagePath_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerActionsCache::Schema::var::iconPath_type,boost::mpl::l_end>>>>,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActionsCache const &,0>(
        __int64 *a1,
        __int64 a2,
        __int64 **a3)
{
  char result; // al

  result = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>::Field<std::wstring>(
             a3,
             0xAu,
             (__int64)&Windows::Data::Input::RadialControllerActionsCache::Schema::s_displayName_metadata,
             *a1);
  if ( !result )
  {
    result = bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>::Field<std::wstring>(
               a3,
               0x14u,
               (__int64)&Windows::Data::Input::RadialControllerActionsCache::Schema::s_imagePath_metadata,
               *a1 + 32);
    if ( !result )
      return bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>::Field<std::wstring>(
               a3,
               0x1Eu,
               (__int64)&Windows::Data::Input::RadialControllerActionsCache::Schema::s_iconPath_metadata,
               *a1 + 64);
  }
  return result;
}
