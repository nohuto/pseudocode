/*
 * XREFs of better_enums::_data_UtcWatchdogKeyword::_dynamic_initializer_for___force_initialization___0 @ 0x180012510
 * Callers:
 *     <none>
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x1801CAC54 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

void better_enums::_data_UtcWatchdogKeyword::_dynamic_initializer_for___force_initialization___0()
{
  unsigned __int64 v0; // [rsp+20h] [rbp-8h]

  if ( !`better_enums::_data_UtcWatchdogKeyword::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_180399328,
      (const char *const *)&`better_enums::_data_UtcWatchdogKeyword::_name_array'::`2'::value,
      (const char **)`better_enums::_data_UtcWatchdogKeyword::_name_storage'::`2'::storage,
      (char *)1,
      v0);
    `better_enums::_data_UtcWatchdogKeyword::_initialized'::`2'::value = 1;
  }
}
