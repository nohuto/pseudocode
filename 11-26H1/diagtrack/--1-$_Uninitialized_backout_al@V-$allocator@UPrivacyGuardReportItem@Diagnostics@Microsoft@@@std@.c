/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UPrivacyGuardReportItem@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801ED778
 * Callers:
 *     _std::_Uninitialized_copy_Microsoft::Diagnostics::PrivacyGuardReportItem___Microsoft::Diagnostics::PrivacyGuardReportItem___std::allocator_Microsoft::Diagnostics::PrivacyGuardReportItem____::_1_::dtor$0 @ 0x180386E04 (_std--_Uninitialized_copy_Microsoft--Diagnostics--PrivacyGuardReportItem___Microsoft--Diagnostic.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(
        Microsoft::Diagnostics::PrivacyGuardReportItem **a1)
{
  return std::_Destroy_range<std::allocator<Microsoft::Diagnostics::PrivacyGuardReportItem>>(*a1);
}
