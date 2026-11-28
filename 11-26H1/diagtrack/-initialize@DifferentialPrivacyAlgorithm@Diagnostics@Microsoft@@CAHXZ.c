/*
 * XREFs of ?initialize@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@CAHXZ @ 0x1801E4760
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_dynamic_initializer_for___force_initialization__ @ 0x180012710 (Microsoft--Diagnostics--better_enums--_data_DifferentialPrivacyAlgorithm--_dynamic_initializer_f.c)
 *     ?_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1801E46A0 (-_to_string@DifferentialPrivacyAlgorithm@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18018F0B8 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::DifferentialPrivacyAlgorithm::initialize(void)
{
  if ( !`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1803A8CE8,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_name_storage'::`2'::storage,
      (char *)2);
    `Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyAlgorithm::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
