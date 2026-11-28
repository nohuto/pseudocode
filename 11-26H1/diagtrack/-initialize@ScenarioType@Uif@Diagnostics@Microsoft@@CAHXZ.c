/*
 * XREFs of ?initialize@ScenarioType@Uif@Diagnostics@Microsoft@@CAHXZ @ 0x1801F0270
 * Callers:
 *     Microsoft::Diagnostics::Uif::better_enums::_data_ScenarioType::_dynamic_initializer_for___force_initialization__ @ 0x180012690 (Microsoft--Diagnostics--Uif--better_enums--_data_ScenarioType--_dynamic_initializer_for___force_.c)
 *     ?_to_string@ScenarioType@Uif@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802A2B88 (-_to_string@ScenarioType@Uif@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18018F0B8 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::Uif::ScenarioType::initialize(void)
{
  if ( !`Microsoft::Diagnostics::Uif::better_enums::_data_ScenarioType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1803A81B0,
      (const char *const *)&`Microsoft::Diagnostics::Uif::better_enums::_data_ScenarioType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::Uif::better_enums::_data_ScenarioType::_name_storage'::`2'::storage,
      (char *)4);
    `Microsoft::Diagnostics::Uif::better_enums::_data_ScenarioType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
