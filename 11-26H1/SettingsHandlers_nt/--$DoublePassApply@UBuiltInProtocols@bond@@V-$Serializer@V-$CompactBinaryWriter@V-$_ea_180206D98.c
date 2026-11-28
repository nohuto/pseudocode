/*
 * XREFs of ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x180206D98
 * Callers:
 *     ??$Apply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@0@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x180205828 (--$Apply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemo_ea_180205828.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??1?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ @ 0x1800EABE8 (--1-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ.c)
 *     ?LengthBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z @ 0x1800ED404 (-LengthBegin@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@Compact.c)
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z @ 0x1800ED474 (-LengthEnd@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBi.c)
 *     ??$Apply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActionTriggers@Input@Data@Windows@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@0@AEBURadialControllerActionTriggers@Input@Data@Windows@@@Z @ 0x180205828 (--$Apply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemo_ea_180205828.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@Uleft_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@Uright_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uclick_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerActionTriggers@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@Uleft_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@Uright_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uclick_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z @ 0x180208EE0 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$02@mpl@boost@@Uleft_type@var@Schema@RadialController.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActionTriggers>(
        __int64 *a1,
        __int64 a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rdi
  unsigned int v7; // [rsp+20h] [rbp-E0h] BYREF
  const char **v8; // [rsp+28h] [rbp-D8h] BYREF
  char v9; // [rsp+30h] [rbp-D0h]
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  char v11; // [rsp+40h] [rbp-C0h]
  const char *v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v13; // [rsp+60h] [rbp-A0h]
  int v14; // [rsp+68h] [rbp-98h]
  int v15; // [rsp+6Ch] [rbp-94h]
  char v16; // [rsp+70h] [rbp-90h] BYREF
  char *v17; // [rsp+170h] [rbp+70h]
  int v18; // [rsp+178h] [rbp+78h]
  int v19; // [rsp+17Ch] [rbp+7Ch]
  char v20; // [rsp+180h] [rbp+80h] BYREF
  char *v21; // [rsp+280h] [rbp+180h]

  v3 = a1;
  v7 = 0;
  v12[0] = (const char *)&v7;
  v13 = *(_WORD *)(*a1 + 16);
  v14 = 0;
  v15 = 64;
  v17 = &v16;
  v18 = 0;
  v19 = 64;
  v21 = &v20;
  v8 = v12;
  v9 = 0;
  v10 = a2;
  v11 = 0;
  bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthBegin((__int64)v12, &v7);
  bond::StaticParser<Windows::Data::Input::RadialControllerActionTriggers const &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<3>,Windows::Data::Input::RadialControllerActionTriggers::Schema::var::left_type,boost::mpl::l_item<boost::mpl::long_<2>,Windows::Data::Input::RadialControllerActionTriggers::Schema::var::right_type,boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerActionTriggers::Schema::var::click_type,boost::mpl::l_end>>>>,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActionTriggers const &,0>(
    &v10,
    v4,
    &v8);
  ++*(_DWORD *)v12[0];
  bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthEnd((__int64)v12, v12[0]);
  v5 = *v3;
  *(_QWORD *)(v5 + 8) = v21;
  v8 = (const char **)v5;
  LOBYTE(v3) = bond::Apply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,Windows::Data::Input::RadialControllerActionTriggers>(
                 (__int64)v3,
                 a2);
  *(_QWORD *)(v5 + 8) = 0LL;
  bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::~CompactBinaryWriter<bond::CompactBinaryCounter::type>((__int64)v12);
  return (char)v3;
}
