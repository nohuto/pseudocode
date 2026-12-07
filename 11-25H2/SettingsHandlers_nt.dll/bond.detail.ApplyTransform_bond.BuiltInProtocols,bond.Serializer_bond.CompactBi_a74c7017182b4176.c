/*
 * XREFs of ??$ApplyTransform@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActions@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBURadialControllerActions@Input@Data@Windows@@@Z
 * Callers:
 *     ??$Apply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActions@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@0@AEBURadialControllerActions@Input@Data@Windows@@@Z
 *     ??$Read@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettings@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@@Z
 * Callees:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActions@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBURadialControllerActions@Input@Data@Windows@@@Z
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@Uactions_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UdefaultActionIndex_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActionId_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerActions@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@Uactions_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$02@mpl@boost@@UdefaultActionIndex_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActionId_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@@Z
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z
 *     ??$WriteVariableUnsigned@I@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXI@Z
 */

char __fastcall bond::detail::ApplyTransform<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActions>(
        __int64 **a1,
        int **a2)
{
  __int64 v3; // rcx
  bool v5; // zf
  unsigned int *v6; // rdx
  char v7; // di
  __int64 v8; // rcx
  int **v9; // [rsp+20h] [rbp-28h] BYREF
  char v10; // [rsp+28h] [rbp-20h]
  bool v11; // [rsp+50h] [rbp+8h] BYREF

  v3 = (__int64)*a1;
  if ( *(_WORD *)(v3 + 16) == 2 && !*(_QWORD *)(v3 + 8) )
  {
    return bond::detail::DoublePassApply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActions>(
             (__int64 *)a1,
             a2);
  }
  v5 = *((_BYTE *)a1 + 8) == 0;
  v9 = a2;
  v10 = 0;
  if ( v5 && *(_WORD *)(v3 + 16) == 2 )
  {
    v6 = *(unsigned int **)(v3 + 8);
    *(_QWORD *)(v3 + 8) = v6 + 1;
    bond::OutputMemoryStream<std::allocator<char>>::WriteVariableUnsigned<unsigned int>(*(_QWORD *)v3, *v6);
  }
  v7 = bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<4>,Windows::Data::Input::RadialControllerActions::Schema::var::actions_type,boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::Input::RadialControllerActions::Schema::var::defaultActionIndex_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Input::RadialControllerActions::Schema::var::defaultActionId_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerActions::Schema::var::triggers_type,boost::mpl::l_end>>>>>,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActions const &,0>(
         &v9,
         (__int64)a2,
         a1);
  v8 = **a1;
  v11 = *((_BYTE *)a1 + 8) != 0;
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v8, (char *)&v11);
  return v7;
}
