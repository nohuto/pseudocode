/*
 * XREFs of ?initialize@ActionType@Diagnostics@Microsoft@@CAHXZ @ 0x1801A383C
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_ActionType::_dynamic_initializer_for___force_initialization__ @ 0x180012680 (Microsoft--Diagnostics--better_enums--_data_ActionType--_dynamic_initializer_for___force_initial.c)
 *     ?_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1800D4D48 (-_to_string@ActionType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18018F0B8 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::ActionType::initialize(void)
{
  if ( !`Microsoft::Diagnostics::better_enums::_data_ActionType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1803A84B0,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_ActionType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_ActionType::_name_storage'::`2'::storage,
      (char *)0x22);
    `Microsoft::Diagnostics::better_enums::_data_ActionType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
