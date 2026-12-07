/*
 * XREFs of ??$Write@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@Z
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z
 * Callees:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UimagePath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UiconPath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerActionsCache@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerActionsCache@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UimagePath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UiconPath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z
 *     ??$Write@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?LengthBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z
 *     ?WriteContainerBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXIU?$pair@W4BondDataType@1_bond_enumerators@bond@@W41123@@std@@@Z
 */

__int64 __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Write<std::map<std::wstring,Windows::Data::Input::RadialControllerActionsCache>>(
        int ***a1,
        __int64 a2)
{
  __int64 result; // rax
  _QWORD **v4; // r9
  _QWORD *v5; // r10
  _QWORD *v6; // r11
  __int64 v7; // r11
  const char **v8; // rbx
  __int64 v9; // r11
  int *v10; // rdx
  __int64 v11; // rdx
  _QWORD *v12; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v13; // [rsp+28h] [rbp-40h]
  int **v14; // [rsp+30h] [rbp-38h] BYREF
  char v15; // [rsp+38h] [rbp-30h]
  __int64 v16; // [rsp+40h] [rbp-28h] BYREF
  char v17; // [rsp+48h] [rbp-20h]

  result = bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::WriteContainerBegin(*a1, *(_DWORD *)(a2 + 8));
  v5 = *v4;
  v13 = v5;
  v6 = (_QWORD *)*v5;
  v12 = (_QWORD *)*v5;
  while ( v6 != v5 )
  {
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>,std::_Iterator_base0>::operator++(&v12);
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::Write<std::wstring>(*a1, v7 + 32);
    v14 = *a1;
    v8 = (const char **)v14;
    v15 = 0;
    v16 = v9 + 64;
    v10 = *v14;
    v17 = 0;
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthBegin((__int64)v14, v10);
    bond::StaticParser<Windows::Data::Input::RadialControllerActionsCache const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::Input::RadialControllerActionsCache::Schema::var::displayName_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Input::RadialControllerActionsCache::Schema::var::imagePath_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerActionsCache::Schema::var::iconPath_type,boost::mpl::l_end>>>>,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActionsCache const &,0>(
      &v16,
      v11,
      &v14);
    ++*(_DWORD *)*v8;
    result = bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthEnd((__int64)v8, *v8);
    v5 = v13;
    v6 = v12;
  }
  return result;
}
