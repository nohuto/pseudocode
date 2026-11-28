/*
 * XREFs of ?at@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180129C28
 * Callers:
 *     ?ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@6@@Z @ 0x1801298BC (-ExpandAllowedListPredefinedRegex@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N1@Z @ 0x1801D8024 (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x18026C234 (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory_::_3_::_lambda_1_::operator() @ 0x1802BFD4C (_Microsoft--Diagnostics--EscalationWorkItem--CopyOutputDirectory_--_3_--_lambda_1_--operator().c)
 * Callees:
 *     ?_Check_offset_exclusive@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180129C60 (-_Check_offset_exclusive@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 */

char *__fastcall std::wstring::at(_QWORD *a1, __int64 a2)
{
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset_exclusive();
  if ( a1[3] > 7uLL )
    a1 = (_QWORD *)*a1;
  return (char *)a1 + 2 * a2;
}
