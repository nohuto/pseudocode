/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@Uactions_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UdefaultActionIndex_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActionId_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerActions@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@Uactions_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UdefaultActionIndex_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActionId_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z @ 0x180260D4C
 * Callers:
 *     ??$Read@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBURadialControllerActions@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActions@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x18025F6BC (--$Read@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter.c)
 * Callees:
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x18025EC8C (--$Field@H@-$Serializer@V-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInP.c)
 *     ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z @ 0x18025EF38 (--$Field@V-$vector@HV-$allocator@H@std@@@std@@@-$Serializer@V-$CompactBinaryWriter@Utype@Compact.c)
 *     ??$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBURadialControllerActionTriggers@Input@Data@Windows@@V?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerActionTriggers@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x18025F4CC (--$Read@USchema@RadialControllerActionTriggers@Input@Data@Windows@@V-$Serializer@V-$CompactBinar.c)
 */

char __fastcall bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<4>,Windows::Data::Input::RadialControllerActions::Schema::var::actions_type,boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::Input::RadialControllerActions::Schema::var::defaultActionIndex_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Input::RadialControllerActions::Schema::var::defaultActionId_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerActions::Schema::var::triggers_type,boost::mpl::l_end>>>>>,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActions const &,0>(
        _QWORD **a1,
        __int64 a2,
        int ***a3)
{
  char result; // al
  int **v6; // rcx
  _QWORD *v7; // rdx
  int *v8; // rax
  int **v9; // [rsp+20h] [rbp-38h] BYREF
  char v10; // [rsp+28h] [rbp-30h]
  _QWORD *v11; // [rsp+30h] [rbp-28h] BYREF
  char v12; // [rsp+38h] [rbp-20h]

  result = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<std::vector<int>>(
             a3,
             10LL,
             (__int64)&Windows::Data::Input::RadialControllerActions::Schema::s_actions_metadata,
             *a1);
  if ( !result )
  {
    result = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<int>(
               a3,
               20LL,
               (__int64)&Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionIndex_metadata,
               (_DWORD *)*a1 + 6);
    if ( !result )
    {
      result = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<int>(
                 a3,
                 21LL,
                 (__int64)&Windows::Data::Input::RadialControllerActions::Schema::s_defaultActionId_metadata,
                 (_DWORD *)*a1 + 7);
      if ( !result )
      {
        v6 = *a3;
        v7 = *a1 + 4;
        v10 = 0;
        v11 = v7;
        v8 = *v6;
        v12 = 0;
        ++*v8;
        ++**v6;
        v9 = *a3;
        bond::detail::ParserInheritance<Windows::Data::Input::RadialControllerActionTriggers const &,bond::StaticParser<Windows::Data::Input::RadialControllerActionTriggers const &>>::Read<Windows::Data::Input::RadialControllerActionTriggers::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
          &v11,
          (__int64)v7,
          &v9);
        return 0;
      }
    }
  }
  return result;
}
