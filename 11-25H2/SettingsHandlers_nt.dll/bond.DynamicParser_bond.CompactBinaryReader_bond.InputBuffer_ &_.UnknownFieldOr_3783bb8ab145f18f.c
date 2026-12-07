/*
 * XREFs of ??$UnknownFieldOrTypeMismatch@$00V?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAA_NGAEBUMetadata@1@GW4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@4@@1@@Z
 * Callers:
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UtitleBarWindowShakeEnabled_type@var@Schema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$00@mpl@boost@@UtitleBarWindowShakeEnabled_type@var@Schema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@Ul_end@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@4@@1@@Z
 *     ??$ReadFields@U?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UmultiTaskingAltTabFilter_type@var@Schema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UtitleBarWindowShakeEnabled_type@var@Schema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@V?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@4@@bond@@@?$DynamicParser@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@AEAAXAEBU?$l_iter@U?$l_item@U?$long_@$01@mpl@boost@@UmultiTaskingAltTabFilter_type@var@Schema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@U?$l_item@U?$long_@$00@mpl@boost@@UtitleBarWindowShakeEnabled_type@var@Schema@MultiTaskOthers@MultiTasking@Settings@Data@Windows@@Ul_end@23@@23@@mpl@boost@@@mpl@boost@@AEAGAEAW4BondDataType@5_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@4@@1@@Z
 * Callees:
 *     ??$BasicTypeField@V?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@4@@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@@detail@bond@@YA_NGAEBUMetadata@1@W4BondDataType@3_bond_enumerators@1@AEBV?$To@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@4@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z
 *     ??$SkipType@$$V@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@IEAAXW4BondDataType@2_bond_enumerators@1@@Z
 */

char __fastcall bond::DynamicParser<bond::CompactBinaryReader<bond::InputBuffer> &>::UnknownFieldOrTypeMismatch<1,bond::To<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,bond::BuiltInProtocols,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>>(
        bond::InputBuffer **a1,
        __int16 a2,
        __int64 a3,
        __int16 a4,
        bond::InputBuffer *a5,
        __int64 a6)
{
  if ( a4 == a2 && (unsigned int)((_DWORD)a5 - 10) > 3 )
  {
    return bond::detail::BasicTypeField<bond::To<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>,bond::BuiltInProtocols,bond::RequiredFieldValiadator<wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>>>,bond::CompactBinaryReader<bond::InputBuffer>>(
             a2,
             (unsigned int)a5,
             (int)a5,
             a6,
             *a1);
  }
  bond::CompactBinaryReader<bond::InputBuffer>::SkipType<>(*a1, (int)a5);
  return 0;
}
