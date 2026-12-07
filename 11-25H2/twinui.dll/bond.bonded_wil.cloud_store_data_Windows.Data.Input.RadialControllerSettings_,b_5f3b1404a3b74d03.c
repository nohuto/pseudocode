/*
 * XREFs of ??1?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ
 * Callers:
 *     ??$Deserialize@UBuiltInProtocols@bond@@URadialControllerTool@Input@Data@Windows@@@?$value@URadialControllerTool@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAURadialControllerTool@Input@Data@Windows@@@Z
 *     ??$Deserialize@UBuiltInProtocols@bond@@V?$CompactBinaryReader@VInputBuffer@bond@@@2@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z
 *     ??$NonBasicTypeField@UdefaultActions_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@4@@bond@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@9@@detail@bond@@YA_NAEBUdefaultActions_type@var@Schema@RadialControllerSettings@Input@Data@Windows@@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@4@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z
 *     ??$NonBasicTypeField@Utriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@V?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@bond@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@9@@detail@bond@@YA_NAEBUtriggers_type@var@Schema@RadialControllerActions@Input@Data@Windows@@AEBV?$To@URadialControllerActions@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerActions@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z
 *     ??$NonBasicTypeField@UvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@V?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@bond@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@9@@detail@bond@@YA_NAEBUvirtualKeyActions_type@var@Schema@RadialControllerTool@Input@Data@Windows@@AEBV?$To@URadialControllerTool@Input@Data@Windows@@UBuiltInProtocols@bond@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@6@@1@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@@Z
 *     ??$Skip@URadialControllerTool@Input@Data@Windows@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEBUnothrow_t@std@@@Z
 *     _bond::detail::NonBasicTypeField_Windows::Data::Input::RadialControllerTool::Schema::var::virtualKeyActions_type_bond::To_Windows::Data::Input::RadialControllerTool_bond::BuiltInProtocols_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::CompactBinaryReader_bond::InputBuffer__&__::_1_::dtor$0
 *     _bond::Skip_Windows::Data::Input::RadialControllerTool_bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0
 * Callees:
 *     ??$Skip@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@URadialControllerActionTriggers@Input@Data@Windows@@@detail@bond@@YAXAEAV?$CompactBinaryReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActionTriggers@Input@Data@Windows@@AEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z
 *     ??1shared_count@detail@boost@@QEAA@XZ
 */

void __fastcall bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>::~bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer> &>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 40) )
  {
    bond::detail::Skip<bond::CompactBinaryReader<bond::InputBuffer>,Windows::Data::Input::RadialControllerActionTriggers>(*(bond::InputBuffer **)a1);
  }
  boost::detail::shared_count::~shared_count((volatile signed __int32 **)(a1 + 32));
}
