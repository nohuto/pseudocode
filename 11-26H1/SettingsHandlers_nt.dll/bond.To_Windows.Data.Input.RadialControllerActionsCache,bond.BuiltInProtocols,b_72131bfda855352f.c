/*
 * XREFs of ??$Field@UdisplayName_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@V?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@?$To@URadialControllerActionsCache@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@6@@bond@@QEBA_NAEBUdisplayName_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@AEBV?$value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@1@@Z
 * Callers:
 *     ??$BasicTypeField@V?$To@URadialControllerActionsCache@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@6@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UimagePath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UiconPath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerActionsCache@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$02@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$01@mpl@boost@@UimagePath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UiconPath_type@var@Schema@RadialControllerActionsCache@Input@Data@Windows@@Ul_end@23@@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@URadialControllerActionsCache@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActionsCache@Input@Data@Windows@@@6@@1@@Z
 * Callees:
 *     ??$checked_multiply@I@detail@bond@@YAIIE@Z
 *     ??$GenericReadVariableUnsigned@VInputBuffer@bond@@I@bond@@YAXAEAVInputBuffer@0@AEAI@Z
 *     ??$ReadStringData@VInputBuffer@bond@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YAXAEAVInputBuffer@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@I@Z
 *     ?OutOfBoundStringSizeException@bond@@YAXXZ
 *     ?Read@?$VariableUnsignedUnchecked@I$0A@@input_buffer@bond@@SAXAEAPEBDAEAI@Z
 */

char __fastcall bond::To<Windows::Data::Input::RadialControllerActionsCache,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActionsCache>>::Field<Windows::Data::Input::RadialControllerActionsCache::Schema::var::displayName_type,bond::value<std::wstring,bond::CompactBinaryReader<bond::InputBuffer> &,void>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rbx
  unsigned int v7; // eax
  bond *v8; // rcx
  char *v10; // [rsp+30h] [rbp+8h] BYREF
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *(unsigned int **)a3;
  v4 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(a3 + 8) = 0;
  LODWORD(v11) = 0;
  v5 = v3[6];
  if ( v3[4] <= (unsigned __int64)(v5 + 4) )
  {
    bond::GenericReadVariableUnsigned<bond::InputBuffer,unsigned int>((bond::InputBuffer *)v3, &v11);
  }
  else
  {
    v6 = *(_QWORD *)v3;
    v10 = (char *)(*(_QWORD *)v3 + v5);
    bond::input_buffer::VariableUnsignedUnchecked<unsigned int,0>::Read(&v10, &v11);
    v3[6] = (_DWORD)v10 - v6;
  }
  v7 = bond::detail::checked_multiply<unsigned int>(v11, 2u);
  v8 = (bond *)(v3[4] - v3[6]);
  if ( v7 > (unsigned int)v8 )
  {
    bond::OutOfBoundStringSizeException(v8);
  }
  bond::detail::ReadStringData<bond::InputBuffer,std::wstring>((bond::InputBuffer *)v3, v4, v11);
  return 0;
}
