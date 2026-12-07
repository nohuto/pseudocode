/*
 * XREFs of ??$Field@V?$vector@HV?$allocator@H@std@@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$vector@HV?$allocator@H@std@@@std@@@Z
 * Callers:
 *     ??$DoublePassApply@UBuiltInProtocols@bond@@V?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@2@URadialControllerActions@Input@Data@Windows@@@detail@bond@@YA_NAEBV?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@1@AEBURadialControllerActions@Input@Data@Windows@@@Z
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActions_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UappTools_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@$0A@@?$StaticParser@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActions_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UappTools_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@Uleft_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@Uright_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uclick_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@AEBURadialControllerActionTriggers@Input@Data@Windows@@$0A@@?$StaticParser@AEBURadialControllerActionTriggers@Input@Data@Windows@@@bond@@AEAA_NAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@Uleft_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@Uright_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Uclick_type@var@Schema@RadialControllerActionTriggers@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBV?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@1@@Z
 * Callees:
 *     ??$Write@H@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXAEBH@Z
 *     ?WriteContainerBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXIW4BondDataType@3_bond_enumerators@2@@Z
 *     ?WriteFieldBegin@?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@QEAAXW4BondDataType@3_bond_enumerators@2@G@Z
 */

char __fastcall bond::Serializer<bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>,bond::BuiltInProtocols>::Field<std::vector<int>>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v5; // r11
  _QWORD *v6; // r10
  int **v7; // r11
  int *v8; // r9
  int **v9; // r10
  int *i; // r10

  if ( *(_DWORD *)(a3 + 80) || (unsigned int)((__int64)(a4[1] - *a4) >> 2) )
  {
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::WriteFieldBegin((_DWORD **)*a1, a2, a2);
    bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::WriteContainerBegin(*a1, (__int64)(*v5 - *v6) >> 2);
    v8 = *v7;
    for ( i = *v9; i != v8; bond::CompactBinaryWriter<bond::CompactBinaryCounter::type>::Write<int>((_DWORD **)*a1, i) )
    {
      ;
    }
  }
  return 0;
}
