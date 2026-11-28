/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x1802E57A4
 * Callers:
 *     ??$_Construct_n@AEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEBQEAU123@@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@1@Z @ 0x1801EF8F4 (--$_Construct_n@AEBQEAUPrivacyGuardReportItem@Diagnostics@Microsoft@@AEBQEAU123@@-$vector@UPriva.c)
 *     _std::vector_Microsoft::Diagnostics::PrivacyGuardReportItem_std::allocator_Microsoft::Diagnostics::PrivacyGuardReportItem___::_Construct_n_Microsoft::Diagnostics::PrivacyGuardReportItem___const_&_Microsoft::Diagnostics::PrivacyGuardReportItem___const_&__::_1_::dtor$0 @ 0x18037900C (_std--vector_Microsoft--Diagnostics--PrivacyGuardReportItem_std--allocator_Microsoft--Diagnostic.c)
 * Callees:
 *     ?_Tidy@?$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18015EAA8 (-_Tidy@-$vector@UPrivacyGuardReportItem@Diagnostics@Microsoft@@V-$allocator@UPrivacyGuardReportI.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>>(
        Microsoft::Diagnostics::PrivacyGuardReportItem ***a1)
{
  Microsoft::Diagnostics::PrivacyGuardReportItem **v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<Microsoft::Diagnostics::PrivacyGuardReportItem>::_Tidy(v1);
  return result;
}
