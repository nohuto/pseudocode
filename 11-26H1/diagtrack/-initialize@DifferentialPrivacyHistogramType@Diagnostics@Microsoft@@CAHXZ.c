/*
 * XREFs of ?initialize@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@CAHXZ @ 0x1801F0094
 * Callers:
 *     Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_dynamic_initializer_for___force_initialization__ @ 0x180012760 (Microsoft--Diagnostics--better_enums--_data_DifferentialPrivacyHistogramType--_dynamic_initializ.c)
 *     ?_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ @ 0x1802F863C (-_to_string@DifferentialPrivacyHistogramType@Diagnostics@Microsoft@@QEBAPEBDXZ.c)
 * Callees:
 *     ?_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z @ 0x18018F0B8 (-_trim_names@better_enums@@YAXPEBQEBDPEAPEBDPEAD_K@Z.c)
 */

__int64 Microsoft::Diagnostics::DifferentialPrivacyHistogramType::initialize(void)
{
  if ( !`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_initialized'::`2'::value )
  {
    better_enums::_trim_names(
      (better_enums *)off_1803A8708,
      (const char *const *)&`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_name_array'::`2'::value,
      (const char **)`Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_name_storage'::`2'::storage,
      (char *)3);
    `Microsoft::Diagnostics::better_enums::_data_DifferentialPrivacyHistogramType::_initialized'::`2'::value = 1;
  }
  return 0LL;
}
