/*
 * XREFs of ??$Field@UdefaultActionIndex_type@var@Schema@RadialControllerActions@Input@Data@Windows@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@QEBA_NAEBUdefaultActionIndex_type@var@Schema@RadialControllerActions@Input@Data@Windows@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x18023AD04
 * Callers:
 *     ??$BasicTypeField@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18023A0F0 (--$BasicTypeField@V-$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V-$.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UdefaultActionIndex_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActionId_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UdefaultActionIndex_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActionId_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@@Z @ 0x18023BE90 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$02@mpl@boost@@UdefaultActionIndex_type@var@Schema@Ra.c)
 * Callees:
 *     ??$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z @ 0x18023C498 (--$ReadVariableUnsigned@I@InputBuffer@bond@@QEAAXAEAI@Z.c)
 */

char __fastcall bond::To<Windows::Data::Input::RadialControllerActions,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>::Field<Windows::Data::Input::RadialControllerActions::Schema::var::defaultActionIndex_type,bond::value<int,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *a3;
  LODWORD(v6) = 0;
  *((_BYTE *)a3 + 8) = 0;
  bond::InputBuffer::ReadVariableUnsigned<unsigned int>(v4, &v6);
  *(_DWORD *)(v3 + 24) = -(v6 & 1) ^ ((unsigned int)v6 >> 1);
  return 0;
}
