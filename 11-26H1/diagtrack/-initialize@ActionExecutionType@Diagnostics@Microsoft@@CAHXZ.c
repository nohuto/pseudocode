/*
 * XREFs of ?initialize@ActionExecutionType@Diagnostics@Microsoft@@CAHXZ @ 0x18019D394
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_ActionExecutionType::_dynamic_initializer_for___force_initialization__ @ 0x180012770 (Microsoft--Diagnostics--better_enums--_data_ActionExecutionType--_dynamic_initializer_for___forc.c)
 *     ?_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x180052B04 (-_to_string@ActionExecutionType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18018F0B8 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::ActionExecutionType::initialize(void)
{
  if ( !`Microsoft::Diagnostics::better_enums::_data_ActionExecutionType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1803A8720,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_ActionExecutionType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_ActionExecutionType::_name_storage'::`2'::storage,
      (char *)2);
    `Microsoft::Diagnostics::better_enums::_data_ActionExecutionType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
