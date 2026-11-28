/*
 * XREFs of better_enums::_data_AggregatorHostKeyword::_dynamic_initializer_for___force_initialization___0 @ 0x180012CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18018F0B8 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

void better_enums::_data_AggregatorHostKeyword::_dynamic_initializer_for___force_initialization___0()
{
  unsigned __int64 v0; // [rsp+20h] [rbp-8h]

  if ( !`better_enums::_data_AggregatorHostKeyword::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1803A7BA0,
      (const char *const *)&`better_enums::_data_AggregatorHostKeyword::_name_array'::`2'::value,
      (const char **)`better_enums::_data_AggregatorHostKeyword::_name_storage'::`2'::storage,
      (char *)6,
      v0);
    `better_enums::_data_AggregatorHostKeyword::_initialized'::`2'::value = 1;
  }
}
