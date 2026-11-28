/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@1@@Z @ 0x18023BA18
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UdisplayName_type@var@Schema@RadialControllerTool@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@1@@Z @ 0x18023BCE0 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@UdisplayName_type@var@Schema@RadialCon.c)
 * Callees:
 *     ??$NonBasicTypeField@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@V?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@9@@detail@bond@@YA_NAEBUvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@AEBV?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18023B510 (--$NonBasicTypeField@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@.c)
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x18023C814 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 *     ??$UnknownFieldOrTypeMismatch@$0A@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NGAEBUMetadata@1@GW4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@@Z @ 0x18023CE20 (--$UnknownFieldOrTypeMismatch@$0A@V-$To@URadialControllerActions@Input@Data@Windows@@UBuiltInPro.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x180241FD4 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 */

__int64 __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerTool::Schema::var::virtualKeyActions_type,boost::mpl::l_end>>,bond::To<Windows::Data::Input::RadialControllerTool,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
        __int64 *a1,
        int a2,
        unsigned __int16 *a3,
        unsigned int *a4,
        __int64 a5)
{
  unsigned __int16 v8; // si
  __int64 result; // rax

  do
  {
    v8 = *a3;
    if ( *a3 == 30 )
    {
      if ( *a4 == 10 )
      {
        bond::detail::NonBasicTypeField<Windows::Data::Input::RadialControllerTool::Schema::var::virtualKeyActions_type,bond::To<Windows::Data::Input::RadialControllerTool,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>,bond::CompactBinaryReader<bond::InputBuffer> &>(
          (__int64)a1,
          a5,
          *a1);
        goto LABEL_7;
      }
    }
    else if ( v8 > 0x1Eu )
    {
      break;
    }
    if ( *a4 <= 1 )
      break;
    bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<0,bond::To<Windows::Data::Input::RadialControllerActions,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
      (_DWORD)a1,
      a2,
      (_DWORD)a3,
      (_DWORD)a4,
      *a4);
LABEL_7:
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)*a1);
  }
  while ( v8 < 0x1Eu );
  while ( 1 )
  {
    result = *a4;
    if ( (unsigned int)result <= 1 )
      break;
    bond::CompactBinaryReader<bond::InputBuffer>::SkipType<>((bond::InputBuffer *)*a1);
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)*a1);
  }
  return result;
}
