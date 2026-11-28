/*
 * XREFs of ??$Apply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActions@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@0@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x180205870
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActions@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x180206EC0 (--$DoublePassApply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$_ea_180206EC0.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActions_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UappTools_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$0A@@?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActions_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UappTools_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@@Z @ 0x180208500 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@UdefaultActions_type@var@_ea_180208500.c)
 * Callees:
 *     ??$Apply@USchema@RadialControllerActions@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$StaticParser@AEBURadialControllerActions@Input@Data@Windows@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBUSchema@RadialControllerActions@Input@Data@Windows@@@Z @ 0x180205A5C (--$Apply@USchema@RadialControllerActions@Input@Data@Windows@@V-$Serializer@V-$CompactBinaryWrite.c)
 */

__int64 __fastcall bond::Apply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActions>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+28h] [rbp-20h]

  if ( *(_WORD *)(*(_QWORD *)a1 + 16LL) == 2 && !*(_QWORD *)(*(_QWORD *)a1 + 8LL) )
    return bond::detail::DoublePassApply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActions>();
  v3 = a2;
  v4 = 0;
  return bond::StaticParser<Windows::Data::Input::RadialControllerActions const &>::Apply<Windows::Data::Input::RadialControllerActions::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>>(
           &v3,
           a1);
}
