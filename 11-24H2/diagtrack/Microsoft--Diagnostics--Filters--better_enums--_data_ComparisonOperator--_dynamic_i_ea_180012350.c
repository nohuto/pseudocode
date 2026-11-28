/*
 * XREFs of Microsoft::Diagnostics::Filters::better_enums::_data_ComparisonOperator::_dynamic_initializer_for___force_initialization___0 @ 0x180012350
 * Callers:
 *     <none>
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x1801CAC54 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

void Microsoft::Diagnostics::Filters::better_enums::_data_ComparisonOperator::_dynamic_initializer_for___force_initialization___0()
{
  unsigned __int64 v0; // [rsp+20h] [rbp-8h]

  if ( !`Microsoft::Diagnostics::Filters::better_enums::_data_ComparisonOperator::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_180399990,
      (const char *const *)&`Microsoft::Diagnostics::Filters::better_enums::_data_ComparisonOperator::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::Filters::better_enums::_data_ComparisonOperator::_name_storage'::`2'::storage,
      (char *)0xD,
      v0);
    `Microsoft::Diagnostics::Filters::better_enums::_data_ComparisonOperator::_initialized'::`2'::value = 1;
  }
}
