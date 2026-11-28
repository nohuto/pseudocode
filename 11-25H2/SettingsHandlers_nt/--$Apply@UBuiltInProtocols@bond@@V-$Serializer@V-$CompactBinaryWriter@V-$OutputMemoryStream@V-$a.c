/*
 * XREFs of ??$Apply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@0@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x180143EC8
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z @ 0x1801442D0 (--$DoublePassApply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemoryS.c)
 *     ??$marshal@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@1@@Z @ 0x180145E60 (--$marshal@V-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@cloud_store@wil@@CA-AV-$com_p.c)
 * Callees:
 *     ??$Read@USchema@LunarCalendar@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@LunarCalendar@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x180144A88 (--$Read@USchema@LunarCalendar@Data@Windows@@V-$Serializer@V-$CompactBinaryWriter@V-$OutputMemory.c)
 */

__int64 __fastcall bond::Apply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,wil::cloud_store_data<Windows::Data::LunarCalendar>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+28h] [rbp-20h]

  if ( *(_WORD *)(*(_QWORD *)a1 + 16LL) == 2 && !*(_QWORD *)(*(_QWORD *)a1 + 8LL) )
    return bond::detail::DoublePassApply<bond::BuiltInProtocols,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>,wil::cloud_store_data<Windows::Data::LunarCalendar>>();
  v3 = a2;
  v4 = 0;
  return bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::LunarCalendar> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::LunarCalendar> const &>>::Read<Windows::Data::LunarCalendar::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>>(
           &v3,
           a2,
           a1);
}
