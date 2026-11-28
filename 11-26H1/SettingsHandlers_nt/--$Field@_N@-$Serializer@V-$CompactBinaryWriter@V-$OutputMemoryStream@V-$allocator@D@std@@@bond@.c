/*
 * XREFs of ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1801DCC14
 * Callers:
 *     ??$Read@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x1801DD51C (--$Read@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@V-$Serializer@V_ea_1801DD51C.c)
 *     ??$Read@USchema@SnapWindows@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@SnapWindows@MultiTasking@Settings@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x1801DD5D4 (--$Read@USchema@SnapWindows@MultiTasking@Settings@Data@Windows@@V-$Serializer@V-$CompactBinaryWr.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistFlyoutEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UshowSnapGroupsInSwitchers_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@$0A@@?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistFlyoutEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UshowSnapGroupsInSwitchers_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@@Z @ 0x1801DDB58 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$02@mpl@boost@@UsnapAssistEnabled_type@v_ea_1801DDB58.c)
 * Callees:
 *     ?Write@?$OutputMemoryStream@V?$allocator@D@std@@@bond@@QEAAXPEBXI@Z @ 0x1800EE1A4 (-Write@-$OutputMemoryStream@V-$allocator@D@std@@@bond@@QEAAXPEBXI@Z.c)
 *     ?WriteFieldBegin@?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800EE3D4 (-WriteFieldBegin@-$CompactBinaryWriter@V-$OutputMemoryStream@V-$allocator@D@std@@@bond@@@bond@@Q.c)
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
