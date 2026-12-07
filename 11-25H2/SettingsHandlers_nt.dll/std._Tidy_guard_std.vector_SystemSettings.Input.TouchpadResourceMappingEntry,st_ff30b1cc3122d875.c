/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??$_Construct_n@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_KAEBU_GUID@@@Z
 *     ??$_Construct_n@PEBUMathBrailleCodeEntry@DataModel@SystemSettings@@PEBU123@@?$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V?$allocator@UMathBrailleCodeEntry@DataModel@SystemSettings@@@std@@@std@@AEAAX_K$$QEAPEBUMathBrailleCodeEntry@DataModel@SystemSettings@@1@Z
 *     ??$_Construct_n@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@PEBU123@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@AEAAX_K$$QEAPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@1@Z
 *     ??0?$vector@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@V?$allocator@U_Grp_t@?$_Tgt_state_t@V?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@std@@@3@@std@@QEAA@AEBV01@@Z
 * Callees:
 *     ?_Tidy@?$vector@UMathBrailleCodeEntry@DataModel@SystemSettings@@V?$allocator@UMathBrailleCodeEntry@DataModel@SystemSettings@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>::~_Tidy_guard<std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::vector<SystemSettings::DataModel::MathBrailleCodeEntry>::_Tidy(v1);
  }
}
