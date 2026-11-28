/*
 * XREFs of ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@@Z @ 0x18026022C
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActionId_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UdefaultActionId_type@var@Schema@RadialControllerActions@Input@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@@Z @ 0x180260394 (--$ReadFields@U-$l_iter@U-$l_item@U-$long_@$01@mpl@boost@@UdefaultActionId_type@var@Schema@Radia.c)
 * Callees:
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z @ 0x1800A8C34 (--$SkipType@$$V@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enume.c)
 *     ??$UnknownFieldOrTypeMismatch@$0A@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NGAEBUMetadata@1@GW4BondDataType@3_bond_enumerators@1@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@@Z @ 0x1800A92AC (--$UnknownFieldOrTypeMismatch@$0A@V-$To@URadialControllerActions@Input@Data@Windows@@UBuiltInPro.c)
 *     ?ReadFieldBegin@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_enumerators@2@AEAG@Z @ 0x1800B2284 (-ReadFieldBegin@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAW4BondDataType@3_bond_en.c)
 *     ??$NonBasicTypeField@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@9@@detail@bond@@YA_NAEBUtriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z @ 0x18025F374 (--$NonBasicTypeField@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@V-$To.c)
 */

__int64 __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::ReadFields<boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<1>,Windows::Data::Input::RadialControllerActions::Schema::var::triggers_type,boost::mpl::l_end>>,bond::To<Windows::Data::Input::RadialControllerActions,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
        __int64 *a1,
        __int64 a2,
        unsigned __int16 *a3,
        int *a4,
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
        bond::detail::NonBasicTypeField<Windows::Data::Input::RadialControllerActions::Schema::var::triggers_type,bond::To<Windows::Data::Input::RadialControllerActions,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>,bond::CompactBinaryReader<bond::InputBuffer> &>(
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
    if ( (unsigned int)*a4 <= 1 )
      break;
    bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<0,bond::To<Windows::Data::Input::RadialControllerActions,bond::BuiltInProtocols,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerActions>>>(
      (bond::InputBuffer **)a1,
      a2,
      (__int64)a3,
      (__int64)a4,
      *a4);
LABEL_7:
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)*a1, a4, a3);
  }
  while ( v8 < 0x1Eu );
  while ( 1 )
  {
    result = (unsigned int)*a4;
    if ( (unsigned int)result <= 1 )
      break;
    bond::CompactBinaryReader<bond::InputBuffer>::SkipType<>((bond::InputBuffer *)*a1, result);
    bond::CompactBinaryReader<bond::InputBuffer>::ReadFieldBegin((bond::InputBuffer *)*a1, a4, a3);
  }
  return result;
}
