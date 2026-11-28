/*
 * XREFs of ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x180235104
 * Callers:
 *     ??$Read@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x180235A24 (--$Read@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@V-$Serializer@V_ea_180235A24.c)
 *     ??$Read@USchema@SnapWindows@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@SnapWindows@MultiTasking@Settings@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x180235C08 (--$Read@USchema@SnapWindows@MultiTasking@Settings@Data@Windows@@V-$Serializer@V-$Co_ea_180235C08.c)
 * Callees:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x180149A64 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x180149C1C (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>,bond::BuiltInProtocols>::Field<bool>(
        __int64 **a1,
        unsigned __int16 a2,
        __int64 a3,
        char *a4)
{
  int v4; // r10d
  __int64 *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rdx

  v4 = 0;
  if ( *(_DWORD *)(a3 + 80) || (LOBYTE(v4) = *(_QWORD *)(a3 + 88) != 0LL, (unsigned __int8)*a4 != v4) )
  {
    v6 = *a1;
    bond::CompactBinaryWriter<bond::OutputMemoryStream<std::allocator<char>>>::WriteFieldBegin(*a1, 2, a2);
    v7 = *v6;
    v8 = *(unsigned int *)(*v6 + 28);
    if ( v8 + (unsigned __int64)*(unsigned int *)(*v6 + 32) + 1 > *(unsigned int *)(*v6 + 24) )
    {
      bond::OutputMemoryStream<std::allocator<char>>::Write(*v6, a4, 1u);
    }
    else
    {
      *(_BYTE *)(v8 + *(_QWORD *)(v7 + 48)) = *a4;
      ++*(_DWORD *)(v7 + 28);
    }
  }
  return 0;
}
