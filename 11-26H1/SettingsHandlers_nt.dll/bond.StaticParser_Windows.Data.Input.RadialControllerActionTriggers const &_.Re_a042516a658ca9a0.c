/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@Uleft_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@Uright_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uclick_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerActionTriggers@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@Uleft_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@Uright_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uclick_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerActions@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerTool@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z
 * Callees:
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 */

char __fastcall bond::StaticParser<Windows::Data::Input::RadialControllerActionTriggers const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::Input::RadialControllerActionTriggers::Schema::var::left_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Input::RadialControllerActionTriggers::Schema::var::right_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerActionTriggers::Schema::var::click_type,boost::mpl::l_end>>>>,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActionTriggers const &,0>(
        _QWORD **a1,
        __int64 a2,
        __int64 *a3)
{
  char result; // al

  result = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<std::vector<int>>(
             a3,
             10LL,
             (__int64)Windows::Data::Input::RadialControllerActionTriggers::Schema::s_left_metadata,
             *a1);
  if ( !result )
  {
    result = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<std::vector<int>>(
               a3,
               20LL,
               (__int64)Windows::Data::Input::RadialControllerActionTriggers::Schema::s_right_metadata,
               *a1 + 3);
    if ( !result )
    {
      return bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<std::vector<int>>(
               a3,
               30LL,
               (__int64)Windows::Data::Input::RadialControllerActionTriggers::Schema::s_click_metadata,
               *a1 + 6);
    }
  }
  return result;
}
