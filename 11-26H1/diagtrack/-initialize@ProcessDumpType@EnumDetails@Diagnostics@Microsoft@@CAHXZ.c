/*
 * XREFs of ?initialize@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x1801F01E8
 * Callers:
 *     Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_dynamic_initializer_for___force_initialization__ @ 0x180012730 (Microsoft--Diagnostics--EnumDetails--better_enums--_data_ProcessDumpType--_dynamic_initializer_f.c)
 *     ?ToString@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18034D850 (-ToString@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18018F0B8 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::EnumDetails::ProcessDumpType::initialize(void)
{
  if ( !`Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1803A7C38,
      (const char *const *)&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_name_storage'::`2'::storage,
      (char *)5);
    `Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
