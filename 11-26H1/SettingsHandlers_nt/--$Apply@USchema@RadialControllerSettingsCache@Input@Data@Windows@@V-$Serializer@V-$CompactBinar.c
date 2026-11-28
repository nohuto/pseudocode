/*
 * XREFs of ??$Apply@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@QEAA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBUSchema@RadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x180205BE8
 * Callers:
 *     ??$ApplyTransform@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x180205990 (--$ApplyTransform@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$O_ea_180205990.c)
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x1800E8BB8 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ??$WriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z @ 0x1800E8C78 (--$WriteVariableUnsigned@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@I@bond@@YAXAEAV-$Outpu.c)
 *     ??$WriteField@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBAXGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x18020A3A0 (--$WriteField@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialContro.c)
 */

char __fastcall bond::StaticParser<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache> const &>::Apply<Windows::Data::Input::RadialControllerSettingsCache::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 *v4; // rcx
  unsigned int *v6; // rdx
  __int64 v7; // r9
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
  v7 = *a1;
  if ( dword_1803AC2A0 || *(_DWORD *)(v7 + 8) )
    bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>::WriteField<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
      a2,
      a2,
      a3,
      v7);
  v8 = **(_QWORD **)a2;
  LOBYTE(v10) = *(_BYTE *)(a2 + 8) != 0;
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v8, (char *)&v10);
  return 0;
}
