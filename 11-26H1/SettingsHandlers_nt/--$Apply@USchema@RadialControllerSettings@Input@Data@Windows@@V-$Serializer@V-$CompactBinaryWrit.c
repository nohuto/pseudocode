/*
 * XREFs of ??$Apply@USchema@RadialControllerSettings@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBUSchema@RadialControllerSettings@Input@Data@Windows@@@Z @ 0x180205B64
 * Callers:
 *     ??$Apply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@0@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180205948 (--$Apply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemo_ea_180205948.c)
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1800E8BB8 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$WriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z @ 0x1800E8C78 (--$WriteVariableUnsigned@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@I@bond@@YAXAEAV-$Outpu.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActions_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UappTools_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$0A@@?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActions_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UappTools_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@@Z @ 0x180208500 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@UdefaultActions_type@var@_ea_180208500.c)
 */

char __fastcall bond::StaticParser<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> const &>::Apply<Windows::Data::Input::RadialControllerSettings::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v4; // rcx
  unsigned int *v6; // rdx
  char v7; // di
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  v10 = a3;
  v4 = *(__int64 **)a2;
  if ( !*(_BYTE *)(a2 + 8) && *((_WORD *)v4 + 8) == 2 )
  {
    v6 = (unsigned int *)v4[1];
    v4[1] = (__int64)(v6 + 1);
    bond::WriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned int>(*v4, *v6);
  }
  v7 = bond::StaticParser<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Input::RadialControllerSettings::Schema::var::defaultActions_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerSettings::Schema::var::appTools_type,boost::mpl::l_end>>>,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> const &,0>(
         a1,
         a2,
         a2);
  v8 = **(_QWORD **)a2;
  LOBYTE(v10) = *(_BYTE *)(a2 + 8) != 0;
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v8, (char *)&v10);
  return v7;
}
