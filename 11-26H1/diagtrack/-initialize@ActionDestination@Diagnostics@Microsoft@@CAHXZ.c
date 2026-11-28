/*
 * XREFs of ?initialize@ActionDestination@Diagnostics@Microsoft@@CAHXZ @ 0x1801F022C
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_ActionDestination::_dynamic_initializer_for___force_initialization__ @ 0x1800126D0 (Microsoft--Diagnostics--better_enums--_data_ActionDestination--_dynamic_initializer_for___force_.c)
 *     ?_to_string@ActionDestination@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802C4B30 (-_to_string@ActionDestination@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18018F0B8 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::ActionDestination::initialize(void)
{
  if ( !`Microsoft::Diagnostics::better_enums::_data_ActionDestination::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1803A8380,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_ActionDestination::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_ActionDestination::_name_storage'::`2'::storage,
      (char *)3);
    `Microsoft::Diagnostics::better_enums::_data_ActionDestination::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
