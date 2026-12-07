/*
 * XREFs of ??$Read@USchema@LunarCalendar@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@LunarCalendar@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@@Z
 * Callers:
 *     ??$Apply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@0@AEBV?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@@Z
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z
 *     ??$WriteVariableUnsigned@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@I@bond@@YAXAEAV?$OutputMemoryStream@V?$allocator@D@std@@@0@I@Z
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z
 */

char __fastcall bond::detail::ParserInheritance<wil::cloud_store_data<Windows::Data::LunarCalendar> const &,bond::StaticParser<wil::cloud_store_data<Windows::Data::LunarCalendar> const &>>::Read<Windows::Data::LunarCalendar::Schema,bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>>(
        int **a1,
        __int64 a2,
        __int64 **a3)
{
  _BYTE *v3; // rdi
  __int64 *v6; // rcx
  unsigned int *v7; // rdx
  int *v8; // r14
  __int64 *v9; // rbx
  __int64 v10; // rcx
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  v3 = a3 + 1;
  v6 = *a3;
  if ( !*((_BYTE *)a3 + 8) && *((_WORD *)v6 + 8) == 2 )
  {
    v7 = (unsigned int *)v6[1];
    v6[1] = (__int64)(v7 + 1);
    bond::WriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned int>(*v6, *v7);
    v3 = a3 + 1;
  }
  v8 = *a1;
  if ( dword_1803B47C0 || *v8 != (_DWORD)qword_1803B47D0 )
  {
    v9 = *a3;
    bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a3, 16, 0);
    bond::WriteVariableUnsigned<bond::OutputMemoryStream<std::allocator<char>>,unsigned int>(
      *v9,
      (2 * *v8) ^ (*v8 >> 31));
  }
  v10 = **a3;
  LOBYTE(v12) = *v3 != 0;
  bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(v10, (char *)&v12);
  return 0;
}
