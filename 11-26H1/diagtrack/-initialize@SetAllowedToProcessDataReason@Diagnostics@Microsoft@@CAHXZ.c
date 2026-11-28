/*
 * XREFs of ?initialize@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CAHXZ @ 0x1801F02B4
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_dynamic_initializer_for___force_initialization__ @ 0x180012780 (Microsoft--Diagnostics--better_enums--_data_SetAllowedToProcessDataReason--_dynamic_initializer_.c)
 *     ?_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802737CC (-_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18018F0B8 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::SetAllowedToProcessDataReason::initialize(void)
{
  if ( !`Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1803A8410,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_name_storage'::`2'::storage,
      (char *)4);
    `Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
