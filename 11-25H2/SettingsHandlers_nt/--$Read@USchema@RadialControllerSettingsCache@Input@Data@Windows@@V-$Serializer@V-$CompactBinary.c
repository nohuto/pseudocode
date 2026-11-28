/*
 * XREFs of ??$Read@USchema@RadialControllerSettingsCache@Input@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@RadialControllerSettingsCache@Input@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x18025FB5C
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x18025EB94 (--$DoublePassApply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$_ea_18025EB94.c)
 * Callees:
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z @ 0x180148EA4 (-LengthEnd@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBi.c)
 *     ?grow@?$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z @ 0x18014B168 (-grow@-$SimpleArray@I$0EA@@detail@bond@@AEAAXI@Z.c)
 *     ??$Field@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z @ 0x18025EDE0 (--$Field@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialControllerA.c)
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache> const &>>::Read<Windows::Data::Input::RadialControllerSettingsCache::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
        __int64 *a1,
        __int64 a2,
        unsigned int ***a3)
{
  unsigned int *v5; // rsi
  _DWORD *v6; // r9
  __int64 v7; // rbx
  int v8; // edx
  char v9; // bl
  unsigned int **v10; // rcx
  unsigned int *v11; // rax

  if ( !*((_BYTE *)a3 + 8) )
  {
    v5 = **a3;
    v6 = *a3 + 3;
    v7 = (__int64)(*a3 + 37);
    v8 = *(_DWORD *)v7;
    if ( *v6 >= *((_DWORD *)*a3 + 7) )
      bond::detail::SimpleArray<unsigned int,64>::grow((unsigned int *)*a3 + 6, v8);
    else
      (*a3)[36][(*v6)++] = v8;
    a2 = *v5;
    if ( *(_DWORD *)v7 >= *(_DWORD *)(v7 + 4) )
      bond::detail::SimpleArray<unsigned int,64>::grow((unsigned int *)v7, a2);
    else
      *(_DWORD *)(*(_QWORD *)(v7 + 264) + 4LL * (unsigned int)(*(_DWORD *)v7)++) = a2;
  }
  v9 = bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
         a3,
         a2,
         (__int64)a3,
         *a1);
  v10 = *a3;
  v11 = **a3;
  if ( *((_BYTE *)a3 + 8) )
  {
    ++*v11;
  }
  else
  {
    ++*v11;
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthEnd((__int64)v10, *v10);
  }
  return v9;
}
