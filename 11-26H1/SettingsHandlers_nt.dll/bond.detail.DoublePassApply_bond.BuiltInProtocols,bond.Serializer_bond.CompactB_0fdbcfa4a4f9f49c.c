/*
 * XREFs of ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z
 * Callers:
 *     ??$ApplyTransform@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z
 * Callees:
 *     ??$ApplyTransform@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@Z
 *     ??$Read@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z
 *     ??1?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>(
        __int64 *a1,
        _BYTE *a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rdi
  int v6; // [rsp+20h] [rbp-E0h] BYREF
  int **v7; // [rsp+28h] [rbp-D8h] BYREF
  char v8; // [rsp+30h] [rbp-D0h]
  _BYTE *v9; // [rsp+38h] [rbp-C8h] BYREF
  char v10; // [rsp+40h] [rbp-C0h]
  _QWORD v11[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v12; // [rsp+60h] [rbp-A0h]
  int v13; // [rsp+68h] [rbp-98h]
  int v14; // [rsp+6Ch] [rbp-94h]
  char v15; // [rsp+70h] [rbp-90h] BYREF
  char *v16; // [rsp+170h] [rbp+70h]
  int v17; // [rsp+178h] [rbp+78h]
  int v18; // [rsp+17Ch] [rbp+7Ch]
  char v19; // [rsp+180h] [rbp+80h] BYREF
  char *v20; // [rsp+280h] [rbp+180h]

  v3 = a1;
  v6 = 0;
  v11[0] = &v6;
  v12 = *(_WORD *)(*a1 + 16);
  v13 = 0;
  v14 = 64;
  v16 = &v15;
  v17 = 0;
  v18 = 64;
  v20 = &v19;
  v7 = (int **)v11;
  v8 = 0;
  v9 = a2;
  v10 = 0;
  bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers> const &>>::Read<Windows::Data::Settings::MultiTasking::MultiTaskOthers::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>>(
    &v9,
    (__int64)a2,
    &v7);
  v4 = *v3;
  *(_QWORD *)(v4 + 8) = v20;
  v7 = (int **)v4;
  LOBYTE(v3) = bond::detail::ApplyTransform<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>(
                 v3,
                 a2);
  *(_QWORD *)(v4 + 8) = 0LL;
  bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::~CompactBinaryWriter<bond::CompactBinaryCounter::type>((__int64)v11);
  return (char)v3;
}
