/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1802B761C
 * Callers:
 *     ??$_Construct_n@AEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@1@Z @ 0x18018E0F0 (--$_Construct_n@AEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UPriva.c)
 *     _std::vector_Microsoft::Diagnostics::PrivacyGuardReportItem_std::allocator_Microsoft::Diagnostics::PrivacyGuardReportItem___::_Construct_n_Microsoft::Diagnostics::PrivacyGuardReportItem___const_&_Microsoft::Diagnostics::PrivacyGuardReportItem___const_&__::_1_::dtor$0 @ 0x180362079 (_std--vector_Microsoft--Diagnostics--PrivacyGuardReportItem_std--allocator_Microsoft--Diagnostic.c)
 * Callees:
 *     ?_Tidy@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x1801120D4 (-_Tidy@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardReportI.c)
 */

void __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
    std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Tidy(v1);
}
