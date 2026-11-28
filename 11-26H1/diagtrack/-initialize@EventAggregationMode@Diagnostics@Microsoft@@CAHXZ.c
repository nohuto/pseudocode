/*
 * XREFs of ?initialize@EventAggregationMode@Diagnostics@Microsoft@@CAHXZ @ 0x1801F01A4
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_dynamic_initializer_for___force_initialization__ @ 0x180012670 (Microsoft--Diagnostics--better_enums--_data_EventAggregationMode--_dynamic_initializer_for___for.c)
 *     ?_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802F43BC (-_to_string@EventAggregationMode@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18018F0B8 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::EventAggregationMode::initialize(void)
{
  if ( !`Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1803A8C80,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_name_storage'::`2'::storage,
      (char *)3);
    `Microsoft::Diagnostics::better_enums::_data_EventAggregationMode::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
