/*
 * XREFs of ?initialize@ResetType@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x1801F011C
 * Callers:
 *     Microsoft::Diagnostics::EnumDetails::better_enums::_data_ResetType::_dynamic_initializer_for___force_initialization__ @ 0x1800126F0 (Microsoft--Diagnostics--EnumDetails--better_enums--_data_ResetType--_dynamic_initializer_for___f.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x1802B9DA4 (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18018F0B8 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::EnumDetails::ResetType::initialize(void)
{
  if ( !`Microsoft::Diagnostics::EnumDetails::better_enums::_data_ResetType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1803A8088,
      (const char *const *)&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_ResetType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::EnumDetails::better_enums::_data_ResetType::_name_storage'::`2'::storage,
      (char *)4);
    `Microsoft::Diagnostics::EnumDetails::better_enums::_data_ResetType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
