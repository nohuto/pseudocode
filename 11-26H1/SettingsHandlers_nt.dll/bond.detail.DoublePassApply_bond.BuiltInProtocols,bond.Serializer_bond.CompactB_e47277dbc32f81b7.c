/*
 * XREFs of ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z
 * Callers:
 *     ??$Apply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@0@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z
 * Callees:
 *     ??$Apply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@0@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z
 *     ??$Write@H@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXAEBH@Z
 *     ??1?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAA@XZ
 *     ?LengthBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z
 *     ?LengthEnd@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@IEAAXAEAUtype@CompactBinaryCounter@2@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
char __fastcall bond::detail::DoublePassApply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,wil::cloud_store_data<Windows::Data::LunarCalendar>>(
        __int64 *a1,
        _DWORD *a2)
{
  __int64 v4; // rdi
  char v5; // bl
  int v7; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v8; // [rsp+28h] [rbp-D8h] BYREF
  _DWORD *v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v10; // [rsp+40h] [rbp-C0h]
  int v11; // [rsp+48h] [rbp-B8h]
  int v12; // [rsp+4Ch] [rbp-B4h]
  char v13; // [rsp+50h] [rbp-B0h] BYREF
  char *v14; // [rsp+150h] [rbp+50h]
  int v15; // [rsp+158h] [rbp+58h]
  int v16; // [rsp+15Ch] [rbp+5Ch]
  char v17; // [rsp+160h] [rbp+60h] BYREF
  char *v18; // [rsp+260h] [rbp+160h]

  v7 = 0;
  v9[0] = &v7;
  v10 = *(_WORD *)(*a1 + 16);
  v11 = 0;
  v12 = 64;
  v14 = &v13;
  v15 = 0;
  v16 = 64;
  v18 = &v17;
  bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthBegin((__int64)v9, &v7);
  if ( dword_1803B47C0 || *a2 != (_DWORD)qword_1803B47D0 )
  {
    ++*v9[0];
    LODWORD(v8) = *a2;
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::Write<int>(v9, (int *)&v8);
  }
  ++*v9[0];
  bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::LengthEnd((__int64)v9, (const char *)v9[0]);
  v4 = *a1;
  *(_QWORD *)(v4 + 8) = v18;
  v8 = v4;
  v5 = bond::Apply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,wil::cloud_store_data<Windows::Data::LunarCalendar>>(
         a1,
         a2);
  *(_QWORD *)(v4 + 8) = 0LL;
  bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::~CompactBinaryWriter<bond::CompactBinaryCounter::type>((__int64)v9);
  return v5;
}
