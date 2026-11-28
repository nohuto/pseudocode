/*
 * XREFs of ??$Field@_N@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEB_N@Z @ 0x1801DCBD4
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@V?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@Z @ 0x1801DCA0C (--$DoublePassApply@UBuiltInProtocols@bond@@V-$Serializer@V-$CompactBinaryWriter@V-$_ea_1801DCA0C.c)
 *     ??$Read@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@@?$ParserInheritance@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@V?$StaticParser@AEBV?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@@detail@bond@@IEAA_NAEBUSchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@2@@Z @ 0x1801DD47C (--$Read@USchema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@V-$Serializer@V-$CompactBina.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistFlyoutEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UshowSnapGroupsInSwitchers_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@$0A@@?$StaticParser@AEBV?$cloud_store_data@USnapWindows@MultiTasking@Settings@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UsnapAssistEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UsnapAssistFlyoutEnabled_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UshowSnapGroupsInSwitchers_type@var@Schema@SnapWindows@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z @ 0x1801DDAE4 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$02@mpl@boost@@UsnapAssistEnabled_type@var@Schema@Sna.c)
 * Callees:
 *     ?WriteFieldBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z @ 0x1800EE3A0 (-WriteFieldBegin@-$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXW4BondDataTy.c)
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<bool>(
        _DWORD ***a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 *a4)
{
  int v4; // r10d
  _DWORD **v5; // rcx

  v4 = 0;
  if ( *(_DWORD *)(a3 + 80) || (LOBYTE(v4) = *(_QWORD *)(a3 + 88) != 0LL, *a4 != v4) )
  {
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::WriteFieldBegin(*a1, a2, a2);
    ++**v5;
  }
  return 0;
}
