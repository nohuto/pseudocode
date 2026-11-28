/*
 * XREFs of ??$Field@UdisplayName_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerActionsCache@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@6@@bond@@QEBA_NAEBUdisplayName_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z @ 0x1802075E0
 * Callers:
 *     ??$BasicTypeField@V?$To@URadialControllerActionsCache@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@6@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x180205F4C (--$BasicTypeField@V-$To@URadialControllerActionsCache@Input@Data@Windows@@UBuiltInProtocols@bond.c)
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UimagePath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UiconPath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerActionsCache@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UimagePath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UiconPath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@6@@1@@Z @ 0x180208C2C (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$02@mpl@boost@@UdisplayName_type@var@Sch_ea_180208C2C.c)
 * Callees:
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z @ 0x180052CC0 (--$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z.c)
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z @ 0x180056FEC (--$checked_multiply@I@detail@bond@@YAIIE@Z.c)
 *     ?Read@?$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z @ 0x18005DE64 (-Read@-$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z.c)
 *     ??$ReadStringData@VInputBuffer@bond@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YAXAEAVInputBuffer@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z @ 0x180209508 (--$ReadStringData@VInputBuffer@bond@@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?OutOfBoundStringSizeException@bond@@YAXXZ @ 0x180213588 (-OutOfBoundStringSizeException@bond@@YAXXZ.c)
 */

char __fastcall bond::To<Windows::Data::Input::RadialControllerActionsCache,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionsCache>>::Field<Windows::Data::Input::RadialControllerActionsCache::Schema::var::displayName_type,bond::value<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rbx
  unsigned int v6; // eax
  bond *v7; // rcx
  char *v9; // [rsp+30h] [rbp+8h] BYREF
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  v3 = *(unsigned int **)a3;
  *(_BYTE *)(a3 + 8) = 0;
  LODWORD(v10) = 0;
  v4 = v3[6];
  if ( v3[4] <= (unsigned __int64)(v4 + 4) )
  {
    bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>((bond::InputBuffer *)v3, &v10);
  }
  else
  {
    v5 = *(_QWORD *)v3;
    v9 = (char *)(*(_QWORD *)v3 + v4);
    bond::input_buffer::VariableUnsignedUnchecked<unsigned int,0>::Read(&v9, &v10);
    v3[6] = (_DWORD)v9 - v5;
  }
  v6 = bond::detail::checked_multiply<unsigned int>(v10, 2u);
  v7 = (bond *)(v3[4] - v3[6]);
  if ( v6 > (unsigned int)v7 )
    bond::OutOfBoundStringSizeException(v7);
  bond::detail::ReadStringData<bond::InputBuffer,std::wstring>((bond::InputBuffer *)v3);
  return 0;
}
