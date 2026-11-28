/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180194D64
 * Callers:
 *     _std::_Uninitialized_copy_Microsoft::Diagnostics::PrivacyGuardReportItem___Microsoft::Diagnostics::PrivacyGuardReportItem___std::allocator_Microsoft::Diagnostics::PrivacyGuardReportItem____::_1_::dtor$0 @ 0x180373880 (_std--_Uninitialized_copy_Microsoft--Diagnostics--PrivacyGuardReportItem___Microsoft--Diagnostic.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(
        Microsoft::Diagnostics::PrivacyGuardReportItem **a1)
{
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(*a1, a1[1]);
}
