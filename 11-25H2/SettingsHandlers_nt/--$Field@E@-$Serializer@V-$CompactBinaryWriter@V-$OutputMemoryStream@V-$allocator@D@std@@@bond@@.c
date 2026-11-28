/*
 * XREFs of ??$Field@E@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBE@Z @ 0x180235074
 * Callers:
 *     ??$Read@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x180235A24 (--$Read@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@V-$Serializer@V_ea_180235A24.c)
 *     ??$Read@USchema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UMultiTaskDesktop@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x180241A60 (--$Read@USchema@MultiTaskDesktop@MultiTasking@Settings@Data@Windows@@V-$Serializer@_ea_180241A60.c)
 * Callees:
 *     ??$Write@E@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXAEBE@Z @ 0x180145020 (--$Write@E@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXAEBE@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x180149C1C (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>::Field<unsigned char>(
        __int64 **a1,
        unsigned __int16 a2,
        __int64 a3,
        char *a4)
{
  __int64 *v5; // rbx

  if ( *(_DWORD *)(a3 + 80) || *a4 != *(_BYTE *)(a3 + 88) )
  {
    v5 = *a1;
    bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a1, 3, a2);
    bond::OutputMemoryStream<std::allocator<char>>::Write<unsigned char>(*v5, a4);
  }
  return 0;
}
