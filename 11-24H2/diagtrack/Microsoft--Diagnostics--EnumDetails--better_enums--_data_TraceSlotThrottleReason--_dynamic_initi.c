/*
 * XREFs of Microsoft::Diagnostics::EnumDetails::better_enums::_data_TraceSlotThrottleReason::_dynamic_initializer_for___force_initialization__ @ 0x180010020
 * Callers:
 *     <none>
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x1801CAC54 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

void Microsoft::Diagnostics::EnumDetails::better_enums::_data_TraceSlotThrottleReason::_dynamic_initializer_for___force_initialization__()
{
  unsigned __int64 v0; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::EnumDetails::better_enums::_data_TraceSlotThrottleReason::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_180399508,
      (const char *const *)&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_TraceSlotThrottleReason::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::EnumDetails::better_enums::_data_TraceSlotThrottleReason::_name_storage'::`2'::storage,
      (char *)2,
      v0);
    `Microsoft::Diagnostics::EnumDetails::better_enums::_data_TraceSlotThrottleReason::_initialized'::`2'::value = 1;
  }
}
