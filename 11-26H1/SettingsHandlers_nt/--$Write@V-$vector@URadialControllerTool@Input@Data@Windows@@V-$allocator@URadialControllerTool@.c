/*
 * XREFs of ??$Write@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBAXAEBV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@Z @ 0x18020A2C8
 * Callers:
 *     ??$WriteField@V?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBAXGAEBUMetadata@1@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@@Z @ 0x18020A438 (--$WriteField@V-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URa.c)
 * Callees:
 *     ?LengthBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z @ 0x1800ED404 (-LengthBegin@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@Compact.c)
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z @ 0x1800ED474 (-LengthEnd@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBi.c)
 *     ??$Field@H@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBH@Z @ 0x1802074D8 (--$Field@H@-$Serializer@V-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInP.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerTool@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerTool@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UiconText_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z @ 0x180208DA0 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$02@mpl@boost@@UiconText_type@var@Schema@RadialContro.c)
 *     ?WriteContainerBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z @ 0x18021496C (-WriteContainerBegin@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXIW4BondD.c)
 */

__int64 __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Write<std::vector<Windows::Data::Input::RadialControllerTool>>(
        unsigned int ***a1,
        _QWORD *a2)
{
  __int64 result; // rax
  _QWORD *v4; // r10
  _DWORD *v5; // rsi
  _DWORD *v6; // rbp
  const char **v7; // rdi
  _DWORD *v8; // rbx
  unsigned int *v9; // rdx
  __int64 v10; // rdx
  unsigned int **v11; // [rsp+20h] [rbp-38h] BYREF
  char v12; // [rsp+28h] [rbp-30h]
  _DWORD *v13; // [rsp+30h] [rbp-28h] BYREF
  char v14; // [rsp+38h] [rbp-20h]

  result = bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::WriteContainerBegin(
             *a1,
             0x8E38E38E38E38E39uLL * ((__int64)(a2[1] - *a2) >> 4));
  v5 = (_DWORD *)*v4;
  v6 = (_DWORD *)v4[1];
  while ( v5 != v6 )
  {
    v8 = v5;
    v11 = *a1;
    v7 = (const char **)v11;
    v5 += 36;
    v12 = 0;
    v13 = v8;
    v9 = *v11;
    v14 = 0;
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthBegin((__int64)v11, v9);
    if ( !bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<int>(
            &v11,
            10LL,
            (__int64)&Windows::Data::Input::RadialControllerTool::Schema::s_toolId_metadata,
            v8) )
      bond::StaticParser<Windows::Data::Input::RadialControllerTool const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::Input::RadialControllerTool::Schema::var::iconText_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Input::RadialControllerTool::Schema::var::displayName_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerTool::Schema::var::virtualKeyActions_type,boost::mpl::l_end>>>>,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerTool const &,0>(
        &v13,
        v10,
        &v11);
    ++*(_DWORD *)*v7;
    result = bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthEnd((__int64)v7, *v7);
  }
  return result;
}
