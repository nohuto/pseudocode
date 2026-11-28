/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerTool@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z @ 0x180208DA0
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerTool@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x180207130 (--$DoublePassApply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$_ea_180207130.c)
 *     ??$Write@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBAXAEBV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x18020A2C8 (--$Write@V-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool@.c)
 * Callees:
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18020793C (--$Field@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$Serializer@V-$CompactB.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerTool@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z @ 0x18020814C (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@Rad.c)
 */

char __fastcall bond::StaticParser<Windows::Data::Input::RadialControllerTool const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::Input::RadialControllerTool::Schema::var::iconText_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Input::RadialControllerTool::Schema::var::displayName_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerTool::Schema::var::virtualKeyActions_type,boost::mpl::l_end>>>>,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerTool const &,0>(
        _QWORD *a1,
        __int64 a2,
        _DWORD ***a3)
{
  char result; // al
  __int64 v6; // rdx

  result = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<std::wstring>(
             a3,
             11LL,
             (__int64)&Windows::Data::Input::RadialControllerTool::Schema::s_iconText_metadata,
             *a1 + 8LL);
  if ( !result )
  {
    result = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<std::wstring>(
               a3,
               20LL,
               (__int64)&Windows::Data::Input::RadialControllerTool::Schema::s_displayName_metadata,
               *a1 + 40LL);
    if ( !result )
      return bond::StaticParser<Windows::Data::Input::RadialControllerTool const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerTool::Schema::var::virtualKeyActions_type,boost::mpl::l_end>>,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerTool const &,0>(
               (__int64)a1,
               v6,
               a3);
  }
  return result;
}
