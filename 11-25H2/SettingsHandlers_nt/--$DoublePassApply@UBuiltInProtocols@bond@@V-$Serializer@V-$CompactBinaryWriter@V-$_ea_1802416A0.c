/*
 * XREFs of ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1802416A0
 * Callers:
 *     ??$Apply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@0@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x18024138C (--$Apply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemo_ea_18024138C.c)
 * Callees:
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??1?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ @ 0x180146CE0 (--1-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ.c)
 *     ??$Apply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@0@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x18024138C (--$Apply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemo_ea_18024138C.c)
 *     ??$Read@USchema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x180241978 (--$Read@USchema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@V-$Serializer@V-$CompactBin.c)
 */

char __fastcall bond::detail::DoublePassApply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  _QWORD *v5; // rdi
  int v7; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD *v8; // [rsp+28h] [rbp-D8h] BYREF
  char v9; // [rsp+30h] [rbp-D0h]
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  char v11; // [rsp+40h] [rbp-C0h]
  _QWORD v12[2]; // [rsp+50h] [rbp-B0h] BYREF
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
  v4 = *a1;
  v12[0] = &v7;
  v13 = *(_WORD *)(v4 + 16);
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
  bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop> const &>>::Read<Windows::Data::Settings::MultiTasking::MultiTaskDesktop::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
    &v10,
    a2,
    &v8);
  v5 = (_QWORD *)*v3;
  v5[1] = v21;
  v8 = v5;
  LOBYTE(v3) = bond::Apply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskDesktop>>(
                 (__int64)v3,
                 a2);
  v5[1] = 0LL;
  bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::~CompactBinaryWriter<bond::CompactBinaryCounter::type>((__int64)v12);
  return (char)v3;
}
