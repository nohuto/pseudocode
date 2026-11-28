/*
 * XREFs of ?initialize@ScenarioDbObjectType@Diagnostics@Microsoft@@CAHXZ @ 0x1801F0160
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_ScenarioDbObjectType::_dynamic_initializer_for___force_initialization__ @ 0x1800126A0 (Microsoft--Diagnostics--better_enums--_data_ScenarioDbObjectType--_dynamic_initializer_for___for.c)
 *     ?_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x18027B078 (-_to_string@ScenarioDbObjectType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18018F0B8 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::ScenarioDbObjectType::initialize(void)
{
  if ( !`Microsoft::Diagnostics::better_enums::_data_ScenarioDbObjectType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1803A9040,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_ScenarioDbObjectType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_ScenarioDbObjectType::_name_storage'::`2'::storage,
      (char *)0x35);
    `Microsoft::Diagnostics::better_enums::_data_ScenarioDbObjectType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
