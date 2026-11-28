/*
 * XREFs of ?initialize@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@CAHXZ @ 0x180198D40
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_dynamic_initializer_for___force_initialization__ @ 0x180011C20 (Microsoft--Diagnostics--better_enums--_data_SetAllowedToProcessDataReason--_dynamic_initializer_.c)
 *     ?_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18022A53C (-_to_string@SetAllowedToProcessDataReason@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x1801CAAF4 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::SetAllowedToProcessDataReason::initialize(void)
{
  unsigned __int64 v1; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_180397BA0,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_name_storage'::`2'::storage,
      (char *)4,
      v1);
    `Microsoft::Diagnostics::better_enums::_data_SetAllowedToProcessDataReason::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
